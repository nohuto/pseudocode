/*
 * XREFs of ?RmpActivityHostQueryOfferedMemoryDxgCallback@@YAJPEAU_RM_ACTIVITY_HOST@@PEAXK1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RmpSystemQueryProcessOfferedMemoryDxg@@YAJPEAXPEA_K@Z
 */

__int64 __fastcall RmpActivityHostQueryOfferedMemoryDxgCallback(
        struct _RM_ACTIVITY_HOST *a1,
        void *a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 result; // rax
  unsigned __int64 v6[3]; // [rsp+20h] [rbp-18h] BYREF

  v6[0] = 0LL;
  result = RmpSystemQueryProcessOfferedMemoryDxg(a2, v6);
  if ( (int)result >= 0 )
  {
    *a4 += v6[0];
    return 0LL;
  }
  return result;
}
