/*
 * XREFs of NtfsCompleteMdl @ 0x1C020ADE4
 * Callers:
 *     NtfsFsdRead @ 0x1C0009C90 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C000FE10 (NtfsFsdWrite.c)
 * Callees:
 *     NtfsGetIoAtEof @ 0x1C0007540 (NtfsGetIoAtEof.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     TxfCurrentWritableVersion @ 0x1C00301EC (TxfCurrentWritableVersion.c)
 *     McTemplateU0q_EtwWriteTransfer @ 0x1C004B2C4 (McTemplateU0q_EtwWriteTransfer.c)
 *     TxfLogPriorToWrite @ 0x1C0067634 (TxfLogPriorToWrite.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00D7290 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquirePagingShared @ 0x1C00D7A10 (NtfsAcquirePagingShared.c)
 *     TxfDereferenceTxfVscb @ 0x1C017D214 (TxfDereferenceTxfVscb.c)
 *     TxfDereferenceTransaction @ 0x1C019D3D4 (TxfDereferenceTransaction.c)
 *     TxfMdlExceptionFilter @ 0x1C020C87C (TxfMdlExceptionFilter.c)
 */

__int64 __fastcall NtfsCompleteMdl(__int64 a1, __int64 a2)
{
  LARGE_INTEGER *v4; // r9
  _FILE_OBJECT *QuadPart; // r13
  int v6; // r8d
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 v9; // r12
  PLARGE_INTEGER v10; // rdx
  PMDL *v11; // r14
  PMDL v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r13
  __int64 v19; // r8
  __int64 v20; // r9
  int v22; // [rsp+40h] [rbp-C8h]
  __int64 v23; // [rsp+48h] [rbp-C0h]
  __int64 v24; // [rsp+50h] [rbp-B8h] BYREF
  int v25; // [rsp+58h] [rbp-B0h]
  __int64 v26; // [rsp+60h] [rbp-A8h]
  __int64 v27; // [rsp+68h] [rbp-A0h]
  __int64 v28; // [rsp+70h] [rbp-98h]
  signed __int64 v29; // [rsp+78h] [rbp-90h]
  __int64 v30; // [rsp+80h] [rbp-88h]
  __int64 v31; // [rsp+88h] [rbp-80h]
  _FILE_OBJECT *v32; // [rsp+90h] [rbp-78h]
  __int64 v33; // [rsp+98h] [rbp-70h]
  __int64 v34; // [rsp+A0h] [rbp-68h]
  __int64 v35; // [rsp+A8h] [rbp-60h]
  PLARGE_INTEGER FileOffset; // [rsp+B0h] [rbp-58h]
  _QWORD *v37; // [rsp+B8h] [rbp-50h]
  __int64 v38; // [rsp+C0h] [rbp-48h]
  LARGE_INTEGER *v39; // [rsp+C8h] [rbp-40h]
  char v40; // [rsp+120h] [rbp+18h] BYREF
  int v41; // [rsp+128h] [rbp+20h]

  v38 = a2;
  v28 = 0LL;
  v30 = 0LL;
  v24 = 0LL;
  v41 = 0;
  v4 = *(LARGE_INTEGER **)(a2 + 184);
  QuadPart = (_FILE_OBJECT *)v4[6].QuadPart;
  v23 = (__int64)QuadPart;
  v32 = QuadPart;
  v6 = *(unsigned __int8 *)(a1 + 28);
  if ( v6 == 3 )
  {
    v11 = (PMDL *)(a2 + 8);
    CcMdlReadComplete(QuadPart, *(PMDL *)(a2 + 8));
  }
  else
  {
    if ( v6 != 4 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x800) != 0 )
      {
        McTemplateU0q_EtwWriteTransfer((unsigned int)(v6 - 3), &cachesup_c1940, v6);
      }
      KeBugCheckEx(0x24u, 0xAC00050799uLL, *(unsigned __int8 *)(a1 + 28), 0LL, 0LL);
    }
    v7 = 0LL;
    v25 = 0;
    v40 = 0;
    v26 = 0LL;
    v39 = v4;
    v8 = *((_QWORD *)QuadPart + 3);
    v33 = v8;
    v9 = v8;
    v28 = v8;
    v37 = (_QWORD *)(v8 + 16);
    v10 = v4 + 3;
    FileOffset = v4 + 3;
    v11 = (PMDL *)(a2 + 8);
    if ( *(_QWORD *)(v8 + 16) )
    {
      v35 = a2 + 8;
      v12 = *v11;
      v13 = v10->QuadPart;
      v27 = v13;
      v34 = v13;
      while ( v12 )
      {
        v7 = (unsigned int)(v12->ByteCount + v7);
        v25 = v7;
        v12 = v12->Next;
      }
      v31 = v7;
      v29 = (v13 + v7 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      if ( *(_BYTE *)(v8 + 444) )
      {
        NtfsAcquirePagingResourceExclusive(a1, v8, 1u);
      }
      else
      {
        NtfsAcquirePagingShared(a1, v8, 1u, 0LL);
        if ( *(_BYTE *)(v8 + 444) )
        {
          v14 = v8;
          if ( *(_WORD *)v8 != 1794 )
            v14 = *(_QWORD *)(v8 + 176);
          ExReleaseResourceLite(*(PERESOURCE *)(v14 + 112));
          NtfsAcquirePagingResourceExclusive(a1, v8, 1u);
        }
      }
      v15 = *(_QWORD *)(v8 + 512);
      if ( v15 )
      {
        if ( *(_DWORD *)(v8 + 248) == 128 )
        {
          v16 = *((_QWORD *)QuadPart + 5);
          if ( v16 == *(_QWORD *)(v8 + 280) + 16LL || *(_QWORD *)(v16 + 40) )
          {
            ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v15 + 64) + 136LL), 1u);
            v17 = *(_QWORD *)(*(_QWORD *)(v8 + 512) + 64LL);
            if ( *(_QWORD *)(v17 + 24) )
            {
              v18 = TxfCurrentWritableVersion(*(_QWORD *)(v8 + 512), 1, 1);
              v26 = v18;
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v8 + 512) + 64LL) + 136LL));
              v41 = 1;
              v22 = TxfLogPriorToWrite(a1, v23, v18, v27, v31, a2, 1, 0);
              if ( v18 )
                TxfDereferenceTxfVscb((volatile signed __int32 *)v18, 0, v19, 0);
              if ( v22 )
                *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v18 + 16) + 64LL) + 4LL) |= 0x2000u;
            }
            else
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v17 + 136));
            }
          }
        }
      }
      FsRtlAcquireHeaderMutex(v8 + 112, v8 + 152);
      if ( v29 > *(_QWORD *)(v8 + 40) )
        NtfsGetIoAtEof(a1, v8, v27, v29 - v27, 1, &v40);
      FsRtlReleaseHeaderMutex(v8 + 112, v8 + 152);
      QuadPart = (_FILE_OBJECT *)v23;
      v10 = FileOffset;
    }
    CcMdlWriteComplete(QuadPart, v10, *v11);
    if ( *v37 )
    {
      if ( *(_WORD *)v8 != 1794 )
        v9 = *(_QWORD *)(v8 + 176);
      ExReleaseResourceLite(*(PERESOURCE *)(v9 + 112));
    }
    if ( v41 && v30 )
      TxfDereferenceTransaction(&v24, 1);
  }
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 4) &= ~0x100u;
  *v11 = 0LL;
  LOBYTE(v20) = v38 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, 0, v20, 1);
  return 0LL;
}
