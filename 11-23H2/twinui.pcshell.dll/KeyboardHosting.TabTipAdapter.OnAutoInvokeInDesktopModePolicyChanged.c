/*
 * XREFs of ?OnAutoInvokeInDesktopModePolicyChanged@TabTipAdapter@KeyboardHosting@@QEAAJ_N@Z
 * Callers:
 *     ?OnAutoInvokeInDesktopModePolicyChanged@TouchKeyboardExperienceManager@@AEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PATKTI@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?RequestPositionAndSizeUpdate@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::OnAutoInvokeInDesktopModePolicyChanged(
        KeyboardHosting::TabTipAdapter *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  char v4; // bl
  __int64 v6; // rdx
  const char *v7; // r9
  int v8; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v12; // [rsp+40h] [rbp+18h] BYREF

  v4 = a2;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_PATKTI>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_PATKTI>::GetImpl'::`2'::impl,
         a2,
         a3,
         a4) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      2784LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      v7);
  }
  LOBYTE(v6) = v4;
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 16) + 104LL))(
         *((_QWORD *)this + 16),
         v6,
         &v12);
  if ( v8 < 0 )
  {
    v9 = 2787LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  if ( v12 == 3 )
  {
    v8 = KeyboardHosting::TabTipAdapter::RequestPositionAndSizeUpdate((RTL_SRWLOCK *)this);
    if ( v8 < 0 )
    {
      v9 = 2791LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
