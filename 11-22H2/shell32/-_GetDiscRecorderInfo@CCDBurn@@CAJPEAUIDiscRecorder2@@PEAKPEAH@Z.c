/*
 * XREFs of ?_GetDiscRecorderInfo@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAKPEAH@Z @ 0x1802668C4
 * Callers:
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x18025D468 (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?MapImapiDriveProfilesToHWDDC@@YAKPEAW4_IMAPI_PROFILE_TYPE@@K@Z @ 0x18025F10C (-MapImapiDriveProfilesToHWDDC@@YAKPEAW4_IMAPI_PROFILE_TYPE@@K@Z.c)
 *     ?_IsRecorderSupportedForImapiOperation@CCDBurn@@CAJPEAUIDiscFormat2@@PEAUIDiscRecorder2@@PEAH@Z @ 0x180268E78 (-_IsRecorderSupportedForImapiOperation@CCDBurn@@CAJPEAUIDiscFormat2@@PEAUIDiscRecorder2@@PEAH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCDBurn::_GetDiscRecorderInfo(struct IDiscRecorder2 *a1, unsigned int *a2, int *a3)
{
  __int64 v6; // rcx
  int v7; // r15d
  HRESULT Instance; // ebx
  int IsRecorderSupportedForImapiOperation; // eax
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  struct IDiscFormat2 *ppv; // [rsp+38h] [rbp-18h] BYREF
  __int64 v13; // [rsp+40h] [rbp-10h] BYREF

  *a3 = 0;
  *a2 = 1;
  v6 = 0LL;
  v13 = 0LL;
  if ( a1 )
  {
    ((void (__fastcall *)(struct IDiscRecorder2 *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
      a1,
      &GUID_27354132_7f64_5b0f_8f00_5d77afbe261e,
      &v13);
    v6 = v13;
  }
  if ( v6 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *, struct IDiscFormat2 **))(*(_QWORD *)v6 + 128LL))(
           v6,
           0LL,
           &pv,
           &ppv);
    if ( v7 >= 0 )
    {
      *a2 = MapImapiDriveProfilesToHWDDC((enum _IMAPI_PROFILE_TYPE *)pv, (unsigned int)ppv);
      CoTaskMemFree(pv);
    }
    ppv = 0LL;
    Instance = CoCreateInstance(
                 &CLSID_MsftDiscFormat2Data,
                 0LL,
                 0x17u,
                 &GUID_27354153_9f64_5b0f_8f00_5d77afbe261e,
                 (LPVOID *)&ppv);
    if ( Instance >= 0 )
    {
      IsRecorderSupportedForImapiOperation = CCDBurn::_IsRecorderSupportedForImapiOperation(ppv, a1, a3);
      Instance = IsRecorderSupportedForImapiOperation;
      if ( v7 < 0 && IsRecorderSupportedForImapiOperation >= 0 && *a3 )
        *a2 |= 2u;
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
    if ( Instance >= 0 && v7 < 0 )
    {
      pv = 0LL;
      Instance = CoCreateInstance(
                   &CLSID_MsftDiscFormat2Erase,
                   0LL,
                   0x17u,
                   &GUID_27354156_8f64_5b0f_8f00_5d77afbe261e,
                   &pv);
      if ( Instance >= 0 )
      {
        Instance = CCDBurn::_IsRecorderSupportedForImapiOperation((struct IDiscFormat2 *)pv, a1, (int *)&ppv);
        if ( Instance >= 0 )
        {
          if ( (_DWORD)ppv )
            *a2 |= 4u;
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&pv);
    }
  }
  else
  {
    Instance = -2147467262;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v13);
  return (unsigned int)Instance;
}
