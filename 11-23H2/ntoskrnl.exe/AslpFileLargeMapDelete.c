/*
 * XREFs of AslpFileLargeMapDelete
 * Callers:
 *     AslpFileLargeEnsureLargeFileMapping
 *     AslpFileLargeMapCreate
 * Callees:
 *     AslpFilePartialViewFree
 *     ExFreePoolWithTag
 *     ZwClose
 */

void __fastcall AslpFileLargeMapDelete(_QWORD **a1)
{
  _QWORD *v1; // rbx
  void *v3; // rcx

  if ( a1 )
  {
    v1 = *a1;
    if ( *a1 )
    {
      AslpFilePartialViewFree((__int64)(v1 + 6));
      AslpFilePartialViewFree((__int64)(v1 + 2));
      v3 = (void *)v1[1];
      if ( v3 )
      {
        ZwClose(v3);
      }
      ExFreePoolWithTag(v1, 'tpPA');
      *a1 = 0LL;
    }
  }
}
