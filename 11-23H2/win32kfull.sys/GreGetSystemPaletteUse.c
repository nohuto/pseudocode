/*
 * XREFs of GreGetSystemPaletteUse
 * Callers:
 *     ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 *     CreateScreenPalette
 *     NtGdiGetSystemPaletteUse
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall GreGetSystemPaletteUse(__int64 a1)
{
  unsigned int v1; // edi
  __int64 v2; // rbx
  int v3; // edi
  _QWORD v5[4]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v6[40]; // [rsp+40h] [rbp-28h] BYREF
  char v7; // [rsp+78h] [rbp+10h] BYREF

  v1 = 0;
  DCOBJ::DCOBJ((DCOBJ *)v5, a1);
  if ( v5[0] )
  {
    v2 = *(_QWORD *)(v5[0] + 48LL);
    DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v7);
    if ( (*(_DWORD *)(v2 + 2140) & 0x100) != 0 )
    {
      v3 = *(_DWORD *)(*(_QWORD *)(v2 + 1776) + 24LL);
      if ( (v3 & 0x1000) != 0 )
      {
        v1 = 2;
      }
      else
      {
        v1 = (v3 & 0x10000 | 0x8000u) >> 15;
      }
    }
    DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v7);
    if ( v5[0] )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v5);
    }
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v6);
  return v1;
}
