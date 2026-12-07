/*
 * XREFs of ??1PFFREFOBJ@@QEAA@XZ
 * Callers:
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HKAEBUTag@1@@Z
 *     ?bSetNewFDX@RFONTOBJ@@QEAAHAEAVXDCOBJ@@AEAU_FD_XFORM@@K@Z
 *     ?vInit@RFONTOBJ@@QEAAXAEAVXDCOBJ@@PEAVPFE@@PEAU_EUDCLOGFONT@@H@Z
 *     NtGdiGetFontFileData
 *     NtGdiGetFontFileInfo
 * Callees:
 *     ?vDeleteRFONTRef@PFFOBJ@@QEAAXXZ
 */

void __fastcall PFFREFOBJ::~PFFREFOBJ(PFFREFOBJ *this)
{
  if ( *(_QWORD *)this )
  {
    if ( !*((_DWORD *)this + 4) )
    {
      PFFOBJ::vDeleteRFONTRef(this);
    }
  }
}
