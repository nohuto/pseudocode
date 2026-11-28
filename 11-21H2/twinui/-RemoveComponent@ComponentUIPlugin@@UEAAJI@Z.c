/*
 * XREFs of ?RemoveComponent@ComponentUIPlugin@@UEAAJI@Z @ 0x180192040
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetComponentViewWrapper@ComponentUIPlugin@@AEAAJIPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18019342C (-_GetComponentViewWrapper@ComponentUIPlugin@@AEAAJIPEAPEAUIViewWrapper@ViewManagerInterop@Shell@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ComponentUIPlugin::RemoveComponent(ComponentUIPlugin *this, unsigned int a2)
{
  int ComponentViewWrapper; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v9);
  ComponentViewWrapper = ComponentUIPlugin::_GetComponentViewWrapper((ComponentUIPlugin *)((char *)this - 112), a2, &v9);
  v5 = ComponentViewWrapper;
  if ( ComponentViewWrapper >= 0 )
  {
    ComponentViewWrapper = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 18) + 192LL))(
                             *((_QWORD *)this + 18),
                             a2);
    v5 = ComponentViewWrapper;
    if ( ComponentViewWrapper >= 0 )
    {
      ComponentViewWrapper = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, __int64))(*(_QWORD *)v9 + 344LL))(
                               v9,
                               1LL);
      v5 = ComponentViewWrapper;
      if ( ComponentViewWrapper >= 0 )
      {
        v5 = 0;
        goto LABEL_9;
      }
      v6 = 311LL;
    }
    else
    {
      v6 = 308LL;
    }
  }
  else
  {
    v6 = 306LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    (const char *)(unsigned int)ComponentViewWrapper);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v9);
  return v5;
}
