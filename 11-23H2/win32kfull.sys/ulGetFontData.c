/*
 * XREFs of ?ulGetFontData@@YAKPEAUHDC__@@KKPEAXKW4EntryPoint@RFONTOBJ@@@Z
 * Callers:
 *     NtGdiGetFontData
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ?ulGetFontData2@@YAKAEAVDCOBJ@@KKPEAXKAEBUTag@RFONTOBJ@@@Z
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall ulGetFontData(__int64 a1, unsigned int a2, unsigned int a3, unsigned __int8 *a4, unsigned int a5)
{
  unsigned int FontData2; // ebx
  _DWORD v10[4]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v11[4]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v12[32]; // [rsp+60h] [rbp-28h] BYREF

  DCOBJ::DCOBJ((DCOBJ *)v11, a1);
  if ( v11[0] )
  {
    v10[1] = *(unsigned __int16 *)(v11[0] + 12LL);
    v10[0] = 21;
    FontData2 = ulGetFontData2((struct DCOBJ *)v11, a2, a3, a4, a5, (const struct RFONTOBJ::Tag *)v10);
    if ( v11[0] )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v11);
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v12);
    return FontData2;
  }
  else
  {
    EngSetLastError(6u);
    DCOBJ::~DCOBJ((DCOBJ *)v11);
    return 0xFFFFFFFFLL;
  }
}
