/*
 * XREFs of PciProcessStartResources @ 0x1C004B7F0
 * Callers:
 *     PciDeviceStartWorker @ 0x1C004C100 (PciDeviceStartWorker.c)
 *     PciAssignSlotResources @ 0x1C0077C00 (PciAssignSlotResources.c)
 * Callees:
 *     memset @ 0x1C000E480 (memset.c)
 *     PciIsVgaResource @ 0x1C004BA50 (PciIsVgaResource.c)
 *     PciGetInterruptConnectionData @ 0x1C004BA9C (PciGetInterruptConnectionData.c)
 *     PciProcessInterruptDescriptor @ 0x1C004BBB4 (PciProcessInterruptDescriptor.c)
 */

__int64 __fastcall PciProcessStartResources(__int64 a1, _DWORD *a2, __int64 a3, char *a4, void *a5)
{
  unsigned int v6; // r12d
  _QWORD *v7; // rbp
  __int64 v8; // rdx
  unsigned __int8 *v9; // rdi
  _BYTE *v10; // rbx
  void *v11; // r13
  __int64 v12; // r14
  unsigned int v13; // r15d
  int v14; // ebx
  unsigned int v15; // eax
  __int64 v16; // r9
  const signed __int16 *v17; // rcx
  char *v18; // r8
  __int64 v19; // rcx
  int v20; // ebp
  int InterruptConnectionData; // eax
  __int64 v23; // rax
  _QWORD *v24; // rbx
  void *v25; // rcx
  void *v27; // [rsp+88h] [rbp+10h] BYREF
  __int64 v28; // [rsp+90h] [rbp+18h]
  char *v29; // [rsp+98h] [rbp+20h]

  v29 = a4;
  v28 = a3;
  v6 = 0;
  memset(a4, 0, 0x104uLL);
  if ( !a2 )
    return 0LL;
  v7 = a5;
  memset(a5, 0, 0x68uLL);
  if ( *a2 != 1 )
    return 3221225485LL;
  v8 = (unsigned int)a2[4];
  v9 = (unsigned __int8 *)(a2 + 5);
  v10 = a2 + 5;
  v11 = 0LL;
  v27 = 0LL;
  v12 = 0LL;
  v13 = 0;
  if ( a2 + 5 < &a2[5 * v8 + 5] )
  {
    do
    {
      if ( *v10 == 2 )
      {
        if ( !v11 )
        {
          InterruptConnectionData = PciGetInterruptConnectionData(a1, &v27);
          v11 = v27;
          v20 = InterruptConnectionData;
          if ( InterruptConnectionData < 0 )
            goto LABEL_36;
          v7 = a5;
        }
        v20 = PciProcessInterruptDescriptor(a1, v11, v10, v13, v7);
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
        ++v13;
      }
      v8 = (unsigned int)a2[4];
      v10 += 20;
    }
    while ( v10 < (_BYTE *)&a2[5 * v8 + 5] );
  }
  if ( v9 < (unsigned __int8 *)&a2[5 * (unsigned int)v8 + 5] )
  {
    v14 = 139;
    v28 -= (__int64)a2;
    do
    {
      v15 = *v9;
      if ( (unsigned __int8)v15 <= 7u
        && _bittest(&v14, v15)
        && !(unsigned __int8)PciIsVgaResource(v9)
        && (unsigned int)v12 < 0xD )
      {
        v17 = (const signed __int16 *)(32LL * (unsigned int)v12 + a1 + 492);
        while ( !*((_BYTE *)v17 - 3) || _bittest16(v17, 0xCu) )
        {
          v12 = (unsigned int)(v12 + 1);
          v17 += 16;
          if ( (unsigned int)v12 >= 0xD )
            goto LABEL_19;
        }
        v18 = v29;
        v19 = 5 * v12;
        *(_OWORD *)&v29[4 * v19] = *(_OWORD *)v9;
        *(_DWORD *)&v18[4 * v19 + 16] = *((_DWORD *)v9 + 4);
        if ( !*((_DWORD *)v9 + 3) )
          v18[20 * v12] = 0;
        if ( *(_DWORD *)v7 == 3 && *((unsigned __int8 *)v7 + 8) == (_DWORD)v12 )
        {
          v6 = 16 * *(_DWORD *)(a1 + 1044);
          v23 = MmMapIoSpaceEx(*(_QWORD *)&v9[v16 + 4] + *((unsigned int *)v7 + 3), v6, 516LL);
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
      v9 += 20;
    }
    while ( v9 < (unsigned __int8 *)&a2[5 * a2[4] + 5] );
  }
  v20 = 0;
LABEL_21:
  if ( v11 )
    ExFreePoolWithTag(v11, 0x42696350u);
  return (unsigned int)v20;
}
