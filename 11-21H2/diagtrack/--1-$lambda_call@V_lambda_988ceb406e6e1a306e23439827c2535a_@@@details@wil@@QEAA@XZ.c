/*
 * XREFs of ??1?$lambda_call@V_lambda_988ceb406e6e1a306e23439827c2535a_@@@details@wil@@QEAA@XZ @ 0x1800AED84
 * Callers:
 *     ?WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@0@Z @ 0x1800AEEC8 (-WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::WriteBytesToFile_::_1_::dtor$2 @ 0x180311C72 (_Microsoft--Diagnostics--Utils--FileSystem--WriteBytesToFile_--_1_--dtor$2.c)
 * Callees:
 *     ??R_lambda_988ceb406e6e1a306e23439827c2535a_@@QEBA@XZ @ 0x18019F870 (--R_lambda_988ceb406e6e1a306e23439827c2535a_@@QEBA@XZ.c)
 */

__int64 __fastcall wil::details::lambda_call<_lambda_988ceb406e6e1a306e23439827c2535a_>::~lambda_call<_lambda_988ceb406e6e1a306e23439827c2535a_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return _lambda_988ceb406e6e1a306e23439827c2535a_::operator()();
  }
  return result;
}
