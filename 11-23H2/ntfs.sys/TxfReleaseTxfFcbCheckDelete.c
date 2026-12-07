/*
 * XREFs of TxfReleaseTxfFcbCheckDelete
 * Callers:
 *     TxfActOnAllDirtyFilesInRm
 *     TxfActOnFile
 * Callees:
 *     TxfDeleteTxfFcb
 */

void __fastcall TxfReleaseTxfFcbCheckDelete(char **a1)
{
  char *v1; // rax
  char *v3; // rax

  v1 = *a1;
  if ( !*((_WORD *)*a1 + 8) && !*((_QWORD *)v1 + 4) )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*((_QWORD *)v1 + 5) + 16LL) + 6256LL));
    v3 = *a1;
    if ( *((_WORD *)*a1 + 8) || *((_QWORD *)v3 + 4) )
    {
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*((_QWORD *)v3 + 5) + 16LL) + 6256LL));
    }
    else
    {
      TxfDeleteTxfFcb(*a1);
      *a1 = 0LL;
    }
  }
  if ( *a1 )
  {
    ExReleaseResourceLite(*((PERESOURCE *)*a1 + 17));
  }
}
