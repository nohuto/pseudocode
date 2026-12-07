/*
 * XREFs of VidSchSetInProcessPriorityContext
 * Callers:
 *     <none>
 * Callees:
 *     VidSchiSetInProcessPriorityContext
 */

__int64 __fastcall VidSchSetInProcessPriorityContext(__int64 a1, unsigned int a2)
{
  __int64 v2; // r8
  __int64 v3; // rdx

  v2 = a2;
  v3 = *(_QWORD *)(a1 + 104);
  if ( !*(_BYTE *)(v3 + 204) && !_InterlockedCompareExchange((volatile signed __int32 *)(v3 + 200), 0, 0) )
  {
    return VidSchiSetInProcessPriorityContext(a1, v2, v2);
  }
  WdLogSingleEntry2(3LL, v3, -1071775232LL);
  return 3223192064LL;
}
