/*
 * XREFs of LUAGetUACPromptPolicy @ 0x18025A560
 * Callers:
 *     ?get_IsEnabled@CPCSystemAssociateMSAId@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800930F0 (-get_IsEnabled@CPCSystemAssociateMSAId@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetProperty@CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180199780 (-GetProperty@CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@.c)
 *     ?GetProperty@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180199EA0 (-GetProperty@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 * Callees:
 *     ?LUApGetPromptSettingDWORD@@YAJPEBG0KPEAW4SETTINGFLAG@@PEAK2@Z @ 0x18025A3FC (-LUApGetPromptSettingDWORD@@YAJPEBG0KPEAW4SETTINGFLAG@@PEAK2@Z.c)
 *     LUAIsUserUACAdmin @ 0x18025A710 (LUAIsUserUACAdmin.c)
 */

__int64 __fastcall LUAGetUACPromptPolicy(unsigned __int16 *a1, _DWORD *a2)
{
  int PromptSettingDWORD; // eax
  unsigned int v5; // esi
  const unsigned __int16 *v6; // rcx
  int v7; // ebp
  unsigned int v8; // ebx
  const wchar_t *v9; // rdx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int *v16; // [rsp+20h] [rbp-38h]
  unsigned int *v17; // [rsp+20h] [rbp-38h]
  unsigned int v18; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v19; // [rsp+68h] [rbp+10h] BYREF

  *(_DWORD *)a1 = 0;
  *a2 = 3;
  PromptSettingDWORD = LUApGetPromptSettingDWORD(
                         a1,
                         (const WCHAR *)L"EnableLUA",
                         1u,
                         (enum SETTINGFLAG *)&v19,
                         v16,
                         &v18);
  v5 = v18;
  if ( PromptSettingDWORD < 0 )
    v5 = 1;
  v7 = LUAIsUserUACAdmin(&v18);
  if ( v7 >= 0 )
  {
    v8 = v18;
    *(_DWORD *)a1 = v18;
    if ( v5 )
    {
      v9 = L"ConsentPromptBehaviorAdmin";
      if ( !v8 )
        v9 = L"ConsentPromptBehaviorUser";
      if ( (int)LUApGetPromptSettingDWORD(v6, (const WCHAR *)v9, 5u, (enum SETTINGFLAG *)&v18, v17, &v19) < 0 || v18 )
        v10 = v8 != 0 ? 5 : 3;
      else
        v10 = v19;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 && (v12 = v11 - 1) != 0 && (v13 = v12 - 1) != 0 && (v14 = v13 - 1) != 0 )
        {
          if ( v14 == 1 )
            *a2 = 3 - (v8 != 0);
        }
        else
        {
          *a2 = 3;
        }
      }
      else
      {
        *a2 = 1;
      }
    }
    else
    {
      *a2 = 0;
    }
  }
  return (unsigned int)v7;
}
