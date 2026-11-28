/*
 * XREFs of ?UpdateFrameWrapperMinSize@CSharePickerExperienceManager@@AEAAJXZ @ 0x1800B7E44
 * Callers:
 *     ?PersistentShareShow@CSharePickerExperienceManager@@AEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUHWND__@@@Z @ 0x1800B5254 (-PersistentShareShow@CSharePickerExperienceManager@@AEAAJPEAUISharingOperation@DataTransfer@Inte.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SRE@@@details@wil@@QEAA_NXZ @ 0x1800B83BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SRE@@@details@wil@@QEAA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801497B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CSharePickerExperienceManager::UpdateFrameWrapperMinSize(CSharePickerExperienceManager *this)
{
  HMONITOR v2; // rax
  const char *v3; // r9
  LONG v5; // ebx
  LONG v6; // edi
  LONG v7; // eax
  __int64 v8; // rcx
  int v9; // eax
  int v10; // eax
  _DWORD v11[2]; // [rsp+20h] [rbp-40h] BYREF
  tagMONITORINFO mi; // [rsp+28h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  memset(&mi, 0, sizeof(mi));
  mi.cbSize = 40;
  v2 = MonitorFromRect((LPCRECT)((char *)this + 104), 2u);
  if ( !GetMonitorInfoW(v2, &mi) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x591,
             (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
             v3);
  v5 = mi.rcWork.right - mi.rcWork.left;
  v6 = mi.rcWork.bottom - mi.rcWork.top;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SRE>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SRE>::GetImpl'::`2'::impl) )
  {
    if ( *((_DWORD *)this + 183) < v5 )
      v5 = *((_DWORD *)this + 183);
    v7 = *((_DWORD *)this + 184);
  }
  else
  {
    if ( *((_DWORD *)this + 181) < v5 )
      v5 = *((_DWORD *)this + 181);
    v7 = *((_DWORD *)this + 182);
  }
  v8 = *((_QWORD *)this + 82);
  v11[0] = v5;
  if ( v7 < v6 )
    v6 = v7;
  v11[1] = v6;
  v9 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v8 + 72LL))(v8, v11);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5AB,
      (int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v9);
  v10 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**((_QWORD **)this + 82) + 80LL))(*((_QWORD *)this + 82), v11);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5AC,
      (int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v10);
  return 0LL;
}
