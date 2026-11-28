/*
 * XREFs of std::_Insertion_sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801BBA90
 * Callers:
 *     std::_Sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801BD4A8 (std--_Sort_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short_.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x18005CCC0 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ??$?4U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@$0A@@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x1801B6FEC (--$-4U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerActi.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall std::_Insertion_sort_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
        __int64 a1,
        _OWORD *a2)
{
  _OWORD *v4; // rdi
  __int64 v5; // rcx
  char *v6; // r12
  __int64 v7; // r13
  char *v8; // r14
  const WCHAR *lpString2; // rax
  const WCHAR *v10; // r8
  __int64 i; // rbx
  __int64 v12; // rcx
  __int64 v13; // rcx
  const WCHAR *v15; // rax
  const WCHAR *v16; // r8
  int v17; // eax
  __int128 v18; // [rsp+38h] [rbp-59h] BYREF
  __int128 v19; // [rsp+48h] [rbp-49h]
  PCNZWCH lpString1[2]; // [rsp+58h] [rbp-39h] BYREF
  __int128 v21; // [rsp+68h] [rbp-29h]
  __int128 v22; // [rsp+78h] [rbp-19h]
  __int128 v23; // [rsp+88h] [rbp-9h]
  __int128 v24; // [rsp+98h] [rbp+7h]
  __int128 v25; // [rsp+A8h] [rbp+17h]

  if ( (_OWORD *)a1 != a2 )
  {
    v4 = (_OWORD *)(a1 + 128);
    if ( (_OWORD *)(a1 + 128) != a2 )
    {
      v5 = a1 + 32;
      v6 = (char *)v4 + 88;
      do
      {
        v7 = (__int64)v4;
        v18 = *v4;
        v19 = v4[1];
        *((_QWORD *)v6 - 9) = 0LL;
        *((_QWORD *)v6 - 8) = 7LL;
        *(_WORD *)v4 = 0;
        v8 = v6 - 56;
        *(_OWORD *)lpString1 = *(_OWORD *)(v6 - 56);
        v21 = *(_OWORD *)(v6 - 40);
        *((_QWORD *)v6 - 5) = 0LL;
        *((_QWORD *)v6 - 4) = 7LL;
        *((_WORD *)v6 - 28) = 0;
        v22 = *(_OWORD *)(v6 - 24);
        v23 = *(_OWORD *)(v6 - 8);
        *((_QWORD *)v6 - 1) = 0LL;
        *(_QWORD *)v6 = 7LL;
        *((_WORD *)v6 - 12) = 0;
        v24 = *(_OWORD *)(v6 + 8);
        v25 = *(_OWORD *)(v6 + 24);
        *((_QWORD *)v6 + 3) = 0LL;
        *((_QWORD *)v6 + 4) = 7LL;
        *((_WORD *)v6 + 4) = 0;
        lpString2 = (const WCHAR *)v5;
        if ( *(_QWORD *)(v5 + 24) >= 8uLL )
          lpString2 = *(const WCHAR **)v5;
        v10 = (const WCHAR *)lpString1;
        if ( *((_QWORD *)&v21 + 1) >= 8uLL )
          v10 = lpString1[0];
        if ( CompareStringW(0x7Fu, 1u, v10, -1, lpString2, -1) == 1 )
        {
          for ( i = (__int64)v4;
                i != a1;
                std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::operator=<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>,0>(
                  v12,
                  i) )
          {
            v12 = i;
            i -= 128LL;
          }
          v13 = a1;
        }
        else
        {
          while ( 1 )
          {
            v8 -= 128;
            v15 = (const WCHAR *)v8;
            if ( *((_QWORD *)v8 + 3) >= 8uLL )
              v15 = *(const WCHAR **)v8;
            v16 = (const WCHAR *)lpString1;
            if ( *((_QWORD *)&v21 + 1) >= 8uLL )
              v16 = lpString1[0];
            v17 = CompareStringW(0x7Fu, 1u, v16, -1, v15, -1);
            v13 = v7;
            if ( v17 != 1 )
              break;
            std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::operator=<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>,0>(
              v7,
              (__int64)(v8 - 32));
            v7 = (__int64)(v8 - 32);
          }
        }
        std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::operator=<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>,0>(
          v13,
          (__int64)&v18);
        wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)lpString1);
        if ( *((_QWORD *)&v19 + 1) >= 8uLL )
          std::_Deallocate<16,0>((char *)v18, 2LL * *((_QWORD *)&v19 + 1) + 2);
        v4 += 8;
        v6 += 128;
        v5 = a1 + 32;
      }
      while ( v4 != a2 );
    }
  }
  return a2;
}
