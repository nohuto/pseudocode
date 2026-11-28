/*
 * XREFs of ?GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z @ 0x180010200
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z @ 0x18003DA50 (-GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x1801C7890 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::GetPreferredLaunchWindowingMode(
        DataPersistence::CDataPersistence *this,
        const unsigned __int16 *a2,
        enum PREFERRED_LAUNCH_WINDOWING_MODE *a3)
{
  LSTATUS ValueW; // eax
  bool v5; // sf
  HKEY v7; // rcx
  int pdwType; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD pcbData; // [rsp+50h] [rbp+8h] BYREF
  int pvData; // [rsp+60h] [rbp+18h] BYREF
  HKEY hkey; // [rsp+68h] [rbp+20h] BYREF

  *(_DWORD *)a3 = 0;
  hkey = 0LL;
  if ( DataPersistence::CDataPersistence::GetRegKey(
         (DataPersistence::CDataPersistence *)((char *)this - 152),
         a2,
         0LL,
         0,
         &hkey) < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A8,
      (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)0x80070490LL,
      pdwType);
    CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hkey);
    return 2147943568LL;
  }
  else
  {
    pcbData = 4;
    ValueW = RegGetValueW(hkey, L"PreferredLaunchWindowingMode", 0LL, 0x10u, 0LL, &pvData, &pcbData);
    v5 = ValueW < 0;
    if ( ValueW > 0 )
      v5 = 1;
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
        RegCloseKey(v7);
    }
    return 0LL;
  }
}
