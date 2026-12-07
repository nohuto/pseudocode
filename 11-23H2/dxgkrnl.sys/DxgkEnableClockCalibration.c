/*
 * XREFs of ?DxgkEnableClockCalibration@@YAXE@Z
 * Callers:
 *     ?DxgkEtwEnableCallback@@YAXKK_K@Z
 * Callees:
 *     ?EnableClockCalibration@DXGGLOBAL@@QEAAXE@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 */

void __fastcall DxgkEnableClockCalibration(char a1)
{
  DXGGLOBAL *Global; // rax

  Global = DXGGLOBAL::GetGlobal();
  DXGGLOBAL::EnableClockCalibration(Global, a1);
}
