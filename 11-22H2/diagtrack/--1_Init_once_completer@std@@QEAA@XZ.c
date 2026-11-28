/*
 * XREFs of ??1_Init_once_completer@std@@QEAA@XZ @ 0x1802C4BFC
 * Callers:
 *     ??$call_once@V_lambda_0e64988457575224279dcb6d61e61bdd_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_0e64988457575224279dcb6d61e61bdd_@@@Z @ 0x18015DDA0 (--$call_once@V_lambda_0e64988457575224279dcb6d61e61bdd_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lamb.c)
 *     std::call_once__lambda_1f3a3bbf8058074bb6023fb9d8b1f8a6___ @ 0x1802C468C (std--call_once__lambda_1f3a3bbf8058074bb6023fb9d8b1f8a6___.c)
 *     ?ReverseProg@RE2@re2@@AEBAPEAVProg@2@XZ @ 0x1802C65B0 (-ReverseProg@RE2@re2@@AEBAPEAVProg@2@XZ.c)
 *     std::call_once__lambda_ebcf45f6870af36d59ffd7287c1f30f9___ @ 0x1802C6EDC (std--call_once__lambda_ebcf45f6870af36d59ffd7287c1f30f9___.c)
 *     std::call_once__lambda_1cc409417f92532b96b55331e510808a__re2::Prog___ @ 0x1802D3A78 (std--call_once__lambda_1cc409417f92532b96b55331e510808a__re2--Prog___.c)
 *     std::call_once__lambda_54bccf8b4485b23b0366741540b6ea4e__re2::Prog___ @ 0x1802D3B58 (std--call_once__lambda_54bccf8b4485b23b0366741540b6ea4e__re2--Prog___.c)
 *     std::call_once__lambda_bf334149d2e3cdf0c4aa3c314cda37e2__re2::Prog___ @ 0x1802D3BFC (std--call_once__lambda_bf334149d2e3cdf0c4aa3c314cda37e2__re2--Prog___.c)
 *     _std::call_once__lambda_bf334149d2e3cdf0c4aa3c314cda37e2__re2::Prog____::_1_::dtor$0 @ 0x18036932F (_std--call_once__lambda_bf334149d2e3cdf0c4aa3c314cda37e2__re2--Prog____--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Init_once_completer::~_Init_once_completer(std::_Init_once_completer *this)
{
  if ( !InitOnceComplete(*(LPINIT_ONCE *)this, *((_DWORD *)this + 2), 0LL) )
    abort();
}
