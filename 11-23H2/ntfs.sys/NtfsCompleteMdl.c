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
  _IO_STACK_LOCATION *CurrentStackLocation; // r9
  _FILE_OBJECT *FileObject; // r13
  int v6; // r8d
  __int64 v7; // rax
  __int64 FsContext; // rdi
  __int64 v9; // r12
  PLARGE_INTEGER p_ByteOffset; // rdx
  PMDL *p_MdlAddress; // r14
  PMDL v12; // rcx
  __int64 QuadPart; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rcx
  __int64 v17; // rcx
  __int64 v18; // r13
  __int64 v19; // r8
  int v21; // [rsp+40h] [rbp-C8h]
  _FILE_OBJECT *v22; // [rsp+48h] [rbp-C0h]
  CLFS_WRITE_ENTRY v23; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A8h]
  __int64 v25; // [rsp+68h] [rbp-A0h]
  __int64 v26; // [rsp+70h] [rbp-98h]
  signed __int64 v27; // [rsp+78h] [rbp-90h]
  __int64 v28; // [rsp+80h] [rbp-88h]
  __int64 v29; // [rsp+88h] [rbp-80h]
  _FILE_OBJECT *v30; // [rsp+90h] [rbp-78h]
  __int64 v31; // [rsp+98h] [rbp-70h]
  __int64 v32; // [rsp+A0h] [rbp-68h]
  PMDL *v33; // [rsp+A8h] [rbp-60h]
  PLARGE_INTEGER FileOffset; // [rsp+B0h] [rbp-58h]
  _QWORD *v35; // [rsp+B8h] [rbp-50h]
  _IRP *v36; // [rsp+C0h] [rbp-48h]
  _IO_STACK_LOCATION *v37; // [rsp+C8h] [rbp-40h]
  char v38; // [rsp+120h] [rbp+18h] BYREF
  int v39; // [rsp+128h] [rbp+20h]

  v36 = a2;
  v26 = 0LL;
  v28 = 0LL;
  v23.Buffer = 0LL;
  v39 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  v22 = FileObject;
  v30 = FileObject;
  v6 = *(unsigned __int8 *)(a1 + 28);
  if ( v6 == 3 )
  {
    p_MdlAddress = &a2->MdlAddress;
    CcMdlReadComplete(FileObject, a2->MdlAddress);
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
    v23.ByteLength = 0;
    v38 = 0;
    v24 = 0LL;
    v37 = CurrentStackLocation;
    FsContext = (__int64)FileObject->FsContext;
    v31 = FsContext;
    v9 = FsContext;
    v26 = FsContext;
    v35 = (_QWORD *)(FsContext + 16);
    p_ByteOffset = &CurrentStackLocation->Parameters.Read.ByteOffset;
    FileOffset = &CurrentStackLocation->Parameters.Read.ByteOffset;
    p_MdlAddress = &a2->MdlAddress;
    if ( *(_QWORD *)(FsContext + 16) )
    {
      v33 = &a2->MdlAddress;
      v12 = *p_MdlAddress;
      QuadPart = p_ByteOffset->QuadPart;
      v25 = QuadPart;
      v32 = QuadPart;
      while ( v12 )
      {
        v7 = (unsigned int)(v12->ByteCount + v7);
        v23.ByteLength = v7;
        v12 = v12->Next;
      }
      v29 = v7;
      v27 = (QuadPart + v7 + 4095) & 0xFFFFFFFFFFFFF000uLL;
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
          SectionObjectPointer = FileObject->SectionObjectPointer;
          if ( SectionObjectPointer == (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(FsContext + 280) + 16LL)
            || SectionObjectPointer[1].ImageSectionObject )
          {
            ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v15 + 64) + 136LL), 1u);
            v17 = *(_QWORD *)(*(_QWORD *)(FsContext + 512) + 64LL);
            if ( *(_QWORD *)(v17 + 24) )
            {
              v18 = TxfCurrentWritableVersion(*(_QWORD *)(FsContext + 512), 1, 1);
              v24 = v18;
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(FsContext + 512) + 64LL) + 136LL));
              v39 = 1;
              v21 = TxfLogPriorToWrite(a1, v22, v18, v25, v29, a2, 1, 0);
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
      if ( v27 > *(_QWORD *)(FsContext + 40) )
      {
        NtfsGetIoAtEof(a1, FsContext, v25, v27 - v25, 1, &v38);
      }
      FsRtlReleaseHeaderMutex(FsContext + 112, FsContext + 152);
      FileObject = v22;
      p_ByteOffset = FileOffset;
    }
    CcMdlWriteComplete(FileObject, p_ByteOffset, *p_MdlAddress);
    if ( *v35 )
    {
      if ( *(_WORD *)FsContext != 1794 )
      {
        v9 = *(_QWORD *)(FsContext + 176);
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v9 + 112));
    }
    if ( v39 && v28 )
    {
      TxfDereferenceTransaction(&v23, 1);
    }
  }
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 4) &= ~0x100u;
  *p_MdlAddress = 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, v36 != 0LL, 1);
  return 0LL;
}
