/*
 * XREFs of wil::details::ScopeExitFn__lambda_e511af61f21f6ff640a6aa7978754ad2___::_ScopeExitFn__lambda_e511af61f21f6ff640a6aa7978754ad2___ @ 0x18017C32C
 * Callers:
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18017FB50 (-HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@.c)
 *     _HostedApplicationExperienceManager::HandleViewCreated_::_1_::dtor$1 @ 0x1801802FB (_HostedApplicationExperienceManager--HandleViewCreated_--_1_--dtor$1.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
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
