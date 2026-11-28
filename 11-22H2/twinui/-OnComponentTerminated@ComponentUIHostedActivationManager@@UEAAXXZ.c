/*
 * XREFs of ?OnComponentTerminated@ComponentUIHostedActivationManager@@UEAAXXZ @ 0x18030BDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A6F8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall ComponentUIHostedActivationManager::OnComponentTerminated(ComponentUIHostedActivationManager *this)
{
  __int64 *v1; // rdi
  __int64 v3; // rcx
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (__int64 *)((char *)this + 272);
  v3 = *((_QWORD *)this + 34);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 64LL))(v3);
    if ( *((_QWORD *)this + 32) )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 136LL))(*((_QWORD *)this + 14));
      if ( v4 >= 0 )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 19) + 24LL))(*((_QWORD *)this + 19));
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2BF,
          (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
          (const char *)(unsigned int)v4);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 32);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
  }
}
