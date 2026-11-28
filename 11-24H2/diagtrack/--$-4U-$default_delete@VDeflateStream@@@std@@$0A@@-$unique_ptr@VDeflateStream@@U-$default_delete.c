/*
 * XREFs of ??$?4U?$default_delete@VDeflateStream@@@std@@$0A@@?$unique_ptr@VDeflateStream@@U?$default_delete@VDeflateStream@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801E8E54
 * Callers:
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x1800BAEA4 (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 * Callees:
 *     ??R?$default_delete@VDeflateStream@@@std@@QEBAXPEAVDeflateStream@@@Z @ 0x1800BC530 (--R-$default_delete@VDeflateStream@@@std@@QEBAXPEAVDeflateStream@@@Z.c)
 */

DeflateStream **__fastcall std::unique_ptr<DeflateStream>::operator=<std::default_delete<DeflateStream>,0>(
        DeflateStream **a1,
        DeflateStream **a2)
{
  DeflateStream *v2; // rax
  DeflateStream *v4; // rdx

  v2 = *a2;
  *a2 = 0LL;
  v4 = *a1;
  *a1 = v2;
  if ( v4 )
    std::default_delete<DeflateStream>::operator()((__int64)a1, v4);
  return a1;
}
