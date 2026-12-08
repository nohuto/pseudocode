/*
 * XREFs of ?UnmuteDesktopAppsInSession@CApplicationManager@@QEAAXK@Z
 * Callers:
 *     ?ApplySessionMuteChanges@CApplicationManager@@QEAAJKK@Z
 * Callees:
 *     ?ApplyPBMPolicyForAllAppsInSession@CApplicationManager@@QEAAJKH@Z
 *     ?GetNext@?$CAtlList@PEAVCApplication@@V?$CElementTraits@PEAVCApplication@@@ATL@@@ATL@@QEAAAEAPEAVCApplication@@AEAPEAU__POSITION@@@Z
 *     WPP_SF_d
 */

void __fastcall CApplicationManager::UnmuteDesktopAppsInSession(CApplicationManager *this, int a2)
{
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  WPP_TRACE_CONTROL_BLOCK **Next; // rax
  _QWORD *v6; // [rsp+30h] [rbp+8h] BYREF

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x26u, &WPP_7bcb4e64156732b2305239eaa24ad5b8_Traceguids, a2);
  }
  v6 = (_QWORD *)*((_QWORD *)this + 9);
  while ( v6 )
  {
    Next = (WPP_TRACE_CONTROL_BLOCK **)ATL::CAtlList<CApplication *,ATL::CElementTraits<CApplication *>>::GetNext(
                                         (__int64)v4,
                                         &v6);
    v4 = *Next;
    if ( HIDWORD((*Next)[5].UmRegistrationHandle) == a2 && !HIDWORD(v4[16].UmRegistrationHandle) )
    {
      HIDWORD(v4[15].Cb) = 0;
      *(_DWORD *)&v4[15].FlagsLen = 0;
      v4[15].Flags[0] = 0;
      LODWORD(v4[15].ControlGuid) = 0;
      HIDWORD(v4[15].ControlGuid) = 0;
      LODWORD(v4[16].Next) = 0;
      HIDWORD(v4[16].Next) = 1;
    }
  }
  CApplicationManager::ApplyPBMPolicyForAllAppsInSession(this, a2, 0);
}
