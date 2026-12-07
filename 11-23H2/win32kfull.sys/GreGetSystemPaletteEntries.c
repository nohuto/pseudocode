/*
 * XREFs of GreGetSystemPaletteEntries
 * Callers:
 *     CreateScreenPalette
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ?ulGetEntries@XEPALOBJ@@QEAAKKKPEAUtagPALETTEENTRY@@H@Z
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall GreGetSystemPaletteEntries(__int64 a1, unsigned int a2, unsigned int a3, struct tagPALETTEENTRY *a4)
{
  unsigned int Entries; // edi
  __int64 v8; // rbx
  _BYTE v10[8]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v11; // [rsp+38h] [rbp-50h] BYREF
  _QWORD v12[4]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v13[32]; // [rsp+60h] [rbp-28h] BYREF

  Entries = 0;
  DCOBJ::DCOBJ((DCOBJ *)v12, a1);
  if ( v12[0] )
  {
    v8 = *(_QWORD *)(v12[0] + 48LL);
    DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v10);
    if ( (*(_DWORD *)(v8 + 2140) & 0x100) != 0 )
    {
      v11 = *(_QWORD *)(v8 + 1776);
      Entries = XEPALOBJ::ulGetEntries((XEPALOBJ *)&v11, a2, a3, a4, 1);
    }
    DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v10);
    if ( v12[0] )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v12);
    }
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v13);
  return Entries;
}
