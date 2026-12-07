/*
 * XREFs of ?OnConvertibleSlateModeChanged@TabTipAdapter@KeyboardHosting@@QEAAJ_N@Z
 * Callers:
 *     ?OnConvertibleSlateModeChanged@TouchKeyboardExperienceManager@@AEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PATKTI@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?RequestPositionAndSizeUpdate@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::OnConvertibleSlateModeChanged(
        RTL_SRWLOCK *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  char v4; // bl
  __int64 v6; // rdx
  const char *v7; // r9
  PVOID Ptr; // rcx
  int v9; // ebx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v13; // [rsp+40h] [rbp+18h] BYREF

  v4 = a2;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_PATKTI>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_PATKTI>::GetImpl'::`2'::impl,
         a2,
         a3,
         a4) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      2732LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      v7);
  }
  Ptr = this[15].Ptr;
  BYTE5(this[46].Ptr) = v4;
  LOBYTE(v6) = v4;
  v9 = (*(__int64 (__fastcall **)(PVOID, __int64, int *))(*(_QWORD *)Ptr + 136LL))(Ptr, v6, &v13);
  if ( v9 < 0 )
  {
    v10 = 2737LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
  if ( v13 == 3 )
  {
    v9 = KeyboardHosting::TabTipAdapter::RequestPositionAndSizeUpdate(this);
    if ( v9 < 0 )
    {
      v10 = 2741LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
