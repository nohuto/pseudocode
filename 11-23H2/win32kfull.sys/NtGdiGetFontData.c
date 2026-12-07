/*
 * XREFs of NtGdiGetFontData
 * Callers:
 *     <none>
 * Callees:
 *     ??0EUDCCountRegion@@QEAA@AEAUSESSION_GLOBALS@Full@Gre@@@Z
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?ulGetFontData@@YAKPEAUHDC__@@KKPEAXKW4EntryPoint@RFONTOBJ@@@Z
 *     memmove
 */

__int64 __fastcall NtGdiGetFontData(__int64 a1, unsigned int a2, unsigned int a3, void *a4, unsigned int a5)
{
  unsigned __int8 *v9; // rdi
  unsigned int FontData; // ebx
  __int64 v11; // rax
  __int64 v13; // rax
  ULONG64 v14; // rax
  _BYTE v15[56]; // [rsp+38h] [rbp-50h] BYREF

  v9 = 0LL;
  FontData = -1;
  if ( !a5 )
  {
    v11 = SGDGetSessionState(a1);
    EUDCCountRegion::EUDCCountRegion((EUDCCountRegion *)v15, *(struct Gre::Full::SESSION_GLOBALS **)(v11 + 32));
    FontData = ulGetFontData(a1, a2, a3, 0LL, 0);
LABEL_3:
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v15);
    return FontData;
  }
  if ( a5 <= 0x2710000 )
  {
    v9 = (unsigned __int8 *)AllocFreeTmpBuffer(a5);
  }
  if ( v9 )
  {
    v13 = SGDGetSessionState(a1);
    EUDCCountRegion::EUDCCountRegion((EUDCCountRegion *)v15, *(struct Gre::Full::SESSION_GLOBALS **)(v13 + 32));
    FontData = ulGetFontData(a1, a2, a3, v9, a5);
    if ( FontData != -1 )
    {
      if ( FontData > a5 )
      {
        FontData = -1;
      }
      if ( FontData != -1 )
      {
        v14 = (ULONG64)a4 + FontData;
        if ( v14 > MmUserProbeAddress || v14 <= (unsigned __int64)a4 )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(a4, v9, FontData);
      }
    }
    FreeTmpBuffer((__int64)v9);
    goto LABEL_3;
  }
  return FontData;
}
