/*
 * XREFs of VidSchSetPriorityHwContext
 * Callers:
 *     <none>
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     VidSchiUpdateDdiHwContextPriority
 */

__int64 __fastcall VidSchSetPriorityHwContext(__int64 a1, unsigned int a2, __int64 a3, int a4)
{
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v8; // rdx

  v4 = a2;
  if ( a1 )
  {
    v8 = *(_QWORD *)(a1 + 8);
    if ( *(_BYTE *)(v8 + 204) || _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 200), 0, 0) )
    {
      WdLogSingleEntry2(3LL, v8, -1071775232LL);
      return 3223192064LL;
    }
    else
    {
      *(_DWORD *)(a1 + 68) = v4;
      *(_DWORD *)(a1 + 76) = a4;
      VidSchiUpdateDdiHwContextPriority(a1, v8, v4);
      return 0LL;
    }
  }
  else
  {
    WdLogSingleEntry1(1LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      v5,
      0x40000LL,
      v6,
      (__int64)L"NULL pointer in pVidSchContext, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
