/*
 * XREFs of ?GetImageFileExtensionFilterCondition@@YAJPEAPEAUICondition@@@Z @ 0x18024D544
 * Callers:
 *     ?GetSearchPidlForPictureLibrary@Personalization@SystemSettings@@YAJPEAPEFAU_ITEMIDLIST@@PEBG@Z @ 0x18010AB68 (-GetSearchPidlForPictureLibrary@Personalization@SystemSettings@@YAJPEAPEFAU_ITEMIDLIST@@PEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001FC10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRWallpaper@@@details@wil@@QEAA_NXZ @ 0x1801824EC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HDRWallpaper@@@details@wil@@QEAA_.c)
 *     ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z @ 0x18023C700 (-SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetImageFileExtensionFilterCondition(struct ICondition **a1)
{
  int v2; // ebx
  unsigned int v3; // r14d
  struct ICondition **v4; // r12
  wchar_t **v5; // rsi
  int v6; // esi
  wchar_t **v7; // r14
  enum tagCONDITION_TYPE v8; // ecx
  const struct _GUID *v9; // r9
  unsigned int v10; // r14d
  struct ICondition **v11; // rsi
  wchar_t **v12; // rsi
  unsigned int v13; // r14d
  enum tagCONDITION_TYPE v14; // ecx
  const struct _GUID *v15; // r9
  unsigned int v16; // r14d
  struct ICondition **v17; // rsi
  LPVOID ppv; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+70h] [rbp-98h]
  unsigned __int16 *v21; // [rsp+78h] [rbp-90h]
  struct ICondition *v22[22]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int16 v23[8]; // [rsp+138h] [rbp+30h] BYREF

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
      memset_0(v22, 0, 0xA8uLL);
      v3 = 0;
      v4 = v22;
      v5 = off_1802B0450;
      do
      {
        if ( v2 < 0 )
          break;
        v2 = StringCchPrintfW(v23, 8uLL, (size_t *)L"%s%s", L"*", *v5);
        if ( v2 >= 0 )
        {
          LOWORD(v20) = 31;
          v21 = v23;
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
      v7 = &off_1802B0440;
      while ( v2 >= 0 )
      {
        v2 = StringCchPrintfW(v23, 8uLL, (size_t *)L"%s%s", L"*", *v7);
        if ( v2 >= 0 )
        {
          LOWORD(v20) = 31;
          v21 = v23;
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
            v2 = SHCombineMultipleConditions(v8, v22, 0x15u, v9, (void **)a1);
          break;
        }
      }
      v10 = 0;
      v11 = v22;
      do
      {
        if ( *v11 )
          ((void (__fastcall *)(struct ICondition *))(*v11)->lpVtbl->Release)(*v11);
        ++v10;
        ++v11;
      }
      while ( v10 < 0x15 );
    }
    else
    {
      memset_0(v22, 0, 0xA0uLL);
      v12 = off_1802B0450;
      v13 = 0;
      while ( v2 >= 0 )
      {
        v2 = StringCchPrintfW(v23, 8uLL, (size_t *)L"%s%s", L"*", *v12);
        if ( v2 >= 0 )
        {
          v21 = v23;
          LOWORD(v20) = 31;
          v2 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, __int64))(*(_QWORD *)ppv + 40LL))(
                 ppv,
                 L"System.FileName",
                 11LL);
        }
        ++v13;
        ++v12;
        if ( v13 >= 0x14 )
        {
          if ( v2 >= 0 )
            v2 = SHCombineMultipleConditions(v14, v22, 0x14u, v15, (void **)a1);
          break;
        }
      }
      v16 = 0;
      v17 = v22;
      do
      {
        if ( *v17 )
          ((void (__fastcall *)(struct ICondition *))(*v17)->lpVtbl->Release)(*v17);
        ++v16;
        ++v17;
      }
      while ( v16 < 0x14 );
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v2;
}
