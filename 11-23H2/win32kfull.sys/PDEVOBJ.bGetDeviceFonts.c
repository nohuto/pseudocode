/*
 * XREFs of ?bGetDeviceFonts@PDEVOBJ@@QEAAHXZ
 * Callers:
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HKAEBUTag@1@@Z
 *     ?dwGetFontLanguageInfo@@YAKAEAVXDCOBJ@@@Z
 *     ?GreGetOutlineTextMetricsInternalW@@YAKPEAUHDC__@@KPEAU_OUTLINETEXTMETRICW@@PEAU_TMDIFF@@W4EntryPoint@RFONTOBJ@@@Z
 *     GreEnumFonts
 *     GreGetCharSet
 *     GreGetTextFaceW
 * Callees:
 *     ??0DEVICE_PFTOBJ@@QEAA@XZ
 *     ?bLoadFonts@DEVICE_PFTOBJ@@QEAAHPEAVPDEVOBJ@@I@Z
 */

__int64 __fastcall PDEVOBJ::bGetDeviceFonts(PDEVOBJ *this)
{
  unsigned int v2; // edi
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  v2 = PDEVOBJ::cFonts(this);
  if ( v2 )
  {
    DEVICE_PFTOBJ::DEVICE_PFTOBJ((DEVICE_PFTOBJ *)v4);
    DEVICE_PFTOBJ::bLoadFonts((DEVICE_PFTOBJ *)v4, this, v2);
  }
  return 1LL;
}
