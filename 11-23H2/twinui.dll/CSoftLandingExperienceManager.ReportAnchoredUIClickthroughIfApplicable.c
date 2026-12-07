/*
 * XREFs of ?ReportAnchoredUIClickthroughIfApplicable@CSoftLandingExperienceManager@@AEAAJUtagPOINT@@@Z
 * Callers:
 *     ?ObservedMouseButtonUp@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z
 *     ?ObservedPenInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@HPEAX@Z
 *     ?ObservedTouchInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@H@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z
 *     ?UriUnescapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CSoftLandingExperienceManager::ReportAnchoredUIClickthroughIfApplicable(
        CSoftLandingExperienceManager *this,
        POINT a2)
{
  HWND v4; // rax
  HWND Ancestor; // rbx
  HSTRING v6; // r8
  int v7; // eax
  __int64 v8; // rdx
  HSTRING v10; // [rsp+30h] [rbp-28h] BYREF
  tagRECT rc; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( *((_DWORD *)this + 78) <= 1u )
  {
    if ( SetRect(
           &rc,
           (int)*((float *)this + 90),
           (int)*((float *)this + 91),
           (int)(float)(*((float *)this + 90) + *((float *)this + 92)),
           (int)(float)(*((float *)this + 91) + *((float *)this + 93))) )
    {
      if ( PtInRect(&rc, a2) )
      {
        v4 = WindowFromPoint(a2);
        Ancestor = GetAncestor(v4, 2u);
        if ( Ancestor == GetAncestor(*((HWND *)this + 51), 2u) )
        {
          if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                               *((Microsoft::WRL::Wrappers::Details **)this + 43),
                               0LL,
                               v6) )
          {
            v7 = UriUnescapeString(*((HSTRING *)this + 43), &v10);
            if ( v7 < 0 )
            {
              v8 = 867LL;
LABEL_10:
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                v8,
                (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
                (const char *)(unsigned int)v7);
              return 0LL;
            }
            v7 = ProcessCreativeEvent(1, v10);
            if ( v7 < 0 )
            {
              v8 = 870LL;
              goto LABEL_10;
            }
          }
        }
      }
    }
  }
  return 0LL;
}
