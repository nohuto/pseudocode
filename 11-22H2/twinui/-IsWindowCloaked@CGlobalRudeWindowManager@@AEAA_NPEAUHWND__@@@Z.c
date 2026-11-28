/*
 * XREFs of ?IsWindowCloaked@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@@Z @ 0x180355EF4
 * Callers:
 *     _lambda_3e8fb796d8558a0099281f478115428e_::operator() @ 0x180115FE8 (_lambda_3e8fb796d8558a0099281f478115428e_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CGlobalRudeWindowManager::IsWindowCloaked(CGlobalRudeWindowManager *this, HWND a2)
{
  char v4; // di
  __int64 v5; // rsi
  int (__fastcall *v6)(__int64, HWND, __int64 *); // rbx
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  v11 = 0LL;
  v5 = *((_QWORD *)this + 101);
  if ( v5
    && (v6 = *(int (__fastcall **)(__int64, HWND, __int64 *))(*(_QWORD *)v5 + 48LL),
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11),
        v6(v5, a2, &v11) >= 0) )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 88LL))(v11, &v10);
    if ( v7 >= 0 )
      v4 = v10 == 0;
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1D7,
        (int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v7);
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 100) + 72LL))(*((_QWORD *)this + 100), a2);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
  return v4;
}
