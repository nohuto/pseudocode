/*
 * XREFs of ??0UserResizeVisual@implementation@Transitions@Udwm@winrt@@QEAA@PEAVCTopLevelWindow3D@@_N@Z
 * Callers:
 *     ??$make@UUserResizeVisual@implementation@Transitions@Udwm@winrt@@AEAPEAVCTopLevelWindow3D@@_N@winrt@@YA?A_PAEAPEAVCTopLevelWindow3D@@$$QEA_N@Z
 * Callees:
 *     ?Create@CAcrylicSheet@@SAJPEAVCWindowData@@_NPEAPEAV1@@Z
 *     ?GetActualWindowRect@CTopLevelWindow@@QEBA?AUtagRECT@@_N00@Z
 *     ?Rect@UserResizeVisual@implementation@Transitions@Udwm@winrt@@QEAAXAEBU0Foundation@Windows@5@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetInterpolationMode@CVisual@@QEAAXW4Enum@MilBitmapInterpolationMode@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=8
winrt::Udwm::Transitions::implementation::UserResizeVisual *__fastcall winrt::Udwm::Transitions::implementation::UserResizeVisual::UserResizeVisual(
        winrt::Udwm::Transitions::implementation::UserResizeVisual *this,
        struct CTopLevelWindow3D *a2,
        char a3,
        int *a4)
{
  struct CAcrylicSheet **v5; // rsi
  LONG v6; // edi
  CBaseObject *v7; // rcx
  int v8; // eax
  int *v9; // r9
  __int64 v10; // rdx
  LONG v11; // eax
  int *v12; // r9
  int v14; // [rsp+20h] [rbp-48h]
  struct tagRECT v15; // [rsp+30h] [rbp-38h] BYREF
  winrt::Udwm::Transitions::implementation::UserResizeVisual *v16; // [rsp+40h] [rbp-28h]
  struct tagRECT v17; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v16 = this;
  *((_QWORD *)this + 1) = &winrt::impl::produce<winrt::Udwm::Transitions::implementation::UserResizeVisual,winrt::Udwm::Transitions::IUserResizeVisual>::`vftable';
  *(_QWORD *)this = &winrt::impl::producers_base<winrt::Udwm::Transitions::implementation::UserResizeVisual,std::tuple<winrt::Udwm::Transitions::UserResizeVisual,Udwm::Transitions::IUserResizeVisualNative>>::`vftable';
  _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
  *((_QWORD *)this + 3) = 1LL;
  *(_QWORD *)this = &winrt::Udwm::Transitions::implementation::UserResizeVisual::`vftable'{for `winrt::impl::producers_base<winrt::Udwm::Transitions::implementation::UserResizeVisual,std::tuple<winrt::Udwm::Transitions::UserResizeVisual,Udwm::Transitions::IUserResizeVisualNative>>'};
  *((_QWORD *)this + 2) = &winrt::Udwm::Transitions::implementation::UserResizeVisual::`vftable'{for `winrt::impl::root_implements<winrt::Udwm::Transitions::implementation::UserResizeVisual,winrt::Udwm::Transitions::UserResizeVisual,Udwm::Transitions::IUserResizeVisualNative>'};
  *((_BYTE *)this + 32) = a3;
  v5 = (struct CAcrylicSheet **)((char *)this + 40);
  v6 = 0;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = a2;
  if ( a2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)a2 + 2);
  }
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  v7 = *v5;
  *v5 = 0LL;
  if ( v7 )
  {
    CBaseObject::Release(v7);
  }
  LOBYTE(a2) = *((_BYTE *)this + 32);
  v8 = CAcrylicSheet::Create(*(CTopLevelWindow3D ***)(*((_QWORD *)this + 9) + 336LL), (__int64)a2, v5, a4);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      23LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\udwm.transitions.userresizevisual.cpp",
      (const char *)(unsigned int)v8,
      v14);
  }
  v10 = *((_QWORD *)this + 9);
  *((_DWORD *)this + 22) = *(_DWORD *)(*(_QWORD *)(v10 + 336) + 680LL) & 0xFFF;
  LOBYTE(v9) = 1;
  CTopLevelWindow::GetActualWindowRect(*(CTopLevelWindow **)(*(_QWORD *)(v10 + 336) + 440LL), &v17, 0LL, v9, 1);
  v11 = 0;
  if ( v17.right - v17.left >= 0 )
  {
    v11 = v17.right - v17.left;
  }
  v12 = (int *)(unsigned int)(v17.bottom - v17.top);
  if ( (int)v12 >= 0 )
  {
    v6 = v17.bottom - v17.top;
  }
  *(float *)&v15.left = (float)v17.left;
  *(float *)&v15.top = (float)v17.top;
  *(float *)&v15.right = (float)v11;
  *(float *)&v15.bottom = (float)v6;
  winrt::Udwm::Transitions::implementation::UserResizeVisual::Rect(this, &v15, HIDWORD(*(_QWORD *)&v17.left), v12);
  CVisual::SetInterpolationMode((unsigned int *)*v5, 1u);
  return this;
}
