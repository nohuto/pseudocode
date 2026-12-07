/*
 * XREFs of LUAGetUACPromptPolicy
 * Callers:
 *     ?get_IsEnabled@CPCSystemAssociateMSAId@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?GetProperty@CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ?LUApGetPromptSettingDWORD@@YAJPEBG0KPEAW4SETTINGFLAG@@PEAK2@Z
 *     Feature_RemoveAutoElevationForShadowAdmin__private_IsEnabledDeviceUsageNoInline
 *     LUAIsShadowAdminEnabled
 *     LUAIsUserUACAdmin
 */

__int64 __fastcall LUAGetUACPromptPolicy(unsigned __int16 *a1, int *a2)
{
  int v2; // edi
  int PromptSettingDWORD; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  const unsigned __int16 *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // r12d
  unsigned int v12; // r15d
  int v13; // r14d
  int v14; // eax
  const unsigned __int16 *v15; // rdx
  unsigned int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  unsigned int v21; // ebx
  unsigned int v22; // ebx
  unsigned int v23; // ebx
  unsigned int v24; // ebx
  bool v25; // zf
  unsigned int *v27; // [rsp+20h] [rbp-10h]
  unsigned int *v28; // [rsp+20h] [rbp-10h]
  unsigned int v29; // [rsp+60h] [rbp+30h] BYREF
  unsigned int v30; // [rsp+68h] [rbp+38h] BYREF

  *(_DWORD *)a1 = 0;
  v30 = 0;
  v29 = 0;
  v2 = 3;
  *a2 = 3;
  PromptSettingDWORD = LUApGetPromptSettingDWORD(a1, L"EnableLUA", 1u, (enum SETTINGFLAG *)&v30, v27, &v29);
  v6 = v29;
  if ( PromptSettingDWORD < 0 )
  {
    v6 = 1;
  }
  v29 = 0;
  v11 = LUAIsUserUACAdmin((BOOL *)&v29);
  if ( (v11 & 0x80000000) == 0 )
  {
    v12 = v29;
    *(_DWORD *)a1 = v29;
    if ( !v6 )
    {
      *a2 = 0;
      return v11;
    }
    v29 = 0;
    v13 = 0;
    v30 = 0;
    if ( v12 )
    {
      v14 = LUAIsShadowAdminEnabled((__int64)v8, v7, v9, v10);
      v15 = L"ConsentPromptBehaviorEnhancedAdmin";
      v8 = L"ConsentPromptBehaviorAdmin";
      v16 = v14 != 0 ? 2 : 5;
      if ( !v14 )
      {
        v15 = L"ConsentPromptBehaviorAdmin";
      }
      LOBYTE(v13) = v14 != 0;
    }
    else
    {
      v16 = 3;
      v15 = L"ConsentPromptBehaviorUser";
    }
    if ( (int)LUApGetPromptSettingDWORD(v8, v15, 5u, (enum SETTINGFLAG *)&v29, v28, &v30) >= 0 && !v29 )
    {
      v16 = v30;
    }
    if ( !v16 )
    {
      *a2 = 1;
      return v11;
    }
    v21 = v16 - 1;
    if ( v21 && (v22 = v21 - 1) != 0 )
    {
      v23 = v22 - 1;
      if ( v23 )
      {
        v24 = v23 - 1;
        if ( v24 )
        {
          if ( v24 != 1 )
          {
            return v11;
          }
          if ( v12 )
          {
            v25 = v13 == 0;
            goto LABEL_24;
          }
        }
      }
    }
    else if ( v13 )
    {
      v25 = (unsigned int)Feature_RemoveAutoElevationForShadowAdmin__private_IsEnabledDeviceUsageNoInline(
                            v18,
                            v17,
                            v19,
                            v20) == 0;
LABEL_24:
      if ( v25 )
      {
        v2 = 2;
      }
    }
    *a2 = v2;
  }
  return v11;
}
