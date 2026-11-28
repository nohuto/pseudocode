/*
 * XREFs of ?GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z @ 0x180110DDC
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18010C0A0 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x1801103F8 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x180110A48 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ?StringCchPrintfW@@YAJPEA_W_KPEB_WZZ @ 0x18013A6B8 (-StringCchPrintfW@@YAJPEA_W_KPEB_WZZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18017DA58 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTpUtils::GetXblSandboxId(struct CString *this)
{
  int v2; // ebx
  HMODULE Library; // rax
  HMODULE v4; // rdi
  FARPROC ProcAddress; // rax
  LSTATUS v6; // eax
  int v7; // eax
  unsigned __int64 v8; // rax
  void *pvData; // rdi
  LSTATUS ValueW; // eax
  wchar_t *v11; // rdi
  DWORD pulDeviceFamily; // [rsp+48h] [rbp-59h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-51h] BYREF
  wchar_t *v15[2]; // [rsp+58h] [rbp-49h] BYREF
  _BYTE v16[56]; // [rsp+68h] [rbp-39h] BYREF
  _BYTE v17[24]; // [rsp+A0h] [rbp-1h] BYREF
  wchar_t v18[8]; // [rsp+B8h] [rbp+17h] BYREF
  __int128 v19; // [rsp+C8h] [rbp+27h]

  v15[0] = 0LL;
  v15[1] = 0LL;
  v2 = 0;
  pulDeviceFamily = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( pulDeviceFamily == 5 )
  {
    Library = LoadLibraryExW(L"XboxLiveTitleId.dll", 0LL, 0x800u);
    v4 = Library;
    if ( Library )
    {
      ProcAddress = GetProcAddress(Library, "GetSystemXboxLiveInfo");
      if ( ProcAddress )
      {
        if ( !((unsigned int (__fastcall *)(__int64, _BYTE *))ProcAddress)(1LL, v16) )
        {
          *(_OWORD *)v18 = 0LL;
          v19 = 0LL;
          StringCchPrintfW(v18, 0x10uLL, L"%S", v17);
          CString::Copy((CString *)v15, v18);
        }
      }
      else
      {
        v2 = -2147467263;
      }
      FreeLibrary(v4);
    }
    else
    {
      v2 = -2147467263;
    }
    goto LABEL_27;
  }
  pulDeviceFamily = 0;
  v2 = -2147467259;
  hkey = HKEY_LOCAL_MACHINE;
  v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\XboxLive", 0, 0x101u, &hkey);
  if ( v6 )
  {
    v7 = ERROR_HR_FROM_WIN32(v6);
  }
  else
  {
    if ( !RegGetValueW(hkey, 0LL, L"Sandbox", 2u, 0LL, 0LL, &pulDeviceFamily) )
    {
      v8 = 2 * (((unsigned __int64)pulDeviceFamily >> 1) + 1);
      if ( !is_mul_ok(((unsigned __int64)pulDeviceFamily >> 1) + 1, 2uLL) )
        v8 = -1LL;
      pvData = operator new[](v8, (const struct std::nothrow_t *)&std::nothrow);
      if ( pvData )
      {
        ValueW = RegGetValueW(hkey, 0LL, L"Sandbox", 2u, 0LL, pvData, &pulDeviceFamily);
        if ( ValueW )
        {
          v2 = ERROR_HR_FROM_WIN32(ValueW);
        }
        else
        {
          v2 = CString::Copy((CString *)v15, (const wchar_t *)pvData);
          if ( v2 >= 0 )
            v2 = 0;
        }
        operator delete[](pvData);
      }
      goto LABEL_22;
    }
    v7 = CString::Copy((CString *)v15, L"RETAIL");
  }
  v2 = v7;
LABEL_22:
  if ( hkey && hkey != HKEY_LOCAL_MACHINE )
    RegCloseKey(hkey);
  if ( v2 < 0 )
  {
    CString::Copy((CString *)v15, L"RETAIL");
    v2 = 0;
  }
LABEL_27:
  v11 = v15[0];
  CString::Copy(this, v15[0]);
  if ( v11 )
    operator delete[](v11);
  return (unsigned int)v2;
}
