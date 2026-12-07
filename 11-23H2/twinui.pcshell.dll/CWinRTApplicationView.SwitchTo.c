/*
 * XREFs of ?SwitchTo@CWinRTApplicationView@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetFocus@CWinRTApplicationView@@UEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWinRTApplicationView::SwitchTo(CWinRTApplicationView *this)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, __int64, GUID *, __int64 *); // rbx
  int v4; // eax
  int v5; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  char v10; // [rsp+48h] [rbp+10h] BYREF

  v9 = 0LL;
  v2 = *((_QWORD *)this + 26);
  v3 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v2 + 24LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v9);
  v4 = v3(v2, 5LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v9);
  v5 = v4;
  if ( v4 == -2147023728 )
  {
    v4 = CWinRTApplicationView::SetFocus(this);
    v5 = v4;
    if ( v4 >= 0 )
    {
      goto LABEL_6;
    }
    v7 = 87LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\winrtappview.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_6;
  }
  if ( v4 < 0 )
  {
    v7 = 92LL;
    goto LABEL_11;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v9 + 32LL))(v9, &v10);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 95LL;
    goto LABEL_11;
  }
  v5 = CWinRTApplicationView::SetFocus(this);
  if ( v5 >= 0 )
  {
    v5 = 0;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v9);
  return (unsigned int)v5;
}
