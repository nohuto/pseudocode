/*
 * XREFs of ?RevokeInteractivityFromApps@CPickerHostContext@@QEAAXXZ
 * Callers:
 *     ?DestroyPickerHostContext@PickerHostContextManager@@YAXPEAVCPickerHostContext@@@Z
 * Callees:
 *     ?AddHostedAppInteractivityNotification@CHostedAppInteractivityManager@@QEAAJPEBG_KKH@Z
 *     ?AudPolicyLogError@@YAXPEBDHJ@Z
 *     ?GetNext@?$CAtlList@PEAVCHostedAppInteractivity@@V?$CElementTraits@PEAVCHostedAppInteractivity@@@ATL@@@ATL@@QEAAAEAPEAVCHostedAppInteractivity@@AEAPEAU__POSITION@@@Z
 *     WPP_SF_d
 */

void __fastcall CPickerHostContext::RevokeInteractivityFromApps(CPickerHostContext *this)
{
  _QWORD *Next; // rax
  __int64 v2; // rdx
  int v3; // ebx
  _QWORD *v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(_QWORD **)this;
  while ( v4 )
  {
    Next = ATL::CAtlList<CHostedAppInteractivity *,ATL::CElementTraits<CHostedAppInteractivity *>>::GetNext(
             (__int64)this,
             &v4);
    v2 = *Next;
    LODWORD(Next) = *(_DWORD *)(*Next + 12LL);
    *(_DWORD *)(v2 + 12) = 0;
    if ( (_DWORD)Next )
    {
      v3 = CHostedAppInteractivityManager::AddHostedAppInteractivityNotification(
             this,
             *(const unsigned __int16 **)v2,
             *(_QWORD *)(v2 + 16),
             *(_DWORD *)(v2 + 8),
             0);
      if ( v3 < 0 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x40000000) != 0
          && WPP_GLOBAL_Control->Level >= 2u )
        {
          WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xEu, &WPP_1c004e7844a83aef02453228989ecd61_Traceguids, v3);
        }
        AudPolicyLogError("CPickerHostContext::RevokeInteractivityFromApps", 288, v3);
      }
    }
  }
}
