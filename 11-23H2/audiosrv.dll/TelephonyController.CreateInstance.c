/*
 * XREFs of ?CreateInstance@TelephonyController@@SAJPEAPEAUITelephonyController@@@Z
 * Callers:
 *     ?Initialize@PhoneTopology@@MEAAJPEAUIMMDevice@@@Z
 * Callees:
 *     ??0TelephonyController@@IEAA@XZ
 *     ??1?$CComPtrBase@VPhoneTopology@@@ATL@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?GetSupportedCellularRoutingPairs@TelephonyController@@AEAAJXZ
 *     ?GetSupportedVolumeStepping@TelephonyController@@AEAAJXZ
 *     ?Initialize@TelephonyController@@IEAAJXZ
 *     ?ResetCallState@TelephonyController@@AEAAJXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TelephonyController::CreateInstance(struct ITelephonyController **a1)
{
  unsigned int v2; // ebx
  TelephonyController *v3; // rax
  __int64 v4; // rdx
  TelephonyController *v5; // rax
  struct ITelephonyController *v6; // rdi
  int SupportedCellularRoutingPairs; // eax
  __int64 v8; // rdx
  TelephonyController *v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v10 = 0LL;
  if ( !a1 )
  {
    v2 = -2147467261;
    goto LABEL_13;
  }
  *a1 = 0LL;
  v3 = (TelephonyController *)operator new(0xE0uLL);
  v10 = v3;
  if ( !v3 )
  {
    v10 = 0LL;
    goto LABEL_12;
  }
  v5 = TelephonyController::TelephonyController(v3, v4);
  v6 = v5;
  v10 = v5;
  if ( !v5 )
  {
LABEL_12:
    v2 = -2147024882;
    goto LABEL_13;
  }
  SupportedCellularRoutingPairs = TelephonyController::Initialize(v5);
  if ( SupportedCellularRoutingPairs < 0
    || (SupportedCellularRoutingPairs = TelephonyController::GetSupportedCellularRoutingPairs(v6),
        SupportedCellularRoutingPairs < 0)
    || (SupportedCellularRoutingPairs = TelephonyController::GetSupportedVolumeStepping(v6, v8),
        SupportedCellularRoutingPairs < 0)
    || (SupportedCellularRoutingPairs = TelephonyController::ResetCallState(v6), SupportedCellularRoutingPairs < 0) )
  {
    v2 = SupportedCellularRoutingPairs;
  }
  else
  {
    v10 = 0LL;
    *a1 = v6;
  }
LABEL_13:
  ATL::CComPtrBase<PhoneTopology>::~CComPtrBase<PhoneTopology>((__int64 *)&v10);
  return v2;
}
