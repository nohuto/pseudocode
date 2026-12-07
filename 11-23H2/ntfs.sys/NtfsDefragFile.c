/*
 * XREFs of NtfsDefragFile
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwpid_EtwWriteTransfer
 *     NtfsDecodeFileObject
 *     NtfsDefragFileInternal
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsDefragFile(__int64 a1, PIRP Irp)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  __int64 v5; // r14
  unsigned int v6; // esi
  unsigned int v7; // r8d
  BOOLEAN v8; // al
  unsigned int Options; // ecx
  _IRP *MasterIrp; // rcx
  __int64 v11; // r10
  __int64 *p_Type; // rsi
  unsigned int v13; // r8d
  int v14; // eax
  unsigned int v15; // ecx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v20; // rax
  unsigned __int16 v21; // cx
  __int64 v22; // [rsp+60h] [rbp-68h] BYREF
  __int64 v23[2]; // [rsp+68h] [rbp-60h] BYREF
  __int64 v24[2]; // [rsp+78h] [rbp-50h] BYREF
  __int128 v25; // [rsp+88h] [rbp-40h]
  NTSTATUS v26; // [rsp+D0h] [rbp+8h]
  unsigned int v27; // [rsp+D0h] [rbp+8h]
  PVOID Object; // [rsp+D8h] [rbp+10h] BYREF
  __int64 v29; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v30; // [rsp+E8h] [rbp+20h] BYREF

  Object = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v23[0] = 0LL;
  v22 = 0LL;
  *(_OWORD *)v24 = 0LL;
  v25 = 0LL;
  *(_DWORD *)(a1 + 12) |= 0x401u;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  NtfsDecodeFileObject(
    a1,
    (__int64)CurrentStackLocation->FileObject,
    (__int64)&v29,
    &v30,
    (__int64)v23,
    (__int64)&v22,
    1);
  if ( !v22 || !_bittest16((const signed __int16 *)(v22 + 104), 9u) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      v20 = *(_QWORD *)(*(_QWORD *)(v30 + 96) + 248LL);
      v21 = *(_WORD *)(v20 + 6);
      if ( v21 > 0x40u || (v21 & 1) != 0 )
      {
        v21 = 0;
      }
      v23[1] = v20 + 32;
      McTemplateU0ppwwpid_EtwWriteTransfer(v21 >> 1, &deviosup_c21335, KeGetCurrentThread());
    }
    v6 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0xC5364u);
    }
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741790, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v6;
    }
    v7 = 807781;
    goto LABEL_85;
  }
  v5 = v29;
  if ( (*(_DWORD *)(v29 + 24) & 0x40000) == 0 )
  {
    v8 = IoIs32bitProcess(Irp);
    Options = CurrentStackLocation->Parameters.Create.Options;
    if ( v8 )
    {
      if ( Options < 0x20 )
      {
        v6 = -1073741789;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0xC537Eu);
        }
        NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741789, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return v6;
        }
        v7 = 807807;
        goto LABEL_85;
      }
      MasterIrp = Irp->AssociatedIrp.MasterIrp;
      DWORD2(v25) = MasterIrp->AssociatedIrp.IrpCount;
      v11 = *(int *)&MasterIrp->Type;
      v24[0] = v11;
      *(_QWORD *)&v25 = *(_QWORD *)&MasterIrp->Flags;
      v24[1] = (__int64)MasterIrp->MdlAddress;
      p_Type = v24;
    }
    else
    {
      if ( Options < 0x20 )
      {
        v6 = -1073741789;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0xC5392u);
        }
        NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741789, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return v6;
        }
        v7 = 807827;
        goto LABEL_85;
      }
      p_Type = (__int64 *)&Irp->AssociatedIrp.MasterIrp->Type;
      v11 = *p_Type;
    }
    v26 = ObReferenceObjectByHandle((HANDLE)v11, 0, (POBJECT_TYPE)IoFileObjectType, Irp->RequestorMode, &Object, 0LL);
    if ( v26 < 0 )
    {
      v6 = v26;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v26 < 0xFFFFFFED
        && v26 != STATUS_MORE_PROCESSING_REQUIRED
        && (unsigned int)(v26 + 2147483643) > 1
        && v26 != STATUS_END_OF_FILE
        && v26 != STATUS_CANT_WAIT )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v26, 0xC53AFu);
      }
      NtfsExtendedCompleteRequestInternal(a1, Irp, v26, Irp != 0LL, 0);
      return v6;
    }
    if ( *((_QWORD *)Object + 2) == *(_QWORD *)(v5 + 248) )
    {
      v14 = NtfsDecodeFileObject(a1, (__int64)Object, (__int64)&v29, &v30, (__int64)v23, (__int64)&v22, 0);
      if ( ((v14 - 2) & 0xFFFFFFFA) != 0
        || v14 == 7
        || (*(_DWORD *)(v30 + 4) & 4) != 0
        || (v15 = *(_DWORD *)(v30 + 8), v15 - 1 <= 2)
        || v15 - 6 <= 2
        || v15 < 4
        && *(_DWORD *)(v23[0] + 248) == 128
        && p_Type[1] < (__int64)(*(unsigned int *)(v29 + 480)
                               + (unsigned __int64)(unsigned int)(16 * *(_DWORD *)(v29 + 360))) >> *(_BYTE *)(v29 + 488) )
      {
        ObfDereferenceObject(Object);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0xC53D5u);
        }
        NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return 3221225485LL;
        }
        v13 = 807895;
      }
      else
      {
        if ( (*(_DWORD *)(v29 + 4) & 0x2000000) != 0 )
        {
          ObfDereferenceObject(Object);
          v6 = -1073741662;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0xC53E1u);
          }
          NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741662, Irp != 0LL, 0);
          if ( !NtfsStatusDebugFlags )
          {
            return v6;
          }
          v7 = 807906;
          goto LABEL_85;
        }
        v16 = p_Type[1];
        if ( v16 >= 0 )
        {
          v17 = *((unsigned int *)p_Type + 6);
          if ( v17 + v16 >= v17 && *(_QWORD *)(v29 + 4816) >= v17 + v16 )
          {
            v18 = p_Type[2];
            if ( v18 >= 0 && v18 < *(_QWORD *)(v29 + 296) )
            {
              v27 = NtfsDefragFileInternal(a1, Irp, v23[0], v22, (__int64)p_Type);
              ObfDereferenceObject(Object);
              v6 = v27;
              if ( NtfsStatusDebugFlags
                && v27
                && v27 != 294
                && v27 - 298 > 1
                && v27 < 0xFFFFFFED
                && v27 != -1073741802
                && v27 + 2147483643 > 1
                && v27 != -1073741807
                && v27 != 259
                && v27 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v27, 0xC5404u);
              }
              NtfsExtendedCompleteRequestInternal(a1, Irp, v27, Irp != 0LL, (v27 & 0x80000000) == 0);
              return v6;
            }
          }
        }
        ObfDereferenceObject(Object);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0xC53F0u);
        }
        NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return 3221225485LL;
        }
        v13 = 807921;
      }
    }
    else
    {
      ObfDereferenceObject(Object);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0xC53BBu);
      }
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v13 = 807868;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v13);
    return 3221225485LL;
  }
  v6 = -1073740646;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000049A, 0xC536Eu);
  }
  NtfsExtendedCompleteRequestInternal(a1, Irp, -1073740646, Irp != 0LL, 0);
  if ( !NtfsStatusDebugFlags )
  {
    return v6;
  }
  v7 = 807791;
LABEL_85:
  NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
  return v6;
}
