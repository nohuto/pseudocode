/*
 * XREFs of ViDeadlockObjectAcquired
 * Callers:
 *     ViDeadlockKeWaitForMultipleObjects_Exit
 *     ViDeadlockKeWaitForSingleObject_Exit
 * Callees:
 *     VfDeadlockAcquireResource
 */

void __fastcall ViDeadlockObjectAcquired(unsigned int a1, LONG **a2, __int64 a3, void *a4)
{
  __int64 v5; // rdi

  if ( a1 )
  {
    v5 = a1;
    do
    {
      if ( (*(_BYTE *)*a2 & 0x7F) == 2 )
      {
        VfDeadlockAcquireResource(*a2, 1, (unsigned __int64)KeGetCurrentThread(), a3 != 0, a4);
      }
      ++a2;
      --v5;
    }
    while ( v5 );
  }
}
