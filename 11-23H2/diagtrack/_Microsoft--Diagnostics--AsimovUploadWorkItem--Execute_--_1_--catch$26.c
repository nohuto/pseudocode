/*
 * XREFs of _Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_1_::catch$26 @ 0x18034620E
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180020474 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180179DFC (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_1_::catch_26(wil *a1, __int64 a2)
{
  unsigned int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 648),
    (void *)0x92,
    (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
    (const char *)v3);
  *(_WORD *)(*(_QWORD *)(a2 + 120) + 40LL) = 1;
  return 0LL;
}
