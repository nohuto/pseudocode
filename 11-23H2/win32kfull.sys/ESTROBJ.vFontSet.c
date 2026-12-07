/*
 * XREFs of ?vFontSet@ESTROBJ@@QEAAXJ@Z
 * Callers:
 *     ?bLinkedTextToPath@ESTROBJ@@QEAAHAEAVEPATHOBJ@@AEAVXDCOBJ@@@Z
 *     ?bProxyDrvTextOut@@YAHAEAVXDCOBJ@@PEAVSURFACE@@AEAVESTROBJ@@AEAVECLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@AEAVRFONTOBJ@@PEAVPDEVOBJ@@K4@Z
 *     ?GreGetStringBitmapW@@YAIPEAUHDC__@@PEAGIPEAUSTRINGBITMAP@@IW4EntryPoint@RFONTOBJ@@@Z
 * Callees:
 *     Feature_3416493368__private_IsEnabledDeviceUsage
 */

void __fastcall ESTROBJ::vFontSet(ESTROBJ *this, int a2)
{
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 59) = a2;
  if ( (unsigned int)Feature_3416493368__private_IsEnabledDeviceUsage() )
  {
    *((_DWORD *)this + 13) = 0;
  }
}
