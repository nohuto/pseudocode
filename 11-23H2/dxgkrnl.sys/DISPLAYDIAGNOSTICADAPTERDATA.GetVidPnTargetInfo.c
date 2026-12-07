/*
 * XREFs of ?GetVidPnTargetInfo@DISPLAYDIAGNOSTICADAPTERDATA@@QEAAPEAVVIDPNTARGETINFO@@I@Z
 * Callers:
 *     ?AddVidPnTargetInfo@DISPLAYDIAGNOSTICADAPTERDATA@@AEAAJPEAVDXGADAPTER@@@Z
 *     ?GetBlackScreenDiagPacket@DISPLAYSTATECHECKER@@AEAAJPEAU_DXGK_DIAG_BLACK_SCREEN_PACKET2@@I@Z
 *     ?NeedLidStateRecovery@DISPLAYSTATECHECKER@@QEAA_NXZ
 * Callees:
 *     <none>
 */

struct VIDPNTARGETINFO *__fastcall DISPLAYDIAGNOSTICADAPTERDATA::GetVidPnTargetInfo(
        DISPLAYDIAGNOSTICADAPTERDATA *this,
        unsigned int a2)
{
  if ( a2 >= 4 )
  {
    return 0LL;
  }
  else
  {
    return (DISPLAYDIAGNOSTICADAPTERDATA *)((char *)this + 248 * a2 + 964);
  }
}
