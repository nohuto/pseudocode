/*
 * XREFs of ?GetCapacity@CFileSystemDriveProps@@UEAAJPEA_K0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHCreateItemFromParsingName
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFileSystemDriveProps::GetCapacity(PCWSTR *this, struct IBindCtx *a2, ULARGE_INTEGER *a3)
{
  HRESULT v6; // eax
  unsigned int LastError; // ebx
  const char *v8; // r9
  struct tagVARIANT v10; // [rsp+20h] [rbp-50h] BYREF
  void *ppv; // [rsp+38h] [rbp-38h] BYREF
  IBindCtx *pbc; // [rsp+40h] [rbp-30h] BYREF
  ULARGE_INTEGER TotalNumberOfBytes; // [rsp+48h] [rbp-28h] BYREF
  ULARGE_INTEGER FreeBytesAvailableToCaller; // [rsp+50h] [rbp-20h] BYREF
  ULARGE_INTEGER TotalNumberOfFreeBytes; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  a2->lpVtbl = 0LL;
  a3->QuadPart = 0LL;
  wil::ShellBindContextHelper::ShellBindContextHelper(&pbc, a2);
  v10.vt = 19;
  v10.lVal = 16;
  wil::ShellBindContextHelper::Set(&pbc, L"SHBindCtxPathType", &v10);
  ppv = 0LL;
  v6 = SHCreateItemFromParsingName(this[1], pbc, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  LastError = v6;
  if ( v6 >= 0 )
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
                      (void *)0x12F,
                      (__int64)"shell\\shell32\\drvx.cpp",
                      v8);
        goto LABEL_9;
      }
      *a3 = TotalNumberOfBytes;
      a2->lpVtbl = (struct IBindCtxVtbl *)FreeBytesAvailableToCaller;
    }
    LastError = 0;
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 290LL, (__int64)"shell\\shell32\\drvx.cpp", (const char *)(unsigned int)v6);
LABEL_9:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&pbc);
  return LastError;
}
