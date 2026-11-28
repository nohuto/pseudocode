/*
 * XREFs of ?GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0PEAPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x18000FB80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18000FE10 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z @ 0x18003DA30 (-GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x1801C7320 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Details@WRL@Microsoft@@YAJPEAPEAUIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Z @ 0x180203028 (--$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPo.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::GetPosition(
        DataPersistence::CDataPersistence *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IOcclusionBasedApplicationViewPosition **a4)
{
  unsigned __int32 v5; // eax
  unsigned int v6; // ebx
  int v8; // eax
  struct IOcclusionBasedApplicationViewPosition *v9; // rax
  HKEY v10; // rcx
  __int64 v11; // rdx
  unsigned __int64 v12; // r9
  unsigned int lpData; // [rsp+20h] [rbp-60h]
  struct IOcclusionBasedApplicationViewPosition *v14; // [rsp+30h] [rbp-50h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-48h] BYREF
  DWORD cbData; // [rsp+40h] [rbp-40h] BYREF
  BYTE Data[16]; // [rsp+48h] [rbp-38h] BYREF
  __int128 v18; // [rsp+58h] [rbp-28h]
  __int64 v19; // [rsp+68h] [rbp-18h]
  int v20; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  *a4 = 0LL;
  v14 = 0LL;
  hKey = 0LL;
  if ( DataPersistence::CDataPersistence::GetRegKey(
         (DataPersistence::CDataPersistence *)((char *)this - 144),
         a2,
         a3,
         0,
         &hKey) < 0 )
  {
    v6 = -2147023728;
    v11 = 364LL;
    goto LABEL_13;
  }
  cbData = 44;
  v19 = 0LL;
  v20 = 0;
  *(_OWORD *)Data = 0LL;
  v18 = 0LL;
  v5 = RegQueryValueExW(hKey, L"Positions", 0LL, 0LL, Data, &cbData);
  if ( v5 )
  {
    v6 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x164,
           (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
           (const char *)v5,
           lpData);
LABEL_4:
    CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
    return v6;
  }
  if ( cbData != 44 )
  {
    v6 = -2147019873;
    v11 = 357LL;
LABEL_13:
    v12 = v6;
    goto LABEL_14;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IOcclusionBasedApplicationViewPosition,tagWINDOWPLACEMENT &>(
         &v14,
         Data);
  v6 = v8;
  if ( v8 < 0 )
  {
    v12 = (unsigned int)v8;
    v11 = 359LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)v12,
      lpData);
    goto LABEL_4;
  }
  v9 = v14;
  v10 = hKey;
  v14 = 0LL;
  hKey = 0LL;
  *a4 = v9;
  if ( v10 )
    RegCloseKey(v10);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  return 0LL;
}
