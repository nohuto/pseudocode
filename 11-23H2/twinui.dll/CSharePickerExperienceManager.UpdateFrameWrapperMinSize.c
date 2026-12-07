/*
 * XREFs of ?UpdateFrameWrapperMinSize@CSharePickerExperienceManager@@AEAAJXZ
 * Callers:
 *     ?PersistentShareShow@CSharePickerExperienceManager@@AEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUHWND__@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SRE@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSharePickerExperienceManager::UpdateFrameWrapperMinSize(CSharePickerExperienceManager *this)
{
  HMONITOR v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  char *v5; // r9
  LONG v7; // ebx
  LONG v8; // edi
  LONG v9; // eax
  __int64 v10; // rcx
  int v11; // eax
  int v12; // eax
  _DWORD v13[2]; // [rsp+20h] [rbp-40h] BYREF
  tagMONITORINFO mi; // [rsp+28h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  memset(&mi, 0, sizeof(mi));
  mi.cbSize = 40;
  v2 = MonitorFromRect((LPCRECT)((char *)this + 104), 2u);
  if ( !GetMonitorInfoW(v2, &mi) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x591,
             (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
             v5);
  }
  v7 = mi.rcWork.right - mi.rcWork.left;
  v8 = mi.rcWork.bottom - mi.rcWork.top;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SRE>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_SRE>::GetImpl'::`2'::impl,
         v3,
         v4,
         (int *)v5) )
  {
    if ( *((_DWORD *)this + 183) < v7 )
    {
      v7 = *((_DWORD *)this + 183);
    }
    v9 = *((_DWORD *)this + 184);
  }
  else
  {
    if ( *((_DWORD *)this + 181) < v7 )
    {
      v7 = *((_DWORD *)this + 181);
    }
    v9 = *((_DWORD *)this + 182);
  }
  v10 = *((_QWORD *)this + 82);
  v13[0] = v7;
  if ( v9 < v8 )
  {
    v8 = v9;
  }
  v13[1] = v8;
  v11 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v10 + 72LL))(v10, v13);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1451LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v11);
  }
  v12 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**((_QWORD **)this + 82) + 80LL))(*((_QWORD *)this + 82), v13);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1452LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v12);
  }
  return 0LL;
}
