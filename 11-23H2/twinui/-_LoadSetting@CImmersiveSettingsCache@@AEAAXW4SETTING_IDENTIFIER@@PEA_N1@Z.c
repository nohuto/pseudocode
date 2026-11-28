/*
 * XREFs of ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z @ 0x180045A68
 * Callers:
 *     ?_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x180045764 (-_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

bool __fastcall CImmersiveSettingsCache::_LoadSetting(_BOOL8 a1, int a2, char *a3, bool *a4)
{
  char v4; // si
  void **v5; // rbx
  char v6; // r10
  __int64 (__fastcall *v9)(void **); // rax
  _QWORD *v10; // rcx
  __int64 v11; // rax
  const WCHAR *v12; // r8
  const WCHAR *v13; // rdx
  char v14; // bp
  char v15; // r14
  LSTATUS ValueW; // eax
  signed int v17; // ecx
  bool v18; // dl
  bool result; // al
  int v20; // eax
  bool v21; // zf
  bool v22; // zf
  _BOOL8 pvData; // [rsp+70h] [rbp+8h] BYREF
  DWORD pdwType; // [rsp+80h] [rbp+18h] BYREF
  DWORD pcbData; // [rsp+88h] [rbp+20h] BYREF

  pvData = a1;
  v4 = *a3;
  v5 = (void **)&unk_1804420A0;
  v6 = *a3;
  while ( *(_DWORD *)v5 != a2 )
  {
    v5 += 7;
    if ( v5 == &CImmersiveSettingsCache::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'} )
      goto LABEL_16;
  }
  v9 = (__int64 (__fastcall *)(void **))v5[6];
  if ( v9 )
  {
    v6 = v9(v5);
    goto LABEL_16;
  }
  v10 = v5[1];
  v11 = *v10 - POLID_NULL;
  if ( *v10 == POLID_NULL )
    v11 = v10[1];
  if ( v11 )
  {
    v20 = ((__int64 (*)(void))v5[2])();
    if ( v20 )
    {
      v21 = v20 == 1;
LABEL_22:
      v6 = v21;
      goto LABEL_16;
    }
  }
  v12 = (const WCHAR *)v5[4];
  v13 = (const WCHAR *)v5[3];
  v14 = *((_BYTE *)v5 + 41);
  v15 = *((_BYTE *)v5 + 40);
  pdwType = 0;
  pcbData = 4;
  ValueW = RegGetValueW(HKEY_CURRENT_USER, v13, v12, 0x10000012u, &pdwType, &pvData, &pcbData);
  v17 = ValueW;
  if ( !ValueW )
  {
    LOWORD(v17) = 13;
    if ( pdwType == 4 )
    {
      if ( (unsigned int)pvData <= 1 )
      {
        v17 = 0;
        v22 = pvData;
LABEL_29:
        v18 = v22;
LABEL_11:
        if ( v17 <= 0 )
          goto LABEL_13;
        goto LABEL_12;
      }
    }
    else if ( pcbData == 4 && (unsigned __int16)(pvData - 48) <= 1u )
    {
      v17 = 0;
      v22 = pvData == 49;
      goto LABEL_29;
    }
    v18 = pvData;
    goto LABEL_12;
  }
  v18 = pvData;
  if ( ValueW != 234 )
    goto LABEL_11;
  LOWORD(v17) = 13;
LABEL_12:
  v17 = (unsigned __int16)v17 | 0x80070000;
LABEL_13:
  v6 = v15;
  if ( v17 >= 0 )
    v6 = v18;
  if ( v14 )
  {
    v21 = v6 == 0;
    goto LABEL_22;
  }
LABEL_16:
  *a3 = v6;
  result = v4 != v6;
  *a4 = v4 != v6;
  return result;
}
