/*
 * XREFs of ?GetImageFileExtensionFilterCondition@@YAJPEAPEAUICondition@@@Z @ 0x1802226BC
 * Callers:
 *     ?GetSearchPidlForPictureLibrary@Personalization@SystemSettings@@YAJPEAPEFAU_ITEMIDLIST@@PEBG@Z @ 0x1800FB594 (-GetSearchPidlForPictureLibrary@Personalization@SystemSettings@@YAJPEAPEFAU_ITEMIDLIST@@PEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001C0D4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z @ 0x18020E7A0 (-SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetImageFileExtensionFilterCondition(struct ICondition **a1)
{
  int v2; // ebx
  unsigned int v3; // edi
  wchar_t **v4; // rsi
  enum tagCONDITION_TYPE v5; // ecx
  __int64 v6; // r8
  const struct _GUID *v7; // r9
  unsigned int v8; // esi
  struct ICondition **v9; // rdi
  LPVOID ppv; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v12; // [rsp+68h] [rbp-98h]
  wchar_t *v13; // [rsp+70h] [rbp-90h]
  struct ICondition *v14[20]; // [rsp+80h] [rbp-80h] BYREF
  wchar_t Buffer[8]; // [rsp+120h] [rbp+20h] BYREF

  *a1 = 0LL;
  v2 = CoCreateInstance(
         &GUID_e03e85b0_7be3_4000_ba98_6c13de9fa486,
         0LL,
         1u,
         &GUID_a5efe073_b16f_474f_9f3e_9f8b497a3e08,
         &ppv);
  if ( v2 >= 0 )
  {
    memset_0(v14, 0, sizeof(v14));
    v3 = 0;
    v4 = off_18027BE60;
    while ( v2 >= 0 )
    {
      v2 = StringCchPrintfW(Buffer, 8LL, L"%s%s", L"*", *v4);
      if ( v2 >= 0 )
      {
        v12 = 31;
        v13 = Buffer;
        v2 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, __int64))(*(_QWORD *)ppv + 40LL))(
               ppv,
               L"System.FileName",
               11LL);
      }
      ++v3;
      ++v4;
      if ( v3 >= 0x14 )
      {
        if ( v2 >= 0 )
          v2 = SHCombineMultipleConditions(v5, v14, v6, v7, (void **)a1);
        break;
      }
    }
    v8 = 0;
    v9 = v14;
    do
    {
      if ( *v9 )
        ((void (__fastcall *)(struct ICondition *))(*v9)->lpVtbl->Release)(*v9);
      ++v8;
      ++v9;
    }
    while ( v8 < 0x14 );
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v2;
}
