/*
 * XREFs of ?Get@?$Agile@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@$00@Platform@@QEBAPE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@XZ
 * Callers:
 *     ??$Unwrap@UISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Details@Collections@Platform@@YAPE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@AEBV?$Agile@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@$00@2@@Z
 * Callees:
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?__abi_WinRTraiseException@@YAXJ@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Platform::Agile<WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata __gc *,1>::Get(
        __int64 a1)
{
  HRESULT ContextToken; // eax
  __int64 v3; // rcx
  int ProxyImpl; // eax
  unsigned int (__fastcall *v5)(_QWORD **, GUID *, __int64 *); // rbx
  __int64 v6; // rbx
  _QWORD **v8; // [rsp+40h] [rbp+20h] BYREF
  __int64 v9; // [rsp+48h] [rbp+28h] BYREF
  ULONG_PTR pToken; // [rsp+50h] [rbp+30h] BYREF

  if ( *(_DWORD *)(a1 + 24) == 1 || !*(_QWORD *)a1 )
  {
    v3 = *(_QWORD *)a1;
    return __abi_winrt_ptr_ctor(v3);
  }
  ContextToken = CoGetContextToken(&pToken);
  if ( ContextToken < 0 )
  {
    __abi_WinRTraiseException(ContextToken);
    __debugbreak();
  }
  v3 = *(_QWORD *)a1;
  if ( pToken == *(_QWORD *)(a1 + 16) )
  {
    return __abi_winrt_ptr_ctor(v3);
  }
  v8 = 0LL;
  ProxyImpl = Platform::Details::GetProxyImpl(
                v3,
                (__int64)&_uuidof__AUISwitchItemContextMenuMetadata_Switcher_Experiences_ComposableShell_WindowsInternal__,
                *(_QWORD *)(a1 + 8),
                (__int64)&v8);
  if ( ProxyImpl < 0 )
  {
    __abi_WinRTraiseException(ProxyImpl);
    __debugbreak();
  }
  if ( *(_DWORD *)(a1 + 24) != 2 )
  {
    goto LABEL_15;
  }
  v9 = 0LL;
  v5 = (unsigned int (__fastcall *)(_QWORD **, GUID *, __int64 *))**v8;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v9);
  if ( v5(v8, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90, &v9) )
  {
    *(_DWORD *)(a1 + 24) = 0;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v9);
LABEL_15:
    v6 = __abi_winrt_ptr_ctor((__int64)v8);
    goto LABEL_11;
  }
  *(_DWORD *)(a1 + 24) = 1;
  *(_QWORD *)(a1 + 16) = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)(a1 + 8));
  v6 = __abi_winrt_ptr_ctor(*(_QWORD *)a1);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v9);
LABEL_11:
  if ( v8 )
  {
    ((void (__fastcall *)(_QWORD **))(*v8)[2])(v8);
  }
  return v6;
}
