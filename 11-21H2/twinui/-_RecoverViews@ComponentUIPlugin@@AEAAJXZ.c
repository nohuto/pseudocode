/*
 * XREFs of ?_RecoverViews@ComponentUIPlugin@@AEAAJXZ @ 0x18019467C
 * Callers:
 *     ?PerformDelayedInitialization@ComponentUIPlugin@@UEAAJXZ @ 0x180191E40 (-PerformDelayedInitialization@ComponentUIPlugin@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2F0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     _lambda_09b0bc6453cb4877475a3bd52b6f6c33_::operator() @ 0x1801908B8 (_lambda_09b0bc6453cb4877475a3bd52b6f6c33_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ComponentUIPlugin::_RecoverViews(ComponentUIPlugin *this)
{
  __int64 *v2; // r14
  int v3; // eax
  unsigned int v4; // ebx
  unsigned int v6; // esi
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, _QWORD, GUID *, __int64 *); // rbx
  int v9; // eax
  ComponentUIPlugin *v10[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  unsigned int v12; // [rsp+70h] [rbp+30h] BYREF
  __int64 v13; // [rsp+78h] [rbp+38h] BYREF

  v2 = (__int64 *)((char *)this + 248);
  v3 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 31) + 24LL))(
         *((_QWORD *)this + 31),
         &v12);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D1,
      (int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  v6 = 0;
  if ( v12 )
  {
    while ( 1 )
    {
      v13 = 0LL;
      v7 = *v2;
      v8 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)*v2 + 32LL);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v13);
      v9 = v8(v7, v6, &GUID_79eaeb1a_4280_4be7_b345_9f7a790149f5, &v13);
      v4 = v9;
      if ( v9 < 0 )
        break;
      v10[0] = (ComponentUIPlugin *)&v13;
      v10[1] = this;
      lambda_09b0bc6453cb4877475a3bd52b6f6c33_::operator()(v10);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v13);
      if ( ++v6 >= v12 )
        goto LABEL_7;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D5,
      (int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v9);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v13);
    return v4;
  }
LABEL_7:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v2);
  return 0LL;
}
