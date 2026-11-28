/*
 * XREFs of ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEAKPEA_N@Z @ 0x180045628
 * Callers:
 *     ?_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x180045764 (-_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

bool __fastcall CImmersiveSettingsCache::_LoadSetting(__int64 a1, int a2, int *a3, bool *a4)
{
  int v4; // edi
  char *v5; // rcx
  int v6; // eax
  __int64 (*v9)(void); // rax
  const WCHAR *v10; // r14
  const WCHAR *v11; // r15
  int v12; // ebp
  LSTATUS ValueW; // eax
  bool v14; // sf
  LSTATUS v15; // eax
  signed int v16; // ecx
  bool result; // al
  __int64 pvData; // [rsp+70h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+80h] [rbp+18h] BYREF
  DWORD v20; // [rsp+88h] [rbp+20h] BYREF

  pvData = a1;
  v4 = *a3;
  v5 = (char *)&unk_180441C90;
  v6 = *a3;
  while ( *(_DWORD *)v5 != a2 )
  {
    v5 += 40;
    if ( v5 == (char *)&unk_1804420A0 )
      goto LABEL_13;
  }
  v9 = (__int64 (*)(void))*((_QWORD *)v5 + 4);
  if ( v9 )
  {
    v6 = v9();
  }
  else
  {
    LODWORD(pvData) = 0;
    v10 = (const WCHAR *)*((_QWORD *)v5 + 2);
    v11 = (const WCHAR *)*((_QWORD *)v5 + 1);
    v12 = *((_DWORD *)v5 + 6);
    pcbData = 4;
    ValueW = RegGetValueW(HKEY_CURRENT_USER, v11, v10, 0x10u, 0LL, &pvData, &pcbData);
    v14 = ValueW < 0;
    if ( ValueW > 0 )
      v14 = 1;
    if ( v14 )
    {
      v20 = 4;
      v15 = RegGetValueW(HKEY_LOCAL_MACHINE, v11, v10, 0x10u, 0LL, &pvData, &v20);
      v16 = v15;
      if ( v15 > 0 )
        v16 = (unsigned __int16)v15 | 0x80070000;
      v6 = pvData;
      if ( v16 < 0 )
        v6 = v12;
    }
    else
    {
      v6 = pvData;
    }
  }
LABEL_13:
  *a3 = v6;
  result = v4 != v6;
  *a4 = result;
  return result;
}
