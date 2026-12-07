/*
 * XREFs of CDrives_AddPages
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 *     ?CDrives_AddPage@@YAHPEBU_PROPSHEETPAGEW@@P6AHPEAU_PSP@@_J@Z2@Z
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z
 *     ?CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z
 *     ?CreateDriveProps@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDriveProps@@@Z
 *     ?IDA_ILClone@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU_IDA@@I@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DataObj_GetHIDA
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDrives_AddPages(
        struct IDataObject *a1,
        unsigned int (__fastcall *a2)(HPROPSHEETPAGE, __int64),
        __int64 a3)
{
  struct _IDA *HIDA; // rax
  const struct _IDA *v7; // rsi
  UINT v8; // r14d
  ITEMIDLIST *v9; // rdi
  int v10; // eax
  unsigned int v11; // ebx
  int DriveNumberW; // eax
  int DriveTypeW; // eax
  struct _PROPSHEETPAGEW v15; // [rsp+20h] [rbp-E0h] BYREF
  struct CDriveProps *v16; // [rsp+90h] [rbp-70h] BYREF
  ITEMIDLIST *v17; // [rsp+110h] [rbp+10h] BYREF
  STGMEDIUM v18; // [rsp+118h] [rbp+18h] BYREF
  _BYTE v19[528]; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+378h] [rbp+278h]

  memset(&v18, 0, sizeof(v18));
  HIDA = DataObj_GetHIDA(a1, &v18);
  v7 = HIDA;
  if ( !HIDA )
  {
    CDrives_AddPagesForMountedVolume(a1, a2, a3);
    goto LABEL_19;
  }
  v8 = 0;
  if ( !HIDA->cidl )
  {
LABEL_19:
    v11 = 0;
    goto LABEL_20;
  }
  while ( 1 )
  {
    v9 = (ITEMIDLIST *)IDA_ILClone(v7, v8);
    v17 = v9;
    if ( !v9 )
    {
      break;
    }
    memset_0(&v15, 0, 0xE8uLL);
    v10 = CreateDriveProps(v9, &v16);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1929LL,
        (__int64)"shell\\shell32\\drvx.cpp",
        (const char *)(unsigned int)v10);
      CoTaskMemFree(v9);
      goto LABEL_20;
    }
    v15.dwSize = 232;
    v15.dwFlags = 0;
    v15.hInstance = g_hinst;
    v15.pszTemplate = (LPCWSTR)1080;
    v15.pfnDlgProc = (DLGPROC)_DrvGeneralDlgProc;
    memset_0(v19, 0, 0x208uLL);
    if ( v7->cidl > 1 )
    {
      (*(void (__fastcall **)(struct CDriveProps *, _BYTE *, __int64))(*(_QWORD *)v16 + 40LL))(v16, v19, 260LL);
      v15.dwFlags = 8;
      v15.pszTitle = (LPCWSTR)v19;
    }
    if ( !(unsigned int)CDrives_AddPage(&v15, (__int64 (__fastcall *)(HPROPSHEETPAGE, __int64))a2, a3) )
    {
      CoTaskMemFree(v9);
      goto LABEL_19;
    }
    if ( v7->cidl == 1 )
    {
      DriveNumberW = PathGetDriveNumberW(*((LPCWSTR *)v16 + 1));
      if ( DriveNumberW == -1 )
      {
        DriveTypeW = GetDriveTypeW(*((LPCWSTR *)v16 + 1));
      }
      else
      {
        DriveTypeW = DriveType(DriveNumberW);
      }
      CDrives_AddPagesHelper(&v15, DriveTypeW, (__int64 (__fastcall *)(HPROPSHEETPAGE, __int64))a2, a3);
    }
    CoTaskMemFree(v9);
    if ( ++v8 >= v7->cidl )
    {
      goto LABEL_19;
    }
  }
  v11 = -2147024882;
  wil::details::in1diag3::Return_Hr(retaddr, 1926LL, (__int64)"shell\\shell32\\drvx.cpp", (const char *)0x8007000ELL);
  wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&v17);
LABEL_20:
  ReleaseStgMedium(&v18);
  return v11;
}
