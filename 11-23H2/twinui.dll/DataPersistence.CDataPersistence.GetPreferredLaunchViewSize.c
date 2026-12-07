/*
 * XREFs of ?GetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 */

__int64 __fastcall DataPersistence::CDataPersistence::GetPreferredLaunchViewSize(
        DataPersistence::CDataPersistence *this,
        char *a2,
        struct tagSIZE *a3)
{
  unsigned __int32 v4; // eax
  unsigned int v5; // ebx
  HKEY v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  DWORD cbData; // [rsp+40h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+50h] [rbp+20h] BYREF
  struct tagSIZE Data; // [rsp+58h] [rbp+28h] BYREF

  *a3 = 0LL;
  Data = 0LL;
  hKey = 0LL;
  if ( (int)DataPersistence::CDataPersistence::GetRegKey(
              (DataPersistence::CDataPersistence *)((char *)this - 152),
              a2,
              0LL,
              0,
              &hKey) < 0 )
  {
    v5 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      473LL,
      (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)0x80070490LL);
    goto LABEL_8;
  }
  cbData = 8;
  v4 = RegQueryValueExW(hKey, L"PreferredLaunchViewSize", 0LL, 0LL, (LPBYTE)&Data, &cbData);
  if ( v4 )
  {
    v5 = wil::details::in1diag3::Return_Win32(
           retaddr,
           466LL,
           (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
           (const char *)v4);
LABEL_8:
    CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
    return v5;
  }
  v6 = hKey;
  hKey = 0LL;
  *a3 = Data;
  if ( v6 )
  {
    RegCloseKey(v6);
  }
  return 0LL;
}
