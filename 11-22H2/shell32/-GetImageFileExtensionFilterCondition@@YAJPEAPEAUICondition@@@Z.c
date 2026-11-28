/*
 * XREFs of ?GetImageFileExtensionFilterCondition@@YAJPEAPEAUICondition@@@Z @ 0x18069BE20
 * Callers:
 *     ?GetFilteredShellItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x18069BCF8 (-GetFilteredShellItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRWallpaper@@@details@wil@@QEAA_NXZ @ 0x1801493AC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HDRWallpaper@@@details@wil@@QEAA_.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z @ 0x1802857E0 (-SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall GetImageFileExtensionFilterCondition(struct ICondition **a1)
{
  int v2; // ebx
  unsigned int v3; // r14d
  struct ICondition **v4; // r12
  wchar_t **v5; // rsi
  int v6; // esi
  wchar_t **v7; // r14
  unsigned int v8; // r14d
  struct ICondition **v9; // rsi
  wchar_t **v10; // rsi
  unsigned int v11; // r14d
  unsigned int v12; // r14d
  struct ICondition **v13; // rsi
  LPVOID ppv; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v16; // [rsp+70h] [rbp-98h]
  unsigned __int16 *v17; // [rsp+78h] [rbp-90h]
  struct ICondition *v18[22]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int16 v19[8]; // [rsp+138h] [rbp+30h] BYREF

  *a1 = 0LL;
  v2 = CoCreateInstance(
         &GUID_e03e85b0_7be3_4000_ba98_6c13de9fa486,
         0LL,
         1u,
         &GUID_a5efe073_b16f_474f_9f3e_9f8b497a3e08,
         &ppv);
  if ( v2 >= 0 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRWallpaper>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRWallpaper>::GetImpl'::`2'::impl) )
    {
      memset_0(v18, 0, 0xA8uLL);
      v3 = 0;
      v4 = v18;
      v5 = off_1806E4B70;
      do
      {
        if ( v2 < 0 )
          break;
        v2 = StringCchPrintfW(v19, 8LL, L"%s%s", L"*", *v5);
        if ( v2 >= 0 )
        {
          LOWORD(v16) = 31;
          v17 = v19;
          v2 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, __int64))(*(_QWORD *)ppv + 40LL))(
                 ppv,
                 L"System.FileName",
                 11LL);
          ++v4;
        }
        ++v3;
        ++v5;
      }
      while ( v3 < 0x14 );
      v6 = 0;
      v7 = &off_1806E4B60;
      while ( v2 >= 0 )
      {
        v2 = StringCchPrintfW(v19, 8LL, L"%s%s", L"*", *v7);
        if ( v2 >= 0 )
        {
          LOWORD(v16) = 31;
          v17 = v19;
          v2 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, __int64))(*(_QWORD *)ppv + 40LL))(
                 ppv,
                 L"System.FileName",
                 11LL);
          ++v4;
        }
        ++v6;
        ++v7;
        if ( v6 )
        {
          if ( v2 >= 0 )
            v2 = SHCombineMultipleConditions(1u, v18, 0x15u, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)a1);
          break;
        }
      }
      v8 = 0;
      v9 = v18;
      do
      {
        if ( *v9 )
          ((void (__fastcall *)(struct ICondition *))(*v9)->lpVtbl->Release)(*v9);
        ++v8;
        ++v9;
      }
      while ( v8 < 0x15 );
    }
    else
    {
      memset_0(v18, 0, 0xA0uLL);
      v10 = off_1806E4B70;
      v11 = 0;
      while ( v2 >= 0 )
      {
        v2 = StringCchPrintfW(v19, 8LL, L"%s%s", L"*", *v10);
        if ( v2 >= 0 )
        {
          v17 = v19;
          LOWORD(v16) = 31;
          v2 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, __int64))(*(_QWORD *)ppv + 40LL))(
                 ppv,
                 L"System.FileName",
                 11LL);
        }
        ++v11;
        ++v10;
        if ( v11 >= 0x14 )
        {
          if ( v2 >= 0 )
            v2 = SHCombineMultipleConditions(1u, v18, 0x14u, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)a1);
          break;
        }
      }
      v12 = 0;
      v13 = v18;
      do
      {
        if ( *v13 )
          ((void (__fastcall *)(struct ICondition *))(*v13)->lpVtbl->Release)(*v13);
        ++v12;
        ++v13;
      }
      while ( v12 < 0x14 );
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v2;
}
