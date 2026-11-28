/*
 * XREFs of ?TaskCondEval_IsConnectedToInternet@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803CA6C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TaskCondEval_IsConnectedToInternet(struct INamedPropertyStore *a1, int *a2)
{
  int v3; // ebx
  __int16 v5; // [rsp+30h] [rbp-28h] BYREF
  LPVOID v6; // [rsp+38h] [rbp-20h] BYREF

  v3 = 0;
  *a2 = 0;
  v6 = 0LL;
  if ( CoCreateInstance(
         &GUID_dcb00c01_570f_4a9b_8d69_199fdba5723b,
         0LL,
         0x17u,
         &GUID_dcb00000_570f_4a9b_8d69_199fdba5723b,
         &v6) >= 0
    && (*(int (__fastcall **)(LPVOID, __int16 *))(*(_QWORD *)v6 + 88LL))(v6, &v5) >= 0 )
  {
    LOBYTE(v3) = v5 == -1;
    *a2 = v3;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v6);
  return 0LL;
}
