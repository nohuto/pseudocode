/*
 * XREFs of NtfsCompleteMdl
 * Callers:
 *     NtfsFsdRead
 *     NtfsFsdWrite
 * Callees:
 *     McTemplateU0q_EtwWriteTransfer
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquirePagingShared
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetIoAtEof
 *     TxfCurrentWritableVersion
 *     TxfDereferenceTransaction
 *     TxfDereferenceTxfVscb
 *     TxfLogPriorToWrite
 *     TxfMdlExceptionFilter
 */

__int64 __fastcall NtfsCompleteMdl(__int64 a1, _IRP *a2)
{
  LARGE_INTEGER *CurrentStackLocation; // r9
  _FILE_OBJECT *QuadPart; // r13
  int v6; // r8d
  __int64 v7; // rax
  __int64 FsContext; // rdi
  __int64 v9; // r12
  PLARGE_INTEGER v10; // rdx
  PMDL *p_MdlAddress; // r14
  PMDL v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rcx
  __int64 v17; // rcx
  __int64 v18; // r13
  __int64 v19; // r8
  int v21; // [rsp+40h] [rbp-C8h]
  __int64 v22; // [rsp+48h] [rbp-C0h]
  __int64 v23; // [rsp+50h] [rbp-B8h] BYREF
  int v24; // [rsp+58h] [rbp-B0h]
  __int64 v25; // [rsp+60h] [rbp-A8h]
  __int64 v26; // [rsp+68h] [rbp-A0h]
  __int64 v27; // [rsp+70h] [rbp-98h]
  signed __int64 v28; // [rsp+78h] [rbp-90h]
  __int64 v29; // [rsp+80h] [rbp-88h]
  __int64 v30; // [rsp+88h] [rbp-80h]
  _FILE_OBJECT *v31; // [rsp+90h] [rbp-78h]
  __int64 v32; // [rsp+98h] [rbp-70h]
  __int64 v33; // [rsp+A0h] [rbp-68h]
  PMDL *v34; // [rsp+A8h] [rbp-60h]
  PLARGE_INTEGER FileOffset; // [rsp+B0h] [rbp-58h]
  _QWORD *v36; // [rsp+B8h] [rbp-50h]
  _IRP *v37; // [rsp+C0h] [rbp-48h]
  LARGE_INTEGER *v38; // [rsp+C8h] [rbp-40h]
  char v39; // [rsp+120h] [rbp+18h] BYREF
  int v40; // [rsp+128h] [rbp+20h]

  v37 = a2;
  v27 = 0LL;
  v29 = 0LL;
  v23 = 0LL;
  v40 = 0;
  CurrentStackLocation = (LARGE_INTEGER *)a2->Tail.Overlay.CurrentStackLocation;
  QuadPart = (_FILE_OBJECT *)CurrentStackLocation[6].QuadPart;
  v22 = (__int64)QuadPart;
  v31 = QuadPart;
  v6 = *(unsigned __int8 *)(a1 + 28);
  if ( v6 == 3 )
  {
    p_MdlAddress = &a2->MdlAddress;
    CcMdlReadComplete(QuadPart, a2->MdlAddress);
  }
  else
  {
    if ( v6 != 4 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x800) != 0 )
      {
        McTemplateU0q_EtwWriteTransfer((unsigned int)(v6 - 3), &cachesup_c1940, v6);
      }
      KeBugCheckEx(0x24u, 0xAC00050799uLL, *(unsigned __int8 *)(a1 + 28), 0LL, 0LL);
    }
    v7 = 0LL;
    v24 = 0;
    v39 = 0;
    v25 = 0LL;
    v38 = CurrentStackLocation;
    FsContext = (__int64)QuadPart->FsContext;
    v32 = FsContext;
    v9 = FsContext;
    v27 = FsContext;
    v36 = (_QWORD *)(FsContext + 16);
    v10 = CurrentStackLocation + 3;
    FileOffset = CurrentStackLocation + 3;
    p_MdlAddress = &a2->MdlAddress;
    if ( *(_QWORD *)(FsContext + 16) )
    {
      v34 = &a2->MdlAddress;
      v12 = *p_MdlAddress;
      v13 = v10->QuadPart;
      v26 = v13;
      v33 = v13;
      while ( v12 )
      {
        v7 = (unsigned int)(v12->ByteCount + v7);
        v24 = v7;
        v12 = v12->Next;
      }
      v30 = v7;
      v28 = (v13 + v7 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      if ( *(_BYTE *)(FsContext + 444) )
      {
        NtfsAcquirePagingResourceExclusive(a1, FsContext, 1u);
      }
      else
      {
        NtfsAcquirePagingShared(a1, FsContext, 1u, 0LL);
        if ( *(_BYTE *)(FsContext + 444) )
        {
          v14 = FsContext;
          if ( *(_WORD *)FsContext != 1794 )
          {
            v14 = *(_QWORD *)(FsContext + 176);
          }
          ExReleaseResourceLite(*(PERESOURCE *)(v14 + 112));
          NtfsAcquirePagingResourceExclusive(a1, FsContext, 1u);
        }
      }
      v15 = *(_QWORD *)(FsContext + 512);
      if ( v15 )
      {
        if ( *(_DWORD *)(FsContext + 248) == 128 )
        {
          SectionObjectPointer = QuadPart->SectionObjectPointer;
          if ( SectionObjectPointer == (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(FsContext + 280) + 16LL)
            || SectionObjectPointer[1].ImageSectionObject )
          {
            ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v15 + 64) + 136LL), 1u);
            v17 = *(_QWORD *)(*(_QWORD *)(FsContext + 512) + 64LL);
            if ( *(_QWORD *)(v17 + 24) )
            {
              v18 = TxfCurrentWritableVersion(*(_QWORD *)(FsContext + 512), 1, 1);
              v25 = v18;
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(FsContext + 512) + 64LL) + 136LL));
              v40 = 1;
              v21 = TxfLogPriorToWrite(a1, v22, v18, v26, v30, (__int64)a2, 1, 0);
              if ( v18 )
              {
                TxfDereferenceTxfVscb((volatile signed __int32 *)v18, 0, v19, 0);
              }
              if ( v21 )
              {
                *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v18 + 16) + 64LL) + 4LL) |= 0x2000u;
              }
            }
            else
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v17 + 136));
            }
          }
        }
      }
      FsRtlAcquireHeaderMutex(FsContext + 112, FsContext + 152);
      if ( v28 > *(_QWORD *)(FsContext + 40) )
      {
        NtfsGetIoAtEof(a1, FsContext, v26, v28 - v26, 1, &v39);
      }
      FsRtlReleaseHeaderMutex(FsContext + 112, FsContext + 152);
      QuadPart = (_FILE_OBJECT *)v22;
      v10 = FileOffset;
    }
    CcMdlWriteComplete(QuadPart, v10, *p_MdlAddress);
    if ( *v36 )
    {
      if ( *(_WORD *)FsContext != 1794 )
      {
        v9 = *(_QWORD *)(FsContext + 176);
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v9 + 112));
    }
    if ( v40 && v29 )
    {
      TxfDereferenceTransaction(&v23, 1);
    }
  }
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 4) &= ~0x100u;
  *p_MdlAddress = 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, v37 != 0LL, 1);
  return 0LL;
}
