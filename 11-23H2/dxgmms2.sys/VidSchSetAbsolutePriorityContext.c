/*
 * XREFs of VidSchSetAbsolutePriorityContext
 * Callers:
 *     <none>
 * Callees:
 *     ?VidSchiCheckProcessGPUPriorityPrivilege@@YAJPEAU_VIDSCH_PROCESS@@I@Z
 *     DxgkLogInternalTriageEvent
 *     VidSchiSetPriorityContext
 */

__int64 __fastcall VidSchSetAbsolutePriorityContext(struct _VIDSCH_CONTEXT *a1, unsigned int a2, char a3)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 result; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx

  if ( a1 )
  {
    if ( a2 > 0x1E )
    {
      WdLogSingleEntry2(1LL, a2, -1073741811LL);
      DxgkLogInternalTriageEvent(v9, 0x40000LL, v10);
    }
    v11 = *((_QWORD *)a1 + 13);
    if ( *(_BYTE *)(v11 + 204) || _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 200), 0, 0) )
    {
      WdLogSingleEntry2(3LL, v11, -1071775232LL);
      return 3223192064LL;
    }
    else if ( a2 < 0x1E
           || a3
           || (result = VidSchiCheckProcessGPUPriorityPrivilege(*(struct _VIDSCH_PROCESS **)(*((_QWORD *)a1 + 13) + 40LL)),
               (int)result >= 0) )
    {
      VidSchiSetPriorityContext(a1, a2);
      return 0LL;
    }
  }
  else
  {
    WdLogSingleEntry1(1LL, -1073741811LL);
    DxgkLogInternalTriageEvent(v6, 0x40000LL, v7);
    return 3221225485LL;
  }
  return result;
}
