/*
 * XREFs of ?GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall DataPersistence::CDataPersistence::GetPreferredLaunchWindowingMode(
        DataPersistence::CDataPersistence *this,
        char *a2,
        enum PREFERRED_LAUNCH_WINDOWING_MODE *a3)
{
  LSTATUS ValueW; // eax
  bool v5; // sf
  HKEY v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD pcbData; // [rsp+50h] [rbp+8h] BYREF
  int pvData; // [rsp+60h] [rbp+18h] BYREF
  HKEY hkey; // [rsp+68h] [rbp+20h] BYREF

  *(_DWORD *)a3 = 0;
  hkey = 0LL;
  if ( (int)DataPersistence::CDataPersistence::GetRegKey(
              (DataPersistence::CDataPersistence *)((char *)this - 152),
              a2,
              0LL,
              0,
              &hkey) < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      424LL,
      (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)0x80070490LL);
    CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hkey);
    return 2147943568LL;
  }
  else
  {
    pcbData = 4;
    ValueW = RegGetValueW(hkey, L"PreferredLaunchWindowingMode", 0LL, 0x10u, 0LL, &pvData, &pcbData);
    v5 = ValueW < 0;
    if ( ValueW > 0 )
    {
      v5 = 1;
    }
    if ( v5 )
    {
      CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hkey);
    }
    else
    {
      v7 = hkey;
      hkey = 0LL;
      *(_DWORD *)a3 = pvData;
      if ( v7 )
      {
        RegCloseKey(v7);
      }
    }
    return 0LL;
  }
}
