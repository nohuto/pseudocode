/*
 * XREFs of ?MuteAllAppsInSession@CApplicationManager@@QEAAXK@Z
 * Callers:
 *     ?ApplySessionMuteChanges@CApplicationManager@@QEAAJKK@Z
 * Callees:
 *     ?GetNext@?$CAtlList@PEAVCApplication@@V?$CElementTraits@PEAVCApplication@@@ATL@@@ATL@@QEAAAEAPEAVCApplication@@AEAPEAU__POSITION@@@Z
 *     ?SilenceAndRevokePLMExemption@CApplicationManager@@QEAAXPEAVCApplication@@@Z
 *     WPP_SF_d
 */

void __fastcall CApplicationManager::MuteAllAppsInSession(CApplicationManager *this, int a2)
{
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  struct CApplication **Next; // rax
  struct CApplication *v6; // rdx
  _QWORD *v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x25u, &WPP_7bcb4e64156732b2305239eaa24ad5b8_Traceguids, a2);
  }
  v7 = (_QWORD *)*((_QWORD *)this + 9);
  while ( v7 )
  {
    Next = (struct CApplication **)ATL::CAtlList<CApplication *,ATL::CElementTraits<CApplication *>>::GetNext(
                                     (__int64)v4,
                                     &v7);
    v6 = *Next;
    if ( *((_DWORD *)*Next + 53) == a2 && !*((_DWORD *)v6 + 164) )
    {
      CApplicationManager::SilenceAndRevokePLMExemption(this, v6);
    }
  }
}
