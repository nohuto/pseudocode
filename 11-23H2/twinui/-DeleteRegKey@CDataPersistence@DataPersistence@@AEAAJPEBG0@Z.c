/*
 * XREFs of ?DeleteRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0@Z @ 0x180203CD8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b250194da9e84a13c341162b6015d89d__const_&_::Run @ 0x180204200 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b250194da9e84a13c341162b6015d8_ea_180204200.c)
 * Callees:
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z @ 0x18003DA30 (-GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x1801C7320 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::DeleteRegKey(
        DataPersistence::CDataPersistence *this,
        char *a2,
        const WCHAR *a3)
{
  int RegKey; // eax
  HKEY v5; // rcx
  LSTATUS v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  HKEY hKey; // [rsp+58h] [rbp+20h] BYREF

  hKey = 0LL;
  RegKey = DataPersistence::CDataPersistence::GetRegKey(this, a2, 0LL, 1, &hKey);
  v5 = hKey;
  if ( RegKey < 0 )
  {
    hKey = 0LL;
    if ( v5 )
      RegCloseKey(v5);
    return 0LL;
  }
  else
  {
    if ( *a3 )
    {
      v6 = RegDeleteKeyExW(hKey, a3, 0xF003Fu, 0);
      v7 = v6;
      if ( v6 > 0 )
        v7 = (unsigned __int16)v6 | 0x80070000;
    }
    else
    {
      v8 = RegDeleteTreeW(hKey, 0LL);
      if ( v8 > 0 )
        v8 = (unsigned __int16)v8 | 0x80070000;
      v7 = v8;
    }
    CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
    return v7;
  }
}
