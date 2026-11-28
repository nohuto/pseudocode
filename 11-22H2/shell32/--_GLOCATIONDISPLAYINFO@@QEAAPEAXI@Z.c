/*
 * XREFs of ??_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z @ 0x1804D067C
 * Callers:
 *     ?_ThreadProc@CProgressDialog@@AEAAKXZ @ 0x1800370D0 (-_ThreadProc@CProgressDialog@@AEAAKXZ.c)
 *     ??1?$CAutoMemPtr@ULOCATIONDISPLAYINFO@@@@QEAA@XZ @ 0x1804D061C (--1-$CAutoMemPtr@ULOCATIONDISPLAYINFO@@@@QEAA@XZ.c)
 *     ?UpdateLocations@CProgressDialog@@UEAAJPEAUIShellItem@@00@Z @ 0x1804D1560 (-UpdateLocations@CProgressDialog@@UEAAJPEAUIShellItem@@00@Z.c)
 *     ?_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDISPLAYINFO@@@Z @ 0x1804D2970 (-_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDI.c)
 *     ?_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z @ 0x1804D2C54 (-_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z.c)
 *     ?_UpdateItemName@CProgressDialog@@AEAAJXZ @ 0x1804D3578 (-_UpdateItemName@CProgressDialog@@AEAAJXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
LOCATIONDISPLAYINFO *__fastcall LOCATIONDISPLAYINFO::`scalar deleting destructor'(LOCATIONDISPLAYINFO *this)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)*((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  CoTaskMemFree(v2);
  v3 = *(void **)this;
  *(_QWORD *)this = 0LL;
  CoTaskMemFree(v3);
  operator delete(this);
  return this;
}
