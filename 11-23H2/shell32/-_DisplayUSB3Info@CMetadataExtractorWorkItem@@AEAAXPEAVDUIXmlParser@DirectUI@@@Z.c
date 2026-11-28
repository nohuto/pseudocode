/*
 * XREFs of ?_DisplayUSB3Info@CMetadataExtractorWorkItem@@AEAAXPEAVDUIXmlParser@DirectUI@@@Z @ 0x18051200C
 * Callers:
 *     ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x18050FFF0 (-Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_AddDUIUSBElement@CMetadataExtractorWorkItem@@AEAAXPEBGPEAVDUIXmlParser@DirectUI@@@Z @ 0x18051106C (-_AddDUIUSBElement@CMetadataExtractorWorkItem@@AEAAXPEBGPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     GetUSB3DiskSpeedDisplayInformation @ 0x180693704 (GetUSB3DiskSpeedDisplayInformation.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CMetadataExtractorWorkItem::_DisplayUSB3Info(
        CMetadataExtractorWorkItem *this,
        struct DirectUI::DUIXmlParser *a2)
{
  __int64 v4; // rcx
  int DriveNumberW; // eax
  const unsigned __int16 *v6; // rdx
  int v7; // [rsp+20h] [rbp-28h] BYREF
  LPCWSTR pszPath; // [rsp+28h] [rbp-20h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 45) == 1 )
  {
    v4 = *(_QWORD *)(*((_QWORD *)this + 18) + 288LL);
    v9 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 64LL))(v4, 0LL, &v9) < 0 )
      goto LABEL_13;
    pszPath = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v9 + 40LL))(v9, 2147844096LL, &pszPath) < 0 )
      goto LABEL_13;
    if ( PathIsRootW(pszPath) )
    {
      DriveNumberW = PathGetDriveNumberW(pszPath);
      if ( DriveNumberW != -1
        && !(unsigned int)GetUSB3DiskSpeedDisplayInformation((unsigned int)(DriveNumberW + 65), &v7) )
      {
        if ( v7 == 1 )
        {
          v6 = L"PreviewUSB3CanBeFaster";
LABEL_11:
          CMetadataExtractorWorkItem::_AddDUIUSBElement(this, v6, a2);
          goto LABEL_12;
        }
        if ( v7 == 2 )
        {
          v6 = L"PreviewUSB3Connected";
          goto LABEL_11;
        }
      }
    }
LABEL_12:
    CoTaskMemFree((LPVOID)pszPath);
LABEL_13:
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v9);
  }
}
