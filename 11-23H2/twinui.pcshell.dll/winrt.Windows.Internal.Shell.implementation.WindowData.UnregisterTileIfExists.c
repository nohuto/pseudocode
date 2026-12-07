/*
 * XREFs of ?UnregisterTileIfExists@WindowData@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUguid@6@@Z
 * Callers:
 *     ?EnsureTileRemoved@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUITileNotification@Tiles@456@@Z
 * Callees:
 *     ??8winrt@@YA_NAEBUguid@0@0@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Windows::Internal::Shell::implementation::WindowData::UnregisterTileIfExists(
        winrt::Windows::Internal::Shell::implementation::WindowData *this,
        const struct winrt::guid *a2)
{
  _QWORD *v3; // rdi
  _QWORD *i; // rbx
  __int64 v5; // rsi
  int v6; // eax
  int v7[4]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = (_QWORD *)*((_QWORD *)this + 4);
  for ( i = (_QWORD *)*v3; i != v3; i = (_QWORD *)*i )
  {
    v5 = i[4];
    *(_OWORD *)v7 = *(_OWORD *)(v5 + 72);
    if ( winrt::operator==(v7, a2) && *(_BYTE *)(v5 + 185) )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v5 + 112) + 96LL))(
             *(_QWORD *)(v5 + 112),
             *(_QWORD *)(v5 + 32));
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          187LL,
          (__int64)"pcshell\\twinui\\windowtabhost\\lib\\tabproxywindow.cpp",
          (const char *)(unsigned int)v6,
          v7[0]);
      }
      *(_BYTE *)(v5 + 185) = 0;
    }
  }
}
