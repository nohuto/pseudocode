/*
 * XREFs of VidSchSetInProcessPriorityHwContext
 * Callers:
 *     <none>
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     VidSchiUpdateDdiHwContextPriority
 */

__int64 __fastcall VidSchSetInProcessPriorityHwContext(__int64 a1, unsigned int a2)
{
  __int64 v2; // r8
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v6; // rdx

  v2 = a2;
  if ( a1 )
  {
    v6 = *(_QWORD *)(a1 + 8);
    if ( *(_BYTE *)(v6 + 204) || _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 200), 0, 0) )
    {
      WdLogSingleEntry2(3LL, v6, -1071775232LL);
      return 3223192064LL;
    }
    else
    {
      *(_DWORD *)(a1 + 72) = v2;
      VidSchiUpdateDdiHwContextPriority(a1, v6, v2);
      return 0LL;
    }
  }
  else
  {
    WdLogSingleEntry1(1LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      v3,
      0x40000LL,
      v4,
      (__int64)L"NULL pointer in pVidSchContext, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
