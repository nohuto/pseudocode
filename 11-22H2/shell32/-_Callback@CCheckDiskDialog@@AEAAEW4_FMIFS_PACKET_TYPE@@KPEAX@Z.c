/*
 * XREFs of ?_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x1802AB968
 * Callers:
 *     ?s_Callback@CCheckDiskDialog@@CAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x1802AD6B0 (-s_Callback@CCheckDiskDialog@@CAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NXZ @ 0x18010B310 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NX.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled__ @ 0x18010B490 (MessageBoxHelper--ShellMessageBoxTextScaled__.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18019E55E (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x1801A2B80 (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 *     ?_ClearTLS@CCheckDiskDialog@@AEAAXXZ @ 0x1802ABE48 (-_ClearTLS@CCheckDiskDialog@@AEAAXXZ.c)
 *     ?_GetTimeRemainingText@CCheckDiskDialog@@AEAAJ_KPEAGI@Z @ 0x1802AC904 (-_GetTimeRemainingText@CCheckDiskDialog@@AEAAJ_KPEAGI@Z.c)
 *     ?_OnCheckDiskComplete@CCheckDiskDialog@@AEAAJHK@Z @ 0x1802ACBA4 (-_OnCheckDiskComplete@CCheckDiskDialog@@AEAAJHK@Z.c)
 *     ?_OnInUseQueryUser@CCheckDiskDialog@@AEAAJPEAH@Z @ 0x1802ACE28 (-_OnInUseQueryUser@CCheckDiskDialog@@AEAAJPEAH@Z.c)
 *     ?_OnNeedRestartQueryUser@CCheckDiskDialog@@AEAAJPEAH@Z @ 0x1802ACF60 (-_OnNeedRestartQueryUser@CCheckDiskDialog@@AEAAJPEAH@Z.c)
 */

char __fastcall CCheckDiskDialog::_Callback(__int64 a1, int a2, int a3, bool *a4)
{
  int v4; // esi
  int v7; // edx
  int v8; // edx
  int v9; // edx
  bool v10; // al
  char v11; // al
  __int64 v12; // r8
  bool v13; // al
  __int64 v14; // r9
  HWND v15; // rdx
  char v16; // al
  HWND v17; // rdx
  __int64 v18; // rax
  int TimeRemainingText; // edi
  unsigned int v20; // r14d
  HWND v21; // rcx
  WCHAR *v22; // r9
  WPARAM v23; // r8
  UINT v24; // edx
  bool v25; // al
  int v26; // edx
  int v27; // edx
  int v28; // edx
  char IsEnabled; // al
  unsigned int v30; // ecx
  unsigned int v31; // r14d
  __int64 v32; // rdx
  size_t v33; // r8
  int v35[4]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v36[256]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[176]; // [rsp+240h] [rbp+140h] BYREF

  v4 = *(_DWORD *)(a1 + 56);
  if ( !v4 )
  {
    CCheckDiskDialog::_ClearTLS((CCheckDiskDialog *)a1);
    return v4;
  }
  *(_DWORD *)(a1 + 40) = -2147418113;
  if ( a2 > 13 )
  {
    v26 = a2 - 14;
    if ( !v26 )
    {
      v32 = *((_QWORD *)a4 + 1);
      if ( v32 )
      {
        SHAnsiToUnicodeCP(1LL, v32, v36, 256LL);
        v33 = -1LL;
        do
          ++v33;
        while ( v36[v33] );
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
          (_QWORD *)(a1 + 96),
          v36,
          v33);
      }
      return v4;
    }
    v27 = v26 - 11;
    if ( !v27 )
    {
      v30 = *(_DWORD *)(a1 + 76);
      v31 = 0;
      if ( *(_DWORD *)a4 < v30 )
        ++*(_DWORD *)(a1 + 80);
      if ( !v30 && !*(_DWORD *)(a1 + 80) )
      {
        SendMessageW(*(HWND *)(a1 + 16), 0x467u, 0LL, 0LL);
        SendMessageW(*(HWND *)(a1 + 16), 0x46Bu, 0LL, 0LL);
      }
      *(_DWORD *)(a1 + 76) = *(_DWORD *)a4;
      if ( *(_DWORD *)(a1 + 84) )
      {
        v31 = (unsigned int)(*(_DWORD *)a4 + 100 * *(_DWORD *)(a1 + 80)) / *(_DWORD *)(a1 + 84);
        if ( v31 >= 0x64 )
          v31 = 99;
      }
      if ( *(_DWORD *)(a1 + 72) )
        goto LABEL_57;
      v23 = v31;
      v22 = 0LL;
      v24 = 1130;
LABEL_56:
      SendMessageW(*(HWND *)(a1 + 16), v24, v23, (LPARAM)v22);
      goto LABEL_57;
    }
    v28 = v27 - 7;
    if ( !v28 )
    {
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl);
      v14 = 28824LL;
      v13 = IsEnabled != 0;
      v12 = 28831LL;
      goto LABEL_13;
    }
    if ( v28 != 1 )
      return v4;
    v35[0] = 0;
    CCheckDiskDialog::_OnInUseQueryUser((CCheckDiskDialog *)a1, v35);
    LOBYTE(v4) = v35[0];
    v25 = v35[0] != 0;
LABEL_39:
    *a4 = v25;
    *(_DWORD *)(a1 + 120) = 1;
    v10 = *a4;
    goto LABEL_10;
  }
  if ( a2 == 13 )
  {
    v35[0] = 0;
    if ( *(_DWORD *)(a1 + 88) )
    {
      v4 = 1;
    }
    else
    {
      CCheckDiskDialog::_OnNeedRestartQueryUser((CCheckDiskDialog *)a1, v35);
      v4 = v35[0];
    }
    v25 = v4 == 1;
    goto LABEL_39;
  }
  if ( !a2 )
  {
    if ( a3 == 24 )
    {
      v18 = *((unsigned int *)a4 + 5);
      TimeRemainingText = 0;
      v20 = *(_DWORD *)a4;
      if ( (_DWORD)v18 )
      {
        TimeRemainingText = CCheckDiskDialog::_GetTimeRemainingText(
                              (CCheckDiskDialog *)a1,
                              100 * v18,
                              v36,
                              (unsigned int)a4);
        if ( !TimeRemainingText )
          TimeRemainingText = _FormatMessageFromId(0x70C8u, Buffer, 0xAAu, v36);
        goto LABEL_30;
      }
    }
    else
    {
      if ( a3 != 16 )
      {
LABEL_57:
        *(_DWORD *)(a1 + 40) = 0;
        return v4;
      }
      v20 = *(_DWORD *)a4;
      TimeRemainingText = 0;
    }
    Buffer[0] = 0;
LABEL_30:
    if ( !*(_DWORD *)(a1 + 76) && !*(_DWORD *)(a1 + 80) )
    {
      SendMessageW(*(HWND *)(a1 + 16), 0x467u, 0LL, 0LL);
      SendMessageW(*(HWND *)(a1 + 16), 0x46Bu, 0LL, 0LL);
    }
    v21 = *(HWND *)(a1 + 16);
    *(_DWORD *)(a1 + 76) = v20;
    SendMessageW(v21, 0x46Au, v20, 0LL);
    if ( TimeRemainingText )
      goto LABEL_57;
    v22 = Buffer;
    v23 = 0LL;
    v24 = 1132;
    goto LABEL_56;
  }
  v7 = a2 - 6;
  if ( !v7 )
  {
    v16 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl);
    v17 = *(HWND *)(a1 + 16);
    if ( v16 )
      MessageBoxHelper::ShellMessageBoxTextScaled__(g_hinst, v17, (LPCWSTR)0x7089, 0LL, 0x30u);
    else
      ShellMessageBoxW(g_hinst, v17, (LPCWSTR)0x7089, 0LL, 0x30u);
    *(_DWORD *)(a1 + 40) = -2147024891;
    goto LABEL_22;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v11 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl);
    v12 = 28685LL;
    goto LABEL_12;
  }
  v9 = v8 - 3;
  if ( !v9 )
  {
    v11 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl);
    v12 = 28688LL;
LABEL_12:
    v13 = v11 != 0;
    v14 = 0LL;
LABEL_13:
    v15 = *(HWND *)(a1 + 16);
    if ( v13 )
      MessageBoxHelper::ShellMessageBoxTextScaled__(g_hinst, v15, (LPCWSTR)v12, (LPCWSTR)v14, 0x30u);
    else
      ShellMessageBoxW(g_hinst, v15, (LPCWSTR)v12, (LPCWSTR)v14, 0x30u);
    *(_DWORD *)(a1 + 40) = -2147467259;
LABEL_22:
    LOBYTE(v4) = 0;
    *(_DWORD *)(a1 + 120) = 1;
    return v4;
  }
  if ( v9 == 1 )
  {
    *(_DWORD *)(a1 + 60) = 0;
    CCheckDiskDialog::_OnCheckDiskComplete((CCheckDiskDialog *)a1, *a4, *((_DWORD *)a4 + 1));
    LOBYTE(v4) = *a4;
    v10 = *a4;
LABEL_10:
    *(_DWORD *)(a1 + 40) = !v10 ? 0x80004005 : 0;
  }
  return v4;
}
