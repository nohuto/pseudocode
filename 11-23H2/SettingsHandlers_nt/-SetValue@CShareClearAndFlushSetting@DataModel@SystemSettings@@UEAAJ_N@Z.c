/*
 * XREFs of ?SetValue@CShareClearAndFlushSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800A87B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z @ 0x180052C68 (--$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ClearQuickLinksForShare @ 0x1802210C8 (ClearQuickLinksForShare.c)
 */

__int64 __fastcall SystemSettings::DataModel::CShareClearAndFlushSetting::SetValue(
        SystemSettings::DataModel::CShareClearAndFlushSetting *this,
        unsigned __int8 a2)
{
  __int64 v2; // rax
  LSTATUS v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // edi
  signed int v8; // ebx
  int v10; // [rsp+30h] [rbp-28h] BYREF
  __int16 dwItem1; // [rsp+38h] [rbp-20h] BYREF
  int v12; // [rsp+3Ah] [rbp-1Eh]
  int v13; // [rsp+3Eh] [rbp-1Ah]
  __int16 v14; // [rsp+42h] [rbp-16h]

  v2 = *((_QWORD *)this + 11);
  v10 = a2;
  v4 = SHSetValueW(*(HKEY *)(v2 + 32), *(LPCWSTR *)(v2 + 40), *(LPCWSTR *)(v2 + 48), 4u, &v10, 4u);
  v7 = 0;
  v8 = v4;
  if ( v4 > 0 )
    v8 = (unsigned __int16)v4 | 0x80070000;
  if ( v8 >= 0 )
  {
    if ( a2 )
    {
      v7 = dword_1803866FC;
    }
    else
    {
      v8 = ClearQuickLinksForShare(v6, v5);
      if ( v8 >= 0 )
      {
        v14 = 0;
        dwItem1 = 10;
        v12 = 17;
        v13 = 4;
        SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
      }
    }
    WinSqmSetDWORD(0LL, 8940LL, v7);
    byte_1803866F8 = a2;
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>((__int64)SystemSettings::DataModel::g_ShareEnabledSingleton);
  }
  return (unsigned int)v8;
}
