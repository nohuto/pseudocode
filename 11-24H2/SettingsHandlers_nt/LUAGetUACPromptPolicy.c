/*
 * XREFs of LUAGetUACPromptPolicy @ 0x1802AC924
 * Callers:
 *     ?get_IsEnabled@CPCSystemAssociateMSAId@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800F3630 (-get_IsEnabled@CPCSystemAssociateMSAId@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetProperty@CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801F25B0 (-GetProperty@CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@.c)
 *     ?GetProperty@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801F2CA0 (-GetProperty@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 * Callees:
 *     ?LUApGetPromptSettingDWORD@@YAJPEBG0KPEAW4SETTINGFLAG@@PEAK2@Z @ 0x1802AC72C (-LUApGetPromptSettingDWORD@@YAJPEBG0KPEAW4SETTINGFLAG@@PEAK2@Z.c)
 *     Feature_RemoveAutoElevationForShadowAdmin__private_IsEnabledDeviceUsageNoInline @ 0x1802AC89C (Feature_RemoveAutoElevationForShadowAdmin__private_IsEnabledDeviceUsageNoInline.c)
 *     LUAIsShadowAdminEnabled @ 0x1802ACB28 (LUAIsShadowAdminEnabled.c)
 *     LUAIsUserUACAdmin @ 0x1802ACB74 (LUAIsUserUACAdmin.c)
 */

__int64 __fastcall LUAGetUACPromptPolicy(unsigned __int16 *a1, int *a2)
{
  int v2; // edi
  int PromptSettingDWORD; // eax
  unsigned int v6; // ebx
  const unsigned __int16 *v7; // rcx
  unsigned int v8; // r12d
  unsigned int v9; // r15d
  int v10; // r14d
  int v11; // eax
  const wchar_t *v12; // rdx
  unsigned int v13; // ebx
  unsigned int v14; // ebx
  unsigned int v15; // ebx
  unsigned int v16; // ebx
  unsigned int v17; // ebx
  bool v18; // zf
  unsigned int *v20; // [rsp+20h] [rbp-10h]
  unsigned int *v21; // [rsp+20h] [rbp-10h]
  unsigned int v22; // [rsp+60h] [rbp+30h] BYREF
  unsigned int v23; // [rsp+68h] [rbp+38h] BYREF

  *(_DWORD *)a1 = 0;
  v23 = 0;
  v22 = 0;
  v2 = 3;
  *a2 = 3;
  PromptSettingDWORD = LUApGetPromptSettingDWORD(
                         a1,
                         (const WCHAR *)L"EnableLUA",
                         1u,
                         (enum SETTINGFLAG *)&v23,
                         v20,
                         &v22);
  v6 = v22;
  if ( PromptSettingDWORD < 0 )
    v6 = 1;
  v22 = 0;
  v8 = LUAIsUserUACAdmin(&v22);
  if ( (v8 & 0x80000000) == 0 )
  {
    v9 = v22;
    *(_DWORD *)a1 = v22;
    if ( !v6 )
    {
      *a2 = 0;
      return v8;
    }
    v22 = 0;
    v10 = 0;
    v23 = 0;
    if ( v9 )
    {
      v11 = LUAIsShadowAdminEnabled();
      v12 = L"ConsentPromptBehaviorEnhancedAdmin";
      v7 = L"ConsentPromptBehaviorAdmin";
      v13 = v11 != 0 ? 2 : 5;
      if ( !v11 )
        v12 = L"ConsentPromptBehaviorAdmin";
      LOBYTE(v10) = v11 != 0;
    }
    else
    {
      v13 = 3;
      v12 = L"ConsentPromptBehaviorUser";
    }
    if ( (int)LUApGetPromptSettingDWORD(v7, (const WCHAR *)v12, 5u, (enum SETTINGFLAG *)&v22, v21, &v23) >= 0 && !v22 )
      v13 = v23;
    if ( !v13 )
    {
      *a2 = 1;
      return v8;
    }
    v14 = v13 - 1;
    if ( v14 && (v15 = v14 - 1) != 0 )
    {
      v16 = v15 - 1;
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( v17 )
        {
          if ( v17 != 1 )
            return v8;
          if ( v9 )
          {
            v18 = v10 == 0;
            goto LABEL_24;
          }
        }
      }
    }
    else if ( v10 )
    {
      v18 = (unsigned int)Feature_RemoveAutoElevationForShadowAdmin__private_IsEnabledDeviceUsageNoInline() == 0;
LABEL_24:
      if ( v18 )
        v2 = 2;
    }
    *a2 = v2;
  }
  return v8;
}
