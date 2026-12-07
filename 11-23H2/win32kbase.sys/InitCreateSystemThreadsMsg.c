/*
 * XREFs of InitCreateSystemThreadsMsg
 * Callers:
 *     ?SendIVWorkerThreadRequest@@YAJPEAU_IVWORKER_INIT@@@Z
 *     ?SendVideoPortCalloutRequest@@YAJPEAU_POWER_INIT@@PEAH@Z
 * Callees:
 *     CSTPush
 *     memset
 */

__int64 __fastcall InitCreateSystemThreadsMsg(_DWORD *a1, int a2, __int64 a3)
{
  __int64 result; // rax

  if ( !(unsigned int)CSTPush(a2, a3) )
  {
    return 0LL;
  }
  memset(a1, 0, 0x3B8uLL);
  result = 1LL;
  *a1 = 62391184;
  a1[12] = 197636;
  return result;
}
