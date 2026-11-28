/*
 * XREFs of ?IsUsingPositioner@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x180064164
 * Callers:
 *     _lambda_8fda44886fd2153a186b4a4a7446e511_::operator() @ 0x180063F94 (_lambda_8fda44886fd2153a186b4a4a7446e511_--operator().c)
 *     ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x1800640DC (-HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 *     _lambda_3e8fb796d8558a0099281f478115428e_::operator() @ 0x180115FE8 (_lambda_3e8fb796d8558a0099281f478115428e_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall CGlobalRudeWindowManager::IsUsingPositioner(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // r9
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v8; // rbx
  int (__fastcall *v9)(__int64, __int64 *); // rdi
  bool v10; // bl
  __int64 v11; // [rsp+40h] [rbp+20h] BYREF
  __int64 v12; // [rsp+58h] [rbp+38h] BYREF

  v12 = 0LL;
  v4 = 0LL;
  v11 = 0LL;
  v5 = *(_QWORD *)(a1 + 808);
  if ( v5 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v5 + 48LL))(v5, a2, &v12) >= 0 )
    {
      v8 = v12;
      v9 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 264LL);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v11);
      if ( v9(v8, &v11) >= 0 )
      {
        v10 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11) == a3;
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v11);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
        return v10;
      }
    }
    v4 = v11;
  }
  if ( v4 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v6 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return 0;
}
