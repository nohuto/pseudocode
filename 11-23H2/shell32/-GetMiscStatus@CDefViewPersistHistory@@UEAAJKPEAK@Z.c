/*
 * XREFs of ?GetMiscStatus@CDefViewPersistHistory@@UEAAJKPEAK@Z @ 0x1803E2680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefViewPersistHistory::GetMiscStatus(CDefViewPersistHistory *this, int a2, unsigned int *a3)
{
  unsigned int v3; // eax

  *a3 = 0;
  if ( a2 == 1 )
  {
    v3 = *a3;
    if ( !*((_QWORD *)this - 1) )
      v3 = 0x20000;
    *a3 = v3;
  }
  return 0LL;
}
