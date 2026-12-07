/*
 * XREFs of MiFreePoolPagesLeft
 * Callers:
 *     ExpQuerySystemPerformanceInformation
 *     MiInitializePagedPoolEvents
 *     MmRaisePoolQuota
 * Callees:
 *     <none>
 */

__int64 __fastcall MiFreePoolPagesLeft(int a1)
{
  __int64 v1; // rcx
  __int64 v2; // rax

  if ( a1 == 5 )
  {
    v1 = qword_140C65548;
    v2 = MiState[0];
  }
  else
  {
    v1 = qword_140C699E8;
    v2 = qword_140C699F8;
  }
  return v2 - v1;
}
