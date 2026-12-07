/*
 * XREFs of ?Release@?$Agile@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@$00@Platform@@QEAAXXZ
 * Callers:
 *     ??1?$Agile@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@$00@Platform@@QEAA@XZ
 *     ?SetObject@?$Agile@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@$00@Platform@@AEAAXPE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 * Callees:
 *     ?__abi_WinRTraiseException@@YAXJ@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall Platform::Agile<WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata __gc *,1>::Release(
        __int64 a1)
{
  __int64 v2; // rdi
  HRESULT ContextToken; // eax
  __int64 v4; // rax
  __int64 *v5; // rsi
  ULONG_PTR pToken; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)a1;
  if ( *(_QWORD *)a1 )
  {
    *(_QWORD *)a1 = 0LL;
    ContextToken = CoGetContextToken(&pToken);
    if ( ContextToken < 0 )
    {
      __abi_WinRTraiseException(ContextToken);
      __debugbreak();
    }
    v4 = *(_QWORD *)(a1 + 16);
    if ( v4 && (v5 = (__int64 *)(a1 + 8), *(_QWORD *)(a1 + 8)) && v4 != pToken )
    {
      Platform::Details::ReleaseInContextImpl(v2);
    }
    else
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
      v5 = (__int64 *)(a1 + 8);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v5);
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_DWORD *)(a1 + 24) = 2;
  }
}
