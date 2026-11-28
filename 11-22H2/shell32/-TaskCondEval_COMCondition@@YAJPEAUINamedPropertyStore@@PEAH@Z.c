/*
 * XREFs of ?TaskCondEval_COMCondition@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803CA980
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     DllGetClassObject @ 0x18009FDD0 (DllGetClassObject.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     INamedPropertyStore_GetString @ 0x180647108 (INamedPropertyStore_GetString.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TaskCondEval_COMCondition(struct INamedPropertyStore *a1, int *a2)
{
  HRESULT String; // ebx
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-20h] BYREF
  IID rclsid; // [rsp+48h] [rbp-18h] BYREF

  *a2 = 0;
  String = INamedPropertyStore_GetString(a1, L"CLSID", &pv);
  if ( String >= 0 )
  {
    String = -2147467259;
    if ( (unsigned int)GUIDFromStringW(pv, &rclsid) )
    {
      ppv = 0LL;
      String = DllGetClassObject(&rclsid, &GUID_00000001_0000_0000_c000_000000000046, &ppv);
      if ( String >= 0 )
      {
        v7 = 0LL;
        String = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                   ppv,
                   0LL,
                   &GUID_f5907272_8c27_426e_bed9_c84b4e34afc5,
                   &v7);
        if ( String >= 0 )
          String = (*(__int64 (__fastcall **)(__int64, struct INamedPropertyStore *, int *))(*(_QWORD *)v7 + 24LL))(
                     v7,
                     a1,
                     a2);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v7);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)String;
}
