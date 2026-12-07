/*
 * XREFs of ??$MakeOrThrow@VStateChangedEventArgsImpl@@AEAPEBGAEA_N@wil@@YA?AV?$ComPtr@VStateChangedEventArgsImpl@@@WRL@Microsoft@@AEAPEBGAEA_N@Z
 * Callers:
 *     ?ReportAppStateChange@FamilyAppUsageManager@AppLimits@FamilySafety@Internal@Windows@@UEAAXPEBG_N@Z
 * Callees:
 *     ??0StateChangedEventArgsImpl@@QEAA@PEBG_N@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IKeyValuePair@PEAUHSTRING__@@PEAU1@@Collections@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall wil::MakeOrThrow<StateChangedEventArgsImpl,unsigned short const * &,bool &>(
        __int64 *a1,
        const unsigned __int16 **a2,
        char *a3)
{
  StateChangedEventArgsImpl *v6; // rax
  const char *v7; // r9
  StateChangedEventArgsImpl *v8; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a1 = 0LL;
  v6 = (StateChangedEventArgsImpl *)operator new(80LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v8 = StateChangedEventArgsImpl::StateChangedEventArgsImpl(v6, *a2, *a3);
    if ( *a1 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,HSTRING__ *>,Microsoft::WRL::FtmBase>::Release(*a1);
    }
    *a1 = (__int64)v8;
  }
  if ( !*a1 )
  {
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      61LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/wrl.h",
      v7);
  }
  return a1;
}
