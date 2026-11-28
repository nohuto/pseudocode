/*
 * XREFs of ?UpdatePromptCountInternal@CAssocHandler@@AEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PEBG@Z @ 0x1802ED024
 * Callers:
 *     ?TryRegisterApplicationAssoc@CAssocHandler@@UEAAJXZ @ 0x1802ECB50 (-TryRegisterApplicationAssoc@CAssocHandler@@UEAAJXZ.c)
 *     ?UpdatePromptCount@CAssocHandler@@UEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@@Z @ 0x1802ECF40 (-UpdatePromptCount@CAssocHandler@@UEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@@Z.c)
 * Callees:
 *     ?HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z @ 0x180013DB8 (-HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800717AC (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x1802EE518 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     ?s_GetPromptCountAndKey@CAssocHandler@@CAJPEBG0PEAKPEAPEAUHKEY__@@PEAGK@Z @ 0x1802EE7F8 (-s_GetPromptCountAndKey@CAssocHandler@@CAJPEBG0PEAKPEAPEAUHKEY__@@PEAGK@Z.c)
 *     ?IsBrowserExtension@@YA_NPEBG@Z @ 0x1805A9598 (-IsBrowserExtension@@YA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAssocHandler::UpdatePromptCountInternal(__int64 a1, int a2, const unsigned __int16 *a3)
{
  unsigned int v6; // esi
  char v8; // r12
  signed int PromptCountAndKey; // r15d
  unsigned int v10; // ebx
  int (__fastcall *v11)(__int64, __int64 *); // rbx
  __int64 v12; // r8
  LPCWCH *v13; // rbx
  __int64 v14; // r8
  unsigned int v15; // [rsp+28h] [rbp-D8h]
  unsigned int v16; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h]
  __int64 v20; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v21[264]; // [rsp+60h] [rbp-A0h] BYREF

  v6 = 0;
  if ( !HasAppDefaultsCapability(3) )
    return 0LL;
  v8 = 0;
  PromptCountAndKey = CAssocHandler::s_GetPromptCountAndKey(
                        a3,
                        *(const unsigned __int16 **)(a1 + 96),
                        &v16,
                        &hKey,
                        v21,
                        v15);
  if ( PromptCountAndKey >= 0 )
  {
    *(_BYTE *)(a1 + 256) = 1;
    v10 = v16;
    if ( !v16 )
      goto LABEL_12;
    if ( a2 )
    {
      if ( a2 != 1 )
      {
LABEL_10:
        PromptCountAndKey = SHRegSetDWORD(hKey, 0LL, v21, v10);
        if ( PromptCountAndKey < 0 || v10 )
        {
LABEL_13:
          RegCloseKey(hKey);
          if ( PromptCountAndKey >= 0 && v8 )
          {
            v18 = 0LL;
            v19 = 0LL;
            v20 = 0LL;
            v11 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)(a1 + 16) + 32LL);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
            v19 = -1LL;
            v20 = -1LL;
            if ( v11(a1 + 16, &v18) >= 0 )
            {
              CAssocHandler::s_AdjustPromptCount(*(_QWORD *)(a1 + 96), v18, v12, 4096LL);
              if ( IsBrowserExtension(*(LPCWCH *)(a1 + 96)) )
              {
                v13 = (LPCWCH *)&c_browserExts;
                do
                {
                  if ( CompareStringOrdinal(*(LPCWCH *)(a1 + 96), -1, *v13, -1, 1) != 2 )
                    CAssocHandler::s_AdjustPromptCount(*v13, v18, v14, 0LL);
                  ++v6;
                  ++v13;
                }
                while ( v6 < 2 );
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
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
