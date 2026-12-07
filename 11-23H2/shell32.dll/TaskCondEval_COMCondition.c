/*
 * XREFs of ?TaskCondEval_COMCondition@@YAJPEAUINamedPropertyStore@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DllGetClassObject
 *     INamedPropertyStore_GetString
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TaskCondEval_COMCondition(struct INamedPropertyStore *a1, int *a2)
{
  int String; // ebx
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-20h] BYREF
  IID rclsid; // [rsp+48h] [rbp-18h] BYREF

  *a2 = 0;
  String = INamedPropertyStore_GetString((__int64 *)a1, (__int64)L"CLSID", (PWSTR *)&pv);
  if ( String >= 0 )
  {
    String = -2147467259;
    if ( (unsigned int)GUIDFromStringW((__int64)pv, (__int64)&rclsid) )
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
        {
          String = (*(__int64 (__fastcall **)(__int64, struct INamedPropertyStore *, int *))(*(_QWORD *)v7 + 24LL))(
                     v7,
                     a1,
                     a2);
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v7);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)String;
}
