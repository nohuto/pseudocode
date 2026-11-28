/*
 * XREFs of ?GetValue@CShareRegBoolWithFlushSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800AAB20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall SystemSettings::DataModel::CShareRegBoolWithFlushSetting::GetValue(
        SystemSettings::DataModel::CShareRegBoolWithFlushSetting *this,
        const CHAR *a2)
{
  char v3; // bl
  __int64 v4; // rcx
  int pvData; // [rsp+48h] [rbp+10h] BYREF
  DWORD pcbData; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  if ( !SHWindowsPolicy(POLID_DisableMFUTracking, a2) )
  {
    v4 = *((_QWORD *)this + 11);
    pvData = *(unsigned __int8 *)(v4 + 24);
    pcbData = 4;
    SHGetValueW(*(HKEY *)(v4 + 32), *(LPCWSTR *)(v4 + 40), *(LPCWSTR *)(v4 + 48), 0LL, &pvData, &pcbData);
    return pvData == 1;
  }
  return v3;
}
