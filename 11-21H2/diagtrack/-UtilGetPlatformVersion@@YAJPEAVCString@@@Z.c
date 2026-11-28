/*
 * XREFs of ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x18011041C
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x18010EBF8 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ?UtilCustomizeBuildLabEx@@YAJPEAVCString@@PEB_WK@Z @ 0x18010C570 (-UtilCustomizeBuildLabEx@@YAJPEAVCString@@PEB_WK@Z.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18010F6C4 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?UtilGetBuildBranch@@YAJPEAVCString@@@Z @ 0x180110008 (-UtilGetBuildBranch@@YAJPEAVCString@@@Z.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEAHH@Z @ 0x180110308 (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEAHH@Z.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x1801103F8 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x180110A48 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     WPP_SF_D @ 0x180177C28 (WPP_SF_D.c)
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18017DA58 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall UtilGetPlatformVersion(void **this, __int64 a2, __int64 a3, __int64 a4)
{
  wchar_t *v5; // rsi
  unsigned int DWORD; // r12d
  int v7; // ebx
  LSTATUS v8; // eax
  unsigned __int64 v9; // rax
  void *v10; // rdi
  LSTATUS ValueW; // eax
  int v12; // eax
  wchar_t *v13; // rdx
  int v14; // eax
  int v16; // eax
  int v17; // eax
  DWORD pvData; // [rsp+28h] [rbp-48h]
  wchar_t *v19[2]; // [rsp+40h] [rbp-30h] BYREF
  wchar_t *v20[2]; // [rsp+50h] [rbp-20h] BYREF
  wchar_t *v21; // [rsp+60h] [rbp-10h] BYREF
  __int64 v22; // [rsp+68h] [rbp-8h]
  DWORD pcbData; // [rsp+A8h] [rbp+38h] BYREF
  HKEY hkey; // [rsp+B0h] [rbp+40h] BYREF

  v19[0] = 0LL;
  v19[1] = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v5 = 0LL;
  v20[0] = 0LL;
  v20[1] = 0LL;
  DWORD = UtilRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            (const wchar_t *)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
            L"UBR",
            a4,
            0LL,
            pvData);
  pcbData = 0;
  hkey = HKEY_LOCAL_MACHINE;
  v7 = -2147467259;
  v8 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion", 0, 0x101u, &hkey);
  if ( v8 )
  {
    v16 = ERROR_HR_FROM_WIN32(v8);
LABEL_28:
    v7 = v16;
    goto LABEL_32;
  }
  if ( RegGetValueW(hkey, 0LL, L"BuildLabEx", 2u, 0LL, 0LL, &pcbData) )
  {
    v16 = CString::Copy((CString *)v19, (const wchar_t *)&LocaleName);
    goto LABEL_28;
  }
  v9 = 2 * (((unsigned __int64)pcbData >> 1) + 1);
  if ( !is_mul_ok(((unsigned __int64)pcbData >> 1) + 1, 2uLL) )
    v9 = -1LL;
  v10 = operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
  {
    ValueW = RegGetValueW(hkey, 0LL, L"BuildLabEx", 2u, 0LL, v10, &pcbData);
    if ( ValueW )
    {
      v7 = ERROR_HR_FROM_WIN32(ValueW);
    }
    else
    {
      v7 = CString::Copy((CString *)v19, (const wchar_t *)v10);
      if ( v7 >= 0 )
        v7 = 0;
    }
    operator delete[](v10);
  }
LABEL_32:
  if ( hkey && hkey != HKEY_LOCAL_MACHINE )
    RegCloseKey(hkey);
  if ( v7 >= 0 )
  {
    v12 = CString::Copy((CString *)v20, v19[0]);
    v7 = v12;
    if ( v12 < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          180LL,
          &WPP_1f2dd780360431d712a1c92e2d04d1da_Traceguids,
          (unsigned int)v12);
      CString::UnInitialize(this, 0);
    }
    else
    {
      UtilGetBuildBranch((struct CString *)&v21);
      v5 = v21;
      if ( !v21 || (v13 = v21, !HIDWORD(v22)) )
        v13 = 0LL;
      v14 = UtilCustomizeBuildLabEx((const wchar_t **)v19, v13, DWORD);
      if ( v14 < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            181LL,
            &WPP_1f2dd780360431d712a1c92e2d04d1da_Traceguids,
            (unsigned int)v14);
        v17 = CString::Copy((CString *)this, v20[0]);
        v7 = v17;
        if ( v17 < 0
          && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            182LL,
            &WPP_1f2dd780360431d712a1c92e2d04d1da_Traceguids,
            (unsigned int)v17);
        }
      }
      else
      {
        v7 = CString::Copy((CString *)this, v19[0]);
      }
    }
    if ( v20[0] )
      operator delete[](v20[0]);
    if ( v5 )
      operator delete[](v5);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        179LL,
        &WPP_1f2dd780360431d712a1c92e2d04d1da_Traceguids,
        (unsigned int)v7);
    if ( *this )
      *(_WORD *)*this = 0;
    *((_DWORD *)this + 3) = 0;
  }
  if ( v19[0] )
    operator delete[](v19[0]);
  return (unsigned int)v7;
}
