/*
 * XREFs of TxfIsolatedOpenOfLockedFile
 * Callers:
 *     NtfsOpenAttribute
 *     NtfsOpenAttributeInExistingFile
 * Callees:
 *     TxfReferenceTransactionForIsolation
 */

char __fastcall TxfIsolatedOpenOfLockedFile(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  char v7; // di
  __int64 v8; // rcx
  __int64 v10; // rdx
  unsigned __int64 v11; // r8

  v7 = 0;
  v8 = *(_QWORD *)(a4 + 328);
  if ( v8 && a3 == 128 && (*(_DWORD *)(a4 + 4) & 0x100) == 0 && (*(_DWORD *)(a1 + 428) & 0x80000) == 0 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v8 + 136), 1u);
    v10 = *(_QWORD *)(*(_QWORD *)(a4 + 328) + 24LL);
    if ( v10 )
    {
      v11 = *(_QWORD *)(a2 + 184);
      if ( *(_QWORD *)(v10 + 232) != v11 )
      {
        TxfReferenceTransactionForIsolation(a1, v10, v11);
        v7 = 1;
      }
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a4 + 328) + 136LL));
  }
  return v7;
}
