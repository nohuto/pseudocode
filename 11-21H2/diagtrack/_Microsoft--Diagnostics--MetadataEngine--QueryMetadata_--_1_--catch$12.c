/*
 * XREFs of _Microsoft::Diagnostics::MetadataEngine::QueryMetadata_::_1_::catch$12 @ 0x18030DD4D
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18003F20C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801899C8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::MetadataEngine::QueryMetadata_::_1_::catch_12(wil *a1, __int64 a2)
{
  unsigned int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 120),
    (void *)0x13C,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
    (const char *)v3);
  return 0LL;
}
