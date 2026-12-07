/*
 * XREFs of wil::details::ScopeExitFn__lambda_e511af61f21f6ff640a6aa7978754ad2___::_ScopeExitFn__lambda_e511af61f21f6ff640a6aa7978754ad2___
 * Callers:
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 *     _HostedApplicationExperienceManager::HandleViewCreated_::_1_::dtor$1
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::ScopeExitFn__lambda_e511af61f21f6ff640a6aa7978754ad2___::_ScopeExitFn__lambda_e511af61f21f6ff640a6aa7978754ad2___(
        _BYTE *a1)
{
  __int64 result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)a1 + 344LL))(*(_QWORD *)a1, 0LL);
  }
  return result;
}
