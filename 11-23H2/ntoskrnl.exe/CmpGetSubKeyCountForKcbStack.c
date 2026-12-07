/*
 * XREFs of CmpGetSubKeyCountForKcbStack
 * Callers:
 *     CmDeleteLayeredKey
 * Callees:
 *     __security_check_cookie
 *     CmpCleanupKeyNodeStack
 *     CmpGetSubKeyCountForKeyNodeStack
 *     CmpInitializeKeyNodeStack
 *     CmpStartKeyNodeStackFromKcbStack
 *     memset
 */

__int64 __fastcall CmpGetSubKeyCountForKcbStack(__int64 a1, __int64 a2, int *a3)
{
  int started; // ebx
  __int16 v7[40]; // [rsp+20h] [rbp-68h] BYREF

  memset(v7, 0, 0x4AuLL);
  CmpInitializeKeyNodeStack(v7);
  started = CmpStartKeyNodeStackFromKcbStack((__int64)v7, a1, 0LL);
  if ( started >= 0 )
  {
    started = CmpGetSubKeyCountForKeyNodeStack(v7, a3);
    if ( started >= 0 )
    {
      started = 0;
    }
  }
  CmpCleanupKeyNodeStack((__int64)v7);
  return (unsigned int)started;
}
