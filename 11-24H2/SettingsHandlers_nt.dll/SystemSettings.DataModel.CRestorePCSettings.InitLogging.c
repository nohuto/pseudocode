/*
 * XREFs of ?InitLogging@CRestorePCSettings@DataModel@SystemSettings@@AEAAXXZ
 * Callers:
 *     ??0CRestorePCSettings@DataModel@SystemSettings@@QEAA@XZ
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall SystemSettings::DataModel::CRestorePCSettings::InitLogging(
        SystemSettings::DataModel::CRestorePCSettings *this)
{
  __int64 v1; // [rsp+20h] [rbp-248h]
  __int64 v2; // [rsp+28h] [rbp-240h]
  WCHAR Dst; // [rsp+40h] [rbp-228h] BYREF
  _BYTE v4[526]; // [rsp+42h] [rbp-226h] BYREF

  Dst = 0;
  memset_0(v4, 0, 0x206uLL);
  if ( ExpandEnvironmentStringsW(L"%SystemRoot%\\Panther", &Dst, 0x104u) )
  {
    CreateDirectoryW(&Dst, 0LL);
    LODWORD(v2) = 0;
    LODWORD(v1) = 50393088;
    WdsInitialize((__int64)L"Recoverysettings", 1LL, (__int64)&Dst, (__int64)&Dst, v1, v2, 0LL);
  }
}
