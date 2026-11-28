/*
 * XREFs of ?HrLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z @ 0x1800460F4
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18002B0D0 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ?Create@CPreviewTitleAreaInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180045FC0 (-Create@CPreviewTitleAreaInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     _lambda_a62cc475107bce874aeb82052257457c_::operator() @ 0x1801275E0 (_lambda_a62cc475107bce874aeb82052257457c_--operator().c)
 *     ?s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z @ 0x180514218 (-s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 */

__int64 __fastcall HrLoadString(HINSTANCE a1, UINT a2, unsigned __int16 *a3)
{
  int StringW; // eax
  unsigned int v4; // ecx

  StringW = LoadStringW(g_hinst, a2, a3, 64);
  v4 = 0;
  if ( !StringW )
    return (unsigned int)ResultFromKnownLastError(0LL);
  return v4;
}
