/*
 * XREFs of ?GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0PEAPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x180020640
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z @ 0x1800208D0 (-GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180020E6C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Details@WRL@Microsoft@@YAJPEAPEAUIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Z @ 0x1801E660C (--$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPo.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::GetPosition(
        DataPersistence::CDataPersistence *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IOcclusionBasedApplicationViewPosition **a4)
{
  unsigned __int32 v5; // eax
  unsigned int v6; // ebx
  HKEY v7; // rcx
  __int64 v9; // rdx
  int v10; // eax
  unsigned __int64 v11; // r9
  struct IOcclusionBasedApplicationViewPosition *v12; // rax
  unsigned int lpData; // [rsp+20h] [rbp-60h]
  DWORD cbData; // [rsp+30h] [rbp-50h] BYREF
  struct IOcclusionBasedApplicationViewPosition *v15; // [rsp+38h] [rbp-48h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-40h] BYREF
  BYTE Data[16]; // [rsp+48h] [rbp-38h] BYREF
  __int128 v18; // [rsp+58h] [rbp-28h]
  __int64 v19; // [rsp+68h] [rbp-18h]
  int v20; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  *a4 = 0LL;
  v15 = 0LL;
  hKey = 0LL;
  if ( DataPersistence::CDataPersistence::GetRegKey(
         (DataPersistence::CDataPersistence *)((char *)this - 144),
         a2,
         a3,
         0,
         &hKey) < 0 )
  {
    v6 = -2147023728;
    v9 = 364LL;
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
    goto LABEL_4;
  }
  if ( cbData != 44 )
  {
    v6 = -2147019873;
    v9 = 357LL;
LABEL_13:
    v11 = v6;
    goto LABEL_14;
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v15);
  v10 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IOcclusionBasedApplicationViewPosition,tagWINDOWPLACEMENT &>(
          &v15,
          Data);
  v6 = v10;
  if ( v10 >= 0 )
  {
    v12 = v15;
    v15 = 0LL;
    v6 = 0;
    *a4 = v12;
    goto LABEL_4;
  }
  v11 = (unsigned int)v10;
  v9 = 359LL;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
    (const char *)v11);
LABEL_4:
  v7 = hKey;
  hKey = 0LL;
  if ( v7 )
    RegCloseKey(v7);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v15);
  return v6;
}
