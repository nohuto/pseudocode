/*
 * XREFs of ?UpdatePromptCountInternal@CAssocHandler@@AEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PEBG@Z
 * Callers:
 *     ?TryRegisterApplicationAssoc@CAssocHandler@@UEAAJXZ
 *     ?UpdatePromptCount@CAssocHandler@@UEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z
 *     ?IsBrowserExtension@@YA_NPEBG@Z
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z
 *     ?s_GetPromptCountAndKey@CAssocHandler@@CAJPEBG0PEAKPEAPEAUHKEY__@@PEAGK@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAssocHandler::UpdatePromptCountInternal(__int64 a1, int a2, const unsigned __int16 *a3)
{
  unsigned int v6; // esi
  char v8; // r12
  int PromptCountAndKey; // r15d
  unsigned int v10; // ebx
  int (__fastcall *v11)(__int64, const WCHAR **); // rbx
  __int64 v12; // r8
  WCHAR **v13; // rbx
  __int64 v14; // r8
  unsigned int v15; // [rsp+34h] [rbp-CCh] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  const WCHAR *v17; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+48h] [rbp-B8h]
  __int64 v19; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v20[264]; // [rsp+60h] [rbp-A0h] BYREF

  v6 = 0;
  if ( !HasAppDefaultsCapability(3) )
  {
    return 0LL;
  }
  v8 = 0;
  PromptCountAndKey = CAssocHandler::s_GetPromptCountAndKey(a3, *(const unsigned __int16 **)(a1 + 96), &v15, &hKey, v20);
  if ( PromptCountAndKey >= 0 )
  {
    *(_BYTE *)(a1 + 256) = 1;
    v10 = v15;
    if ( !v15 )
    {
      goto LABEL_12;
    }
    if ( a2 )
    {
      if ( a2 != 1 )
      {
LABEL_10:
        PromptCountAndKey = SHRegSetDWORD(hKey, 0LL, v20, v10);
        if ( PromptCountAndKey < 0 || v10 )
        {
LABEL_13:
          RegCloseKey(hKey);
          if ( PromptCountAndKey >= 0 && v8 )
          {
            v17 = 0LL;
            v18 = 0LL;
            v19 = 0LL;
            v11 = *(int (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)(a1 + 16) + 32LL);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
            v18 = -1LL;
            v19 = -1LL;
            if ( v11(a1 + 16, &v17) >= 0 )
            {
              CAssocHandler::s_AdjustPromptCount(*(WCHAR **)(a1 + 96), v17, v12, (ASSOC_FILTER)4096);
              if ( IsBrowserExtension(*(LPCWCH *)(a1 + 96)) )
              {
                v13 = (WCHAR **)&c_browserExts;
                do
                {
                  if ( CompareStringOrdinal(*(LPCWCH *)(a1 + 96), -1, *v13, -1, 1) != 2 )
                  {
                    CAssocHandler::s_AdjustPromptCount(*v13, v17, v14, ASSOC_FILTER_NONE);
                  }
                  ++v6;
                  ++v13;
                }
                while ( v6 < 2 );
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
          }
          return (unsigned int)PromptCountAndKey;
        }
LABEL_12:
        *(_BYTE *)(a1 + 257) = 0;
        goto LABEL_13;
      }
    }
    else
    {
      v8 = 1;
    }
    v10 = 0;
    goto LABEL_10;
  }
  return (unsigned int)PromptCountAndKey;
}
