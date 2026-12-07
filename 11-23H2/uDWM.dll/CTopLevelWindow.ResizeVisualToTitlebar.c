/*
 * XREFs of ?ResizeVisualToTitlebar@CTopLevelWindow@@AEAAJPEAVCVisual@@@Z
 * Callers:
 *     ?UpdateCaptionAccentColor@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateSystemBackdropVisual@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?GetButtonHeightAndOffset@CTopLevelWindow@@AEBAXPEAH0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CTopLevelWindow::ResizeVisualToTitlebar(CTopLevelWindow *this, struct CVisual *a2)
{
  int v4; // eax
  int v5; // ecx
  __int64 v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v11; // [rsp+30h] [rbp+8h] BYREF
  int v12; // [rsp+34h] [rbp+Ch]
  int v13; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 34) )
  {
    *((_DWORD *)a2 + 34) = 0;
    (*(void (__fastcall **)(struct CVisual *, __int64))(*(_QWORD *)a2 + 24LL))(a2, 2LL);
  }
  if ( *((_DWORD *)a2 + 36) )
  {
    *((_DWORD *)a2 + 36) = 0;
    (*(void (__fastcall **)(struct CVisual *, __int64))(*(_QWORD *)a2 + 24LL))(a2, 2LL);
  }
  if ( *((_DWORD *)a2 + 35) )
  {
    *((_DWORD *)a2 + 35) = 0;
    (*(void (__fastcall **)(struct CVisual *, __int64))(*(_QWORD *)a2 + 24LL))(a2, 2LL);
  }
  v4 = *((_DWORD *)this + 159);
  if ( (*((_BYTE *)this + 624) & 2) == 0 && *((_DWORD *)this + 163) > v4 )
  {
    CTopLevelWindow::GetButtonHeightAndOffset(this, &v13, &v11);
    v4 = v11 + v13;
  }
  v5 = *((_DWORD *)this + 163);
  if ( v4 <= v5 )
  {
    v5 = 0;
    if ( v4 >= 0 )
    {
      v5 = v4;
    }
  }
  v11 = *((_DWORD *)a2 + 32);
  v6 = *(_QWORD *)a2;
  v12 = v5;
  v7 = (*(__int64 (__fastcall **)(struct CVisual *, int *))(v6 + 104))(a2, &v11);
  v8 = v7;
  if ( v7 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    6694LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
