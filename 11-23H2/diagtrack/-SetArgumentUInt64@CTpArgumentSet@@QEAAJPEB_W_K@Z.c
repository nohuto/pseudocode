/*
 * XREFs of ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z @ 0x1802C14EC
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800E4024 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1802C1E40 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1802C2664 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z @ 0x1801487E0 (-SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??$swprintf_s@$0BG@@@YAHAEAY0BG@_WPEB_WZZ @ 0x1802C140C (--$swprintf_s@$0BG@@@YAHAEAY0BG@_WPEB_WZZ.c)
 */

__int64 __fastcall CTpArgumentSet::SetArgumentUInt64(CTpArgumentSet **this, const wchar_t *a2)
{
  wchar_t v5[24]; // [rsp+20h] [rbp-48h] BYREF

  swprintf_s<22>(v5, L"%I64u");
  return CTpArgumentSet::SetArgumentString(this, a2, v5);
}
