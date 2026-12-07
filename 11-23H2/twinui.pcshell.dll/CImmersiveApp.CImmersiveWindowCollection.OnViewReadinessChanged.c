/*
 * XREFs of ?OnViewReadinessChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAXPEAUHWND__@@_N@Z
 * Callers:
 *     ?OnViewReadinessChanged@CImmersiveApp@@UEAAJPEAUITaskWindow@@_N@Z
 * Callees:
 *     ?_FindWindow@CImmersiveWindowCollection@CImmersiveApp@@AEBAJPEAUHWND__@@PEA_K@Z
 *     ?CanRemoveGhost@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ
 *     ?CanShowPendingApplicationWindow@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ
 *     ?IsApplicationWindowGhost@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ
 *     ?QueueAyncPositionReconciliation@CImmersiveWindowCollection@CImmersiveApp@@QEAAXXZ
 *     ?RemoveSystemVisual@CImmersiveWindowCollection@CImmersiveApp@@QEAAX_N@Z
 *     ?SchedulePresentedWindowChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAXXZ
 *     ?SetApplicationWindow@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUHWND__@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_Sdql
 */

void __fastcall CImmersiveApp::CImmersiveWindowCollection::OnViewReadinessChanged(
        CImmersiveApp::CImmersiveWindowCollection *this,
        HWND a2,
        unsigned __int8 a3)
{
  int v3; // ebp
  __int64 v6; // rdx
  __int64 v7; // r8
  bool v8; // bl
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned __int64 v11; // [rsp+68h] [rbp+20h] BYREF

  if ( a3 )
  {
    v3 = a3;
    if ( (int)CImmersiveApp::CImmersiveWindowCollection::_FindWindow(this, a2, &v11) >= 0 )
    {
      if ( !v11 )
      {
        v8 = (*(unsigned int (__fastcall **)(_QWORD))(***((_QWORD ***)this + 21) + 216LL))(**((_QWORD **)this + 21)) == 3;
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 19) + 32LL))(
          *((_QWORD *)this + 19),
          **((_QWORD **)this + 21));
        if ( v8 )
        {
          CImmersiveApp::CImmersiveWindowCollection::QueueAyncPositionReconciliation(this);
        }
      }
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_Sdql(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          v6,
          v7,
          *(const wchar_t **)(*((_QWORD *)this + 20) + 584LL),
          *(_DWORD *)(*((_QWORD *)this + 20) + 592LL),
          a2,
          v3);
      }
      if ( *((_QWORD *)this + 17) && CImmersiveApp::CImmersiveWindowCollection::CanShowPendingApplicationWindow(this) )
      {
        CImmersiveApp::CImmersiveWindowCollection::SetApplicationWindow(this, a2);
        goto LABEL_12;
      }
      if ( CImmersiveApp::CImmersiveWindowCollection::IsApplicationWindowGhost(this)
        && CImmersiveApp::CImmersiveWindowCollection::CanRemoveGhost(this, v9, v10) )
      {
        CImmersiveApp::CImmersiveWindowCollection::RemoveSystemVisual(this);
LABEL_12:
        CImmersiveApp::CImmersiveWindowCollection::SchedulePresentedWindowChanged(this);
      }
    }
  }
}
