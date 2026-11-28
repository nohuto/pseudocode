/*
 * XREFs of ?SetValue@CAccSPIBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180080880
 * Callers:
 *     ?SetValue@CMouseKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18006E5C0 (-SetValue@CMouseKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccSPIBooleanSetting::SetValue(
        SystemSettings::DataModel::CAccSPIBooleanSetting *this,
        unsigned __int8 a2)
{
  signed int v4; // edi
  __int64 v5; // rsi
  unsigned __int8 v6; // cl
  int v7; // eax
  int v8; // ebx
  int v9; // edx
  int v10; // ecx
  int v11; // ecx
  signed int LastError; // eax

  v4 = 1;
  (*(void (__fastcall **)(SystemSettings::DataModel::CAccSPIBooleanSetting *))(*(_QWORD *)this + 264LL))(this);
  v5 = *((_QWORD *)this + 11);
  v6 = a2 ^ 1;
  v7 = 0;
  if ( !*(_BYTE *)(v5 + 48) )
    v6 = a2;
  v8 = *((_DWORD *)this + 53);
  v9 = v6;
  v10 = *(_DWORD *)(v5 + 44);
  LOBYTE(v7) = (v10 & v8) != 0;
  if ( v9 != v7 )
  {
    if ( (_BYTE)v9 )
      v11 = v8 | v10;
    else
      v11 = v8 & ~v10;
    *((_DWORD *)this + 53) = v11;
    *((_DWORD *)this + 52) = *(_DWORD *)(v5 + 40);
    if ( SystemParametersInfoW(*(_DWORD *)(v5 + 36), *(_DWORD *)(v5 + 40), (char *)this + 208, 3u) )
    {
      v4 = 0;
      SendNotifyMessageW(HWND_BROADCAST, 0x1Au, *(unsigned int *)(v5 + 36), 0LL);
    }
    else
    {
      *((_DWORD *)this + 53) = v8;
      LastError = GetLastError();
      v4 = LastError;
      if ( LastError > 0 )
        v4 = (unsigned __int16)LastError | 0x80070000;
      if ( v4 >= 0 )
        return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v4;
}
