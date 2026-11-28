/*
 * XREFs of ?GetDWORD@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@PEAK@Z @ 0x18008E4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007028C (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_GetIndexFromAdvancedGestureSettingId@CImmersiveSettingsCache@@AEAAJW4SETTING_IDENTIFIER@@PEAK@Z @ 0x18008E578 (-_GetIndexFromAdvancedGestureSettingId@CImmersiveSettingsCache@@AEAAJW4SETTING_IDENTIFIER@@PEAK@.c)
 */

__int64 __fastcall CImmersiveSettingsCache::GetDWORD(__int64 a1, unsigned int a2, _DWORD *a3)
{
  RTL_SRWLOCK *v3; // rbx
  unsigned int v7; // ebx
  __int64 v8; // rcx
  unsigned int v9; // edi
  unsigned int v10; // edi
  unsigned int v11; // edi
  unsigned int v12; // edi
  unsigned int v13; // edi
  int v14; // eax
  int v16; // ecx
  unsigned int v17; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v18; // [rsp+50h] [rbp+18h] BYREF

  v3 = (RTL_SRWLOCK *)(a1 + 104);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 104));
  v18 = v3;
  v7 = 0;
  *a3 = 0;
  if ( (int)CImmersiveSettingsCache::_GetIndexFromAdvancedGestureSettingId(v8, a2, &v17) >= 0 )
  {
    v16 = *(_DWORD *)(a1 + 4LL * v17 + 148);
LABEL_18:
    *a3 = v16;
    goto LABEL_10;
  }
  v9 = a2 - 14;
  if ( !v9 )
  {
    v16 = *(_DWORD *)(a1 + 128);
    goto LABEL_18;
  }
  v10 = v9 - 1;
  if ( v10 )
  {
    v11 = v10 - 1;
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( v13 )
        {
          if ( v13 != 1 )
          {
            v7 = -2147467259;
            goto LABEL_10;
          }
          v14 = *(_DWORD *)(a1 + 228);
        }
        else
        {
          v14 = *(_DWORD *)(a1 + 144);
        }
      }
      else
      {
        v14 = *(_DWORD *)(a1 + 140);
      }
    }
    else
    {
      v14 = *(_DWORD *)(a1 + 136);
    }
  }
  else
  {
    v14 = *(_DWORD *)(a1 + 132);
  }
  *a3 = v14;
LABEL_10:
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v18);
  return v7;
}
