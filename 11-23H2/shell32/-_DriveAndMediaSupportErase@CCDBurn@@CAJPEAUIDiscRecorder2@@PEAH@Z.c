/*
 * XREFs of ?_DriveAndMediaSupportErase@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAH@Z @ 0x1802641F4
 * Callers:
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z @ 0x18026C37C (-_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_IsMediaSupportedForImapiOperation@CCDBurn@@CAJPEAUIDiscFormat2@@PEAUIDiscRecorder2@@PEAH@Z @ 0x180268C70 (-_IsMediaSupportedForImapiOperation@CCDBurn@@CAJPEAUIDiscFormat2@@PEAUIDiscRecorder2@@PEAH@Z.c)
 *     ?_IsRecorderSupportedForImapiOperation@CCDBurn@@CAJPEAUIDiscFormat2@@PEAUIDiscRecorder2@@PEAH@Z @ 0x180268E28 (-_IsRecorderSupportedForImapiOperation@CCDBurn@@CAJPEAUIDiscFormat2@@PEAUIDiscRecorder2@@PEAH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCDBurn::_DriveAndMediaSupportErase(struct IDiscRecorder2 *a1, int *a2)
{
  HRESULT Instance; // ebx
  int v6; // [rsp+30h] [rbp-28h] BYREF
  struct IDiscFormat2 *v7; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0;
  v7 = 0LL;
  Instance = CoCreateInstance(
               &CLSID_MsftDiscFormat2Erase,
               0LL,
               0x17u,
               &GUID_27354156_8f64_5b0f_8f00_5d77afbe261e,
               (LPVOID *)&v7);
  if ( Instance >= 0 )
  {
    Instance = CCDBurn::_IsRecorderSupportedForImapiOperation(v7, a1, &v6);
    if ( Instance >= 0 )
    {
      if ( v6 )
      {
        Instance = CCDBurn::_IsMediaSupportedForImapiOperation(v7, a1, &v6);
        if ( Instance >= 0 )
          *a2 = v6;
      }
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v7);
  return (unsigned int)Instance;
}
