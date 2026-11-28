/*
 * XREFs of ?GetCapacity@CFileSystemDriveProps@@UEAAJPEA_K0@Z @ 0x18031EB30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemFromParsingName @ 0x1800A95A0 (SHCreateItemFromParsingName.c)
 *     ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z @ 0x1800BDE9C (--0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801F0050 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z @ 0x18031FCF8 (-Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFileSystemDriveProps::GetCapacity(PCWSTR *this, struct IBindCtx *a2, ULARGE_INTEGER *a3)
{
  const unsigned __int16 *v6; // rdx
  HRESULT v7; // eax
  unsigned int LastError; // ebx
  const char *v9; // r9
  struct tagVARIANT v11; // [rsp+20h] [rbp-50h] BYREF
  void *ppv; // [rsp+38h] [rbp-38h] BYREF
  IBindCtx *pbc; // [rsp+40h] [rbp-30h] BYREF
  ULARGE_INTEGER TotalNumberOfBytes; // [rsp+48h] [rbp-28h] BYREF
  ULARGE_INTEGER FreeBytesAvailableToCaller; // [rsp+50h] [rbp-20h] BYREF
  ULARGE_INTEGER TotalNumberOfFreeBytes; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  a2->lpVtbl = 0LL;
  a3->QuadPart = 0LL;
  wil::ShellBindContextHelper::ShellBindContextHelper(&pbc, a2);
  v11.vt = 19;
  v11.lVal = 16;
  wil::ShellBindContextHelper::Set((wil::ShellBindContextHelper *)&pbc, v6, &v11);
  ppv = 0LL;
  v7 = SHCreateItemFromParsingName(this[1], pbc, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  LastError = v7;
  if ( v7 >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, struct IBindCtx *))(*(_QWORD *)ppv + 152LL))(
           ppv,
           &PKEY_FreeSpace,
           a2) < 0
      || (*(int (__fastcall **)(void *, const PROPERTYKEY *, ULARGE_INTEGER *))(*(_QWORD *)ppv + 152LL))(
           ppv,
           &PKEY_Capacity,
           a3) < 0 )
    {
      FreeBytesAvailableToCaller.QuadPart = 0LL;
      TotalNumberOfBytes.QuadPart = 0LL;
      TotalNumberOfFreeBytes.QuadPart = 0LL;
      if ( !GetDiskFreeSpaceExW(this[1], &FreeBytesAvailableToCaller, &TotalNumberOfBytes, &TotalNumberOfFreeBytes) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x128,
                      (__int64)"shell\\shell32\\drvx.cpp",
                      v9);
        goto LABEL_9;
      }
      *a3 = TotalNumberOfBytes;
      a2->lpVtbl = (struct IBindCtxVtbl *)FreeBytesAvailableToCaller;
    }
    LastError = 0;
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x11B,
    (int)"shell\\shell32\\drvx.cpp",
    (const char *)(unsigned int)v7);
LABEL_9:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&pbc);
  return LastError;
}
