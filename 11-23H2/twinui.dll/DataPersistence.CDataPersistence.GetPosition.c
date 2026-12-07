/*
 * XREFs of ?GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0PEAPEAUIOcclusionBasedApplicationViewPosition@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Details@WRL@Microsoft@@YAJPEAPEAUIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Z
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     __security_check_cookie
 */

__int64 __fastcall DataPersistence::CDataPersistence::GetPosition(
        DataPersistence::CDataPersistence *this,
        char *a2,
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
  struct IOcclusionBasedApplicationViewPosition *v13; // [rsp+30h] [rbp-50h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-48h] BYREF
  DWORD cbData; // [rsp+40h] [rbp-40h] BYREF
  BYTE Data[16]; // [rsp+48h] [rbp-38h] BYREF
  __int128 v17; // [rsp+58h] [rbp-28h]
  __int64 v18; // [rsp+68h] [rbp-18h]
  int v19; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  *a4 = 0LL;
  v13 = 0LL;
  hKey = 0LL;
  if ( (int)DataPersistence::CDataPersistence::GetRegKey(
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
  v18 = 0LL;
  v19 = 0;
  *(_OWORD *)Data = 0LL;
  v17 = 0LL;
  v5 = RegQueryValueExW(hKey, L"Positions", 0LL, 0LL, Data, &cbData);
  if ( v5 )
  {
    v6 = wil::details::in1diag3::Return_Win32(
           retaddr,
           356LL,
           (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
           (const char *)v5);
LABEL_4:
    CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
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
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IOcclusionBasedApplicationViewPosition,tagWINDOWPLACEMENT &>(
         (void **)&v13,
         (__int128 *)Data);
  v6 = v8;
  if ( v8 < 0 )
  {
    v12 = (unsigned int)v8;
    v11 = 359LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)v12);
    goto LABEL_4;
  }
  v9 = v13;
  v10 = hKey;
  v13 = 0LL;
  hKey = 0LL;
  *a4 = v9;
  if ( v10 )
  {
    RegCloseKey(v10);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  return 0LL;
}
