/*
 * XREFs of ?CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z @ 0x180066400
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800684A0 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001C0D4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x180069D68 (-ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 *     ?_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z @ 0x18006A284 (-_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z.c)
 *     ?_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x18006A5B8 (-_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::CloneTheme(
        RTL_SRWLOCK *this,
        struct ITheme *a2,
        struct ITheme **a3)
{
  RTL_SRWLOCK *v5; // r13
  int CustomThemePath; // edi
  RTL_SRWLOCK *v7; // rsi
  RTL_SRWLOCK *v8; // rbx
  OLECHAR *Ptr; // r15
  SystemSettings::DataModel::CHighContrastHelper *v10; // rcx
  SystemSettings::DataModel::CHighContrastTheme *v11; // rcx
  unsigned __int64 v12; // r8
  int v13; // eax
  int v14; // r14d
  signed int LastError; // eax
  OLECHAR *v16; // r14
  struct ITheme *v17; // rcx
  OLECHAR *v18; // r15
  __int64 v19; // r14
  RTL_SRWLOCK *v20; // rbx
  int Ptr_high; // r13d
  unsigned int v22; // r12d
  RTL_SRWLOCK *v23; // r14
  __int64 v24; // r15
  __int64 v26; // [rsp+28h] [rbp-D8h]
  struct ITheme *v27; // [rsp+30h] [rbp-D0h] BYREF
  OLECHAR *v28; // [rsp+38h] [rbp-C8h]
  LPCWSTR lpExistingFileName; // [rsp+40h] [rbp-C0h] BYREF
  RTL_SRWLOCK *v30; // [rsp+48h] [rbp-B8h]
  RTL_SRWLOCK *v31; // [rsp+50h] [rbp-B0h]
  struct ITheme **v32; // [rsp+58h] [rbp-A8h]
  GUID pguid; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR NewFileName[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszPath[264]; // [rsp+280h] [rbp+180h] BYREF

  v32 = a3;
  v5 = this;
  v31 = this;
  CustomThemePath = -2147467259;
  v7 = this + 44;
  AcquireSRWLockShared(this + 44);
  v8 = v7;
  v30 = v7;
  Ptr = (OLECHAR *)v5[34].Ptr;
  v28 = Ptr;
  v5[34].Ptr = 0LL;
  if ( v7 )
  {
    ReleaseSRWLockShared(v7);
    v8 = 0LL;
    v30 = 0LL;
  }
  *a3 = 0LL;
  if ( SystemSettings::DataModel::CHighContrastTheme::_IsModified((SystemSettings::DataModel::CHighContrastTheme *)v5)
    && !(unsigned int)SystemSettings::DataModel::CHighContrastHelper::ValidateThemeName(
                        v10,
                        (const unsigned __int16 *)Ptr) )
  {
    v27 = 0LL;
    CustomThemePath = (*(__int64 (__fastcall **)(struct ITheme *, struct ITheme **))(*(_QWORD *)a2 + 576LL))(a2, &v27);
    if ( CustomThemePath < 0 )
      goto LABEL_43;
    memset_0(NewFileName, 0, 0x208uLL);
    CustomThemePath = (*(__int64 (__fastcall **)(struct ITheme *, __int64, LPCWSTR *))(*(_QWORD *)a2 + 280LL))(
                        a2,
                        0xFFFFFFFFLL,
                        &lpExistingFileName);
    if ( CustomThemePath < 0 )
      goto LABEL_43;
    memset_0(pszPath, 0, 0x208uLL);
    CustomThemePath = SystemSettings::DataModel::CHighContrastTheme::_GetCustomThemePath(
                        v11,
                        (unsigned __int16 *)pszPath,
                        v12);
    if ( CustomThemePath >= 0 )
    {
      v13 = SHCreateDirectory(0LL, pszPath);
      CustomThemePath = v13;
      if ( v13 > 0 )
        CustomThemePath = (unsigned __int16)v13 | 0x80070000;
      if ( (int)(CustomThemePath + 0x80000000) < 0 || CustomThemePath == -2147024713 )
      {
        CustomThemePath = StringCchPrintfW((wchar_t *)NewFileName, 260LL, L"%s\\%s.theme", pszPath, Ptr);
        if ( CustomThemePath >= 0 )
        {
          v14 = 2;
          while ( PathFileExistsW(NewFileName) )
          {
            LODWORD(v26) = v14;
            CustomThemePath = StringCchPrintfW((wchar_t *)NewFileName, 260LL, L"%s\\%s (%d).theme", pszPath, Ptr, v26);
            ++v14;
            if ( CustomThemePath < 0 )
              goto LABEL_22;
          }
          if ( !CopyFileW(lpExistingFileName, NewFileName, 0) )
          {
            LastError = GetLastError();
            CustomThemePath = LastError;
            if ( LastError > 0 )
              CustomThemePath = (unsigned __int16)LastError | 0x80070000;
            if ( CustomThemePath >= 0 )
              CustomThemePath = -2147467259;
          }
        }
      }
    }
LABEL_22:
    SysFreeString((BSTR)lpExistingFileName);
    if ( CustomThemePath < 0 )
      goto LABEL_43;
    v16 = SysAllocString(NewFileName);
    v17 = v27;
    if ( !v16 )
    {
      CustomThemePath = -2147024882;
      goto LABEL_44;
    }
    CustomThemePath = (*(__int64 (__fastcall **)(struct ITheme *, OLECHAR *))(*(_QWORD *)v27 + 288LL))(v27, v16);
    if ( CustomThemePath >= 0 )
    {
      if ( CoCreateGuid(&pguid) >= 0 )
        (*(void (__fastcall **)(struct ITheme *, GUID *))(*(_QWORD *)v27 + 128LL))(v27, &pguid);
      CustomThemePath = (*(__int64 (__fastcall **)(struct ITheme *))(*(_QWORD *)v27 + 400LL))(v27);
      if ( CustomThemePath >= 0 )
      {
        CustomThemePath = (*(__int64 (__fastcall **)(struct ITheme *))(*(_QWORD *)v27 + 544LL))(v27);
        if ( CustomThemePath >= 0 )
        {
          v18 = SysAllocString(Ptr);
          if ( v18 )
          {
            CustomThemePath = (*(__int64 (__fastcall **)(struct ITheme *, OLECHAR *))(*(_QWORD *)v27 + 32LL))(v27, v18);
            SysFreeString(v18);
          }
          else
          {
            CustomThemePath = -2147024882;
          }
          Ptr = v28;
        }
      }
    }
    SysFreeString(v16);
    v19 = 0LL;
    if ( CustomThemePath < 0 )
    {
LABEL_43:
      v17 = v27;
    }
    else
    {
      v20 = v31;
      while ( (unsigned int)v19 < 8 )
      {
        AcquireSRWLockShared(v7);
        *(_QWORD *)&pguid.Data1 = v7;
        Ptr_high = HIDWORD(v20[v19 + 35].Ptr);
        v22 = (unsigned int)v20[v19 + 35].Ptr;
        if ( v7 )
        {
          ReleaseSRWLockShared(v7);
          *(_QWORD *)&pguid.Data1 = 0LL;
        }
        if ( Ptr_high != v22 )
          (*(void (__fastcall **)(struct ITheme *, wchar_t *, _QWORD))(*(_QWORD *)v27 + 584LL))(
            v27,
            (&off_1802779F0)[2 * (unsigned int)v19],
            v22);
        v19 = (unsigned int)(v19 + 1);
      }
      v17 = 0LL;
      *v32 = v27;
      v8 = v30;
      v5 = v31;
      Ptr = v28;
    }
LABEL_44:
    if ( v17 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v17 + 16LL))(v17);
    }
  }
  CoTaskMemFree(Ptr);
  v23 = v5 + 35;
  v24 = 8LL;
  do
  {
    AcquireSRWLockExclusive(v7);
    LODWORD(v23->Ptr) = HIDWORD(v23->Ptr);
    if ( v7 )
      ReleaseSRWLockExclusive(v7);
    ++v23;
    --v24;
  }
  while ( v24 );
  if ( v8 )
    ReleaseSRWLockShared(v8);
  return (unsigned int)CustomThemePath;
}
