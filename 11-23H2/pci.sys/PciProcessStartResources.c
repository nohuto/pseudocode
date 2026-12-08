/*
 * XREFs of PciProcessStartResources
 * Callers:
 *     PciAssignSlotResources
 *     PciDeviceStartWorker
 * Callees:
 *     memset
 *     PciGetInterruptConnectionData
 *     PciIsVgaResource
 *     PciProcessInterruptDescriptor
 */

__int64 __fastcall PciProcessStartResources(__int64 a1, PCM_RESOURCE_LIST a2, __int64 a3, char *a4, void *a5)
{
  unsigned int v6; // r12d
  _QWORD *v7; // rbp
  __int64 Count; // rdx
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *PartialDescriptors; // rdi
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v10; // rbx
  char *v11; // r13
  __int64 v12; // r14
  unsigned int i; // r15d
  int v14; // ebx
  unsigned int Type; // eax
  __int64 v16; // r9
  const signed __int16 *v17; // rcx
  char *v18; // r8
  __int64 v19; // rcx
  int v20; // ebp
  int InterruptConnectionData; // eax
  PVOID v23; // rax
  _QWORD *v24; // rbx
  void *v25; // rcx
  char *v27; // [rsp+88h] [rbp+10h] BYREF
  __int64 v28; // [rsp+90h] [rbp+18h]
  char *v29; // [rsp+98h] [rbp+20h]

  v29 = a4;
  v28 = a3;
  v6 = 0;
  memset(a4, 0, 0x104uLL);
  if ( !a2 )
  {
    return 0LL;
  }
  v7 = a5;
  memset(a5, 0, 0x68uLL);
  if ( a2->Count != 1 )
  {
    return 3221225485LL;
  }
  Count = a2->List[0].PartialResourceList.Count;
  PartialDescriptors = a2->List[0].PartialResourceList.PartialDescriptors;
  v10 = a2->List[0].PartialResourceList.PartialDescriptors;
  v11 = 0LL;
  v27 = 0LL;
  v12 = 0LL;
  for ( i = 0; v10 < &a2->List[0].PartialResourceList.PartialDescriptors[Count]; ++v10 )
  {
    if ( v10->Type == 2 )
    {
      if ( !v11 )
      {
        InterruptConnectionData = PciGetInterruptConnectionData(a1, &v27);
        v11 = v27;
        v20 = InterruptConnectionData;
        if ( InterruptConnectionData < 0 )
        {
          goto LABEL_36;
        }
        v7 = a5;
      }
      v20 = PciProcessInterruptDescriptor(a1, v11, (__int64)v10, i, (__int64)v7);
      if ( v20 < 0 )
      {
LABEL_36:
        v24 = a5;
        if ( *(_DWORD *)a5 == 3 )
        {
          v25 = (void *)*((_QWORD *)a5 + 2);
          if ( v25 )
          {
            MmUnmapIoSpace(v25, v6);
            v24[2] = 0LL;
          }
        }
        goto LABEL_21;
      }
      v7 = a5;
      ++i;
    }
    Count = a2->List[0].PartialResourceList.Count;
  }
  if ( PartialDescriptors < &a2->List[0].PartialResourceList.PartialDescriptors[(unsigned int)Count] )
  {
    v14 = 139;
    v28 -= (__int64)a2;
    do
    {
      Type = PartialDescriptors->Type;
      if ( (unsigned __int8)Type <= 7u
        && _bittest(&v14, Type)
        && !PciIsVgaResource((char *)PartialDescriptors)
        && (unsigned int)v12 < 0xD )
      {
        v17 = (const signed __int16 *)(32LL * (unsigned int)v12 + a1 + 492);
        while ( !*((_BYTE *)v17 - 3) || _bittest16(v17, 0xCu) )
        {
          v12 = (unsigned int)(v12 + 1);
          v17 += 16;
          if ( (unsigned int)v12 >= 0xD )
          {
            goto LABEL_19;
          }
        }
        v18 = v29;
        v19 = 5 * v12;
        *(_OWORD *)&v29[4 * v19] = *(_OWORD *)&PartialDescriptors->Type;
        *(_DWORD *)&v18[4 * v19 + 16] = *((_DWORD *)&PartialDescriptors->u.Memory48 + 3);
        if ( !PartialDescriptors->u.Generic.Length )
        {
          v18[20 * v12] = 0;
        }
        if ( *(_DWORD *)v7 == 3 && *((unsigned __int8 *)v7 + 8) == (_DWORD)v12 )
        {
          v6 = 16 * *(_DWORD *)(a1 + 1044);
          v23 = MmMapIoSpaceEx(
                  (PHYSICAL_ADDRESS)(*(__int64 *)((char *)&PartialDescriptors->u.Generic.Start.QuadPart + v16)
                                   + *((unsigned int *)v7 + 3)),
                  v6,
                  0x204u);
          v7[2] = v23;
          if ( !v23 )
          {
            v20 = -1073741670;
            goto LABEL_36;
          }
        }
        v12 = (unsigned int)(v12 + 1);
      }
LABEL_19:
      ++PartialDescriptors;
    }
    while ( PartialDescriptors < &a2->List[0].PartialResourceList.PartialDescriptors[a2->List[0].PartialResourceList.Count] );
  }
  v20 = 0;
LABEL_21:
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 'BicP');
  }
  return (unsigned int)v20;
}
