/*
 * XREFs of ??1?$lambda_call@V_lambda_89eba7929c1f83e18c5495c9c84678e0_@@@details@wil@@QEAA@XZ @ 0x180234948
 * Callers:
 *     _Microsoft::Diagnostics::Utils::FileSystem::CopyDirectory_::_1_::dtor$1 @ 0x18032432D (_Microsoft--Diagnostics--Utils--FileSystem--CopyDirectory_--_1_--dtor$1.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180051DA0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::lambda_call<_lambda_89eba7929c1f83e18c5495c9c84678e0_>::~lambda_call<_lambda_89eba7929c1f83e18c5495c9c84678e0_>(
        __int64 a1)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    if ( !RevertToSelf() )
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x33F,
        (int)"onecore\\Base\\telemetry\\utc\\include\\FileSystemUtils.h",
        v1);
  }
}
