/*
 * XREFs of ?SetValue@CShareRegBoolWithFlushSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800AB100
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::DataModel::CShareRegBoolWithFlushSetting::SetValue(
        SystemSettings::DataModel::CShareRegBoolWithFlushSetting *this,
        unsigned __int8 a2)
{
  __int64 v2; // rax
  unsigned int v3; // esi
  LSTATUS v4; // ebx
  bool v5; // sf
  int v7; // [rsp+30h] [rbp-28h] BYREF
  __int16 dwItem1; // [rsp+38h] [rbp-20h] BYREF
  int v9; // [rsp+3Ah] [rbp-1Eh]
  int v10; // [rsp+3Eh] [rbp-1Ah]
  __int16 v11; // [rsp+42h] [rbp-16h]

  v2 = *((_QWORD *)this + 11);
  v3 = a2;
  v7 = a2;
  v4 = SHSetValueW(*(HKEY *)(v2 + 32), *(LPCWSTR *)(v2 + 40), *(LPCWSTR *)(v2 + 48), 4u, &v7, 4u);
  v5 = v4 < 0;
  if ( v4 > 0 )
    v5 = 1;
  if ( !v5 )
  {
    v11 = 0;
    dwItem1 = 10;
    v9 = 17;
    v10 = 4;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
    WinSqmSetDWORD(0LL, 9181LL, v3);
  }
  if ( v4 > 0 )
    return (unsigned __int16)v4 | 0x80070000;
  return (unsigned int)v4;
}
