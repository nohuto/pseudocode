/*
 * XREFs of ?HrLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z @ 0x1800398D8
 * Callers:
 *     ?Create@CPreviewTitleAreaInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800397A4 (-Create@CPreviewTitleAreaInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18003B6D0 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     _lambda_a62cc475107bce874aeb82052257457c_::operator() @ 0x180126220 (_lambda_a62cc475107bce874aeb82052257457c_--operator().c)
 *     ?s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z @ 0x1805148A8 (-s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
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
