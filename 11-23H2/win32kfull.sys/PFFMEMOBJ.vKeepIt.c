/*
 * XREFs of ?vKeepIt@PFFMEMOBJ@@QEAAXXZ
 * Callers:
 *     ?bLoadFonts@DEVICE_PFTOBJ@@QEAAHPEAVPDEVOBJ@@I@Z
 *     ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 *     ?bLoadRemoteFonts@PUBLIC_PFTOBJ@@QEAAHAEAVXDCOBJ@@PEAPEAU_FONTFILEVIEW@@IPEAUtagDESIGNVECTOR@@PEAU_UNIVERSAL_FONT_ID@@PEAH@Z
 *     ?hLoadMemFonts@PUBLIC_PFTOBJ@@QEAAPEAXPEAPEAU_FONTFILEVIEW@@PEAUtagDESIGNVECTOR@@KPEAKPEAH@Z
 * Callees:
 *     <none>
 */

void __fastcall PFFMEMOBJ::vKeepIt(PFFMEMOBJ *this)
{
  __int64 v1; // rcx

  *((_WORD *)this + 8) |= 2u;
  v1 = *(_QWORD *)this;
  if ( v1 )
  {
    PopThreadGuardedObject(v1 + 160);
  }
}
