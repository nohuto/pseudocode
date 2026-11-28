/*
 * XREFs of ProcessLogonSuccess @ 0x140090B60
 * Callers:
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x14008E99C (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?ClearAllFailedCounts@CFveAutoPtr@@QEAAKXZ @ 0x140096C74 (-ClearAllFailedCounts@CFveAutoPtr@@QEAAKXZ.c)
 *     ?SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z @ 0x140097D18 (-SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z.c)
 */

__int64 __fastcall ProcessLogonSuccess(CFveAutoPtr *a1, void *a2, int a3)
{
  unsigned int v3; // eax
  unsigned int v4; // ebx
  unsigned int v5; // eax
  CUser *v6; // rcx
  int v8; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 )
  {
    v3 = CFveAutoPtr::ClearAllFailedCounts(a1);
    v4 = v3;
    if ( v3
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 50LL, &WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, v3);
    }
    return v4;
  }
  v5 = CFveAutoPtr::SetFailedCountForSID(a1, a2, 0, &v8);
  v4 = v5;
  if ( !v5 )
    goto LABEL_12;
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 51LL, &WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, v5);
LABEL_12:
    v6 = WPP_GLOBAL_Control;
  }
  if ( v8 && v6 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v6 + 7) & 0x1000) != 0 && *((_BYTE *)v6 + 25) >= 3u )
    WPP_SF_(*((_QWORD *)v6 + 2), 52LL, &WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
  return v4;
}
