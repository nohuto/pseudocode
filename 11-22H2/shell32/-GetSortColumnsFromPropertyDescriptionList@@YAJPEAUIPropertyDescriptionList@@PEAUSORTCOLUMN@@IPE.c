/*
 * XREFs of ?GetSortColumnsFromPropertyDescriptionList@@YAJPEAUIPropertyDescriptionList@@PEAUSORTCOLUMN@@IPEAI@Z @ 0x180281F64
 * Callers:
 *     ?LoadSortColumns@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAIPEAPEAUSORTCOLUMN@@@Z @ 0x180283AE0 (-LoadSortColumns@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAIPEAPEAUSORTCOLUMN@@@Z.c)
 *     ?GetSortColumns@CTopViewDescription@@UEAAJPEAUSORTCOLUMN@@IPEAI@Z @ 0x180294C10 (-GetSortColumns@CTopViewDescription@@UEAAJPEAUSORTCOLUMN@@IPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetSortColumnsFromPropertyDescriptionList(
        struct IPropertyDescriptionList *a1,
        struct SORTCOLUMN *a2,
        unsigned int a3,
        unsigned int *a4)
{
  unsigned int v4; // edi
  int v8; // ebx
  __int64 v9; // rbp
  unsigned int i; // esi
  struct SORTCOLUMN *v11; // r13
  __int64 v13; // [rsp+30h] [rbp-68h] BYREF
  unsigned int v14; // [rsp+38h] [rbp-60h] BYREF
  int v15; // [rsp+3Ch] [rbp-5Ch] BYREF

  v4 = a3;
  memset_0(a2, 0, 24LL * a3);
  *a4 = 0;
  v8 = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, unsigned int *))a1->lpVtbl->GetCount)(a1, &v14);
  if ( v8 >= 0 )
  {
    if ( v14 )
    {
      if ( v14 < v4 )
        v4 = v14;
      v9 = 0LL;
      for ( i = 0; i < v4; ++i )
      {
        if ( v8 < 0 )
          break;
        v11 = &a2[v9];
        v8 = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, __int64 *))a1->lpVtbl->GetAt)(
               a1,
               i,
               &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
               &v13);
        if ( v8 >= 0 )
        {
          (*(void (__fastcall **)(__int64, struct SORTCOLUMN *))(*(_QWORD *)v13 + 24LL))(v13, &a2[v9]);
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 72LL))(v13, &v15);
          v9 = (unsigned int)(v9 + 1);
          v11->direction = (v15 & 0x10) != 0 ? -1 : 1;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
      }
      *a4 = v9;
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v8;
}
