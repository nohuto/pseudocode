/*
 * XREFs of ??1?$lambda_call@V_lambda_87068afc1f6479cbcc6d380d7a572e39_@@@details@wil@@QEAA@XZ @ 0x18019970C
 * Callers:
 *     ?WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@0@Z @ 0x18008C230 (-WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::WriteBytesToFile_::_1_::dtor$2 @ 0x18034ACA1 (_Microsoft--Diagnostics--Utils--FileSystem--WriteBytesToFile_--_1_--dtor$2.c)
 * Callees:
 *     ??R_lambda_87068afc1f6479cbcc6d380d7a572e39_@@QEBA@XZ @ 0x18019AB80 (--R_lambda_87068afc1f6479cbcc6d380d7a572e39_@@QEBA@XZ.c)
 */

__int64 __fastcall wil::details::lambda_call<_lambda_87068afc1f6479cbcc6d380d7a572e39_>::~lambda_call<_lambda_87068afc1f6479cbcc6d380d7a572e39_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return _lambda_87068afc1f6479cbcc6d380d7a572e39_::operator()();
  }
  return result;
}
