/*
 * XREFs of ?OnEventQueued@MeetNowExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowFlyout@MeetNowExperienceManager@@AEAAJAEBURect@Foundation@Windows@@_K_N@Z
 *     __security_check_cookie
 */

__int64 __fastcall MeetNowExperienceManager::OnEventQueued(
        MeetNowExperienceManager *this,
        struct CSingleViewShellExperience *a2,
        Microsoft::WRL::Wrappers::Details *a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  HSTRING_HEADER *v6; // rax
  HSTRING v7; // r8
  HMONITOR v8; // rax
  __int64 v9; // r8
  const char *v10; // r9
  LONG right; // ecx
  LONG bottom; // edx
  int v14; // eax
  unsigned int v15; // ebx
  tagMONITORINFO mi; // [rsp+20h] [rbp-50h] BYREF
  HSTRING_HEADER v17; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
         &v17,
         (const WCHAR **)&MeetNowExperienceEvents::ShowExperienceFromUri);
  if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, (HSTRING)v6[1].Reserved.Reserved1, v7) )
  {
    return 0LL;
  }
  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 36);
  v8 = MonitorFromWindow(0LL, 1u);
  if ( !GetMonitorInfoW(v8, &mi) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x164,
             (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\meetnowexperiencemanager.cpp",
             v10);
  }
  right = mi.rcWork.right;
  bottom = mi.rcWork.bottom;
  if ( mi.rcWork.top <= mi.rcMonitor.top )
  {
    if ( mi.rcWork.left > mi.rcMonitor.left )
    {
      right = mi.rcWork.left;
    }
  }
  else
  {
    bottom = mi.rcWork.top;
  }
  *(_DWORD *)&v17.Reserved.Reserved2[12] = 0;
  *(float *)&v17.Reserved.Reserved1 = (float)right;
  *(_QWORD *)&v17.Reserved.Reserved2[4] = COERCE_UNSIGNED_INT((float)bottom);
  v14 = MeetNowExperienceManager::ShowFlyout(
          (MeetNowExperienceManager *)((char *)this - 56),
          (const struct Windows::Foundation::Rect *)&v17,
          v9,
          1);
  v15 = v14;
  if ( v14 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    380LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\meetnowexperiencemanager.cpp",
    (const char *)(unsigned int)v14);
  return v15;
}
