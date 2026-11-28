/*
 * XREFs of ?TranslateIDs@LibraryQueryFolder@@UEAAJPEAJPEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU2@2022@Z @ 0x1802864C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?TranslatePidl@LibraryQueryFolder@@AEAA?AV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18028662C (-TranslatePidl@LibraryQueryFolder@@AEAA-AV-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_delete.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall LibraryQueryFolder::TranslateIDs(
        LibraryQueryFolder *this,
        int *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5,
        struct _ITEMIDLIST_ABSOLUTE **a6,
        int *a7,
        struct _ITEMIDLIST_ABSOLUTE **a8,
        struct _ITEMIDLIST_ABSOLUTE **a9)
{
  struct _ITEMIDLIST_ABSOLUTE *v10; // rdi
  struct _ITEMIDLIST_ABSOLUTE *v11; // rbx
  char *v12; // rsi
  struct _ITEMIDLIST_ABSOLUTE **v13; // rax
  void *v14; // rcx
  struct _ITEMIDLIST_ABSOLUTE **v15; // rax
  void *v16; // rcx
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v19; // [rsp+28h] [rbp-40h]
  struct _ITEMIDLIST_ABSOLUTE *v20; // [rsp+30h] [rbp-38h]

  *a5 = 0LL;
  *a6 = 0LL;
  *a7 = 0;
  *a8 = 0LL;
  *a9 = 0LL;
  v10 = 0LL;
  v19 = 0LL;
  v11 = 0LL;
  v20 = 0LL;
  v12 = (char *)this - 160;
  if ( a3 )
  {
    v13 = (struct _ITEMIDLIST_ABSOLUTE **)LibraryQueryFolder::TranslatePidl((char *)this - 160, &pv);
    v10 = *v13;
    *v13 = 0LL;
    v19 = v10;
    v14 = pv;
    pv = 0LL;
    if ( v14 )
      CoTaskMemFree(v14);
  }
  if ( a4 )
  {
    v15 = (struct _ITEMIDLIST_ABSOLUTE **)LibraryQueryFolder::TranslatePidl(v12, &pv);
    v11 = *v15;
    *v15 = 0LL;
    v20 = v11;
    v16 = pv;
    pv = 0LL;
    if ( v16 )
      CoTaskMemFree(v16);
  }
  *a5 = v10;
  *a6 = v11;
  return 0LL;
}
