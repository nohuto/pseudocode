/*
 * XREFs of ?SetValue@CAccSPIBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800E14F0
 * Callers:
 *     ?SetValue@CMouseKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800BDE80 (-SetValue@CMouseKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_f46154659c62dd26c5a63c85d45e2232_@@@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_f46154659c62dd26c5a63c85d45e2232_@@@Z @ 0x180045EB8 (--$_Notify@V_lambda_f46154659c62dd26c5a63c85d45e2232_@@@-$CSingletonHelper@W4SettingsACCRefreshC.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180056208 (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccSPIBooleanSetting::SetValue(
        SystemSettings::DataModel::CAccSPIBooleanSetting *this,
        unsigned __int8 a2)
{
  unsigned int Error; // edi
  __int64 v5; // rsi
  unsigned __int8 v6; // cl
  int v7; // eax
  int v8; // ebx
  int v9; // edx
  int v10; // ecx
  int v11; // ecx
  unsigned int *v13; // [rsp+40h] [rbp+8h] BYREF
  int v14; // [rsp+48h] [rbp+10h] BYREF

  Error = 1;
  (*(void (__fastcall **)(SystemSettings::DataModel::CAccSPIBooleanSetting *))(*(_QWORD *)this + 264LL))(this);
  v5 = *((_QWORD *)this + 11);
  v6 = a2 ^ 1;
  v7 = 0;
  if ( !*(_BYTE *)(v5 + 48) )
    v6 = a2;
  v8 = *((_DWORD *)this + 61);
  v9 = v6;
  v10 = *(_DWORD *)(v5 + 44);
  LOBYTE(v7) = (v10 & v8) != 0;
  if ( v9 != v7 )
  {
    if ( (_BYTE)v9 )
      v11 = v8 | v10;
    else
      v11 = v8 & ~v10;
    *((_DWORD *)this + 61) = v11;
    *((_DWORD *)this + 60) = *(_DWORD *)(v5 + 40);
    if ( SystemParametersInfoW(*(_DWORD *)(v5 + 36), *(_DWORD *)(v5 + 40), (char *)this + 240, 3u) )
    {
      Error = 0;
      SendNotifyMessageW(HWND_BROADCAST, 0x1Au, *(unsigned int *)(v5 + 36), 0LL);
    }
    else
    {
      *((_DWORD *)this + 61) = v8;
      Error = ResultFromKnownLastError();
    }
  }
  v14 = 0;
  v13 = (unsigned int *)&v14;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::_Notify<_lambda_f46154659c62dd26c5a63c85d45e2232_>(
    (unsigned __int64)&SystemSettings::DataModel::AccRefreshSingleton::s_instance,
    &v13);
  return Error;
}
