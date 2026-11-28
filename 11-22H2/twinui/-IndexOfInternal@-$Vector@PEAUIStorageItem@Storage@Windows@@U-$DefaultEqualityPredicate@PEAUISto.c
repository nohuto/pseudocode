/*
 * XREFs of ?IndexOfInternal@?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@IPEAUIStorageItem@Storage@5@PEAIPEAE@Z @ 0x18015D9F8
 * Callers:
 *     ?IndexOf@?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIStorageItem@Storage@5@PEAIPEAE@Z @ 0x18015D840 (-IndexOf@-$Vector@PEAUIStorageItem@Storage@Windows@@U-$DefaultEqualityPredicate@PEAUIStorageItem.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$?RUIStorageItem@Storage@Windows@@@InterfaceEquals@XWinRT@@QEBAJPEAUIStorageItem@Storage@Windows@@0PEA_N@Z @ 0x180158B20 (--$-RUIStorageItem@Storage@Windows@@@InterfaceEquals@XWinRT@@QEBAJPEAUIStorageItem@Storage@Windo.c)
 *     ??$Destroy@UIStorageItem@Storage@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIStorageItem@Storage@Windows@@@Z @ 0x180159260 (--$Destroy@UIStorageItem@Storage@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIStorageIte.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAJPEAPEAUIStorageItem@Storage@Windows@@@Z @ 0x18015E4D8 (-Localize@ReferencedGitCookie@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QE.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>>::IndexOfInternal(
        __int64 a1,
        __m128i *a2,
        unsigned int a3,
        __int64 (__fastcall ***a4)(_QWORD, GUID *, __int64 *),
        unsigned int *a5,
        _BYTE *a6)
{
  int v6; // ebx
  unsigned int i; // edi
  __m128i v11; // xmm0
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v13; // rcx
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-20h] BYREF
  __m128i v16; // [rsp+30h] [rbp-10h]
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp+30h] BYREF
  bool v18; // [rsp+80h] [rbp+40h] BYREF

  v17 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a1;
  v6 = 0;
  v18 = 0;
  for ( i = 0; i < a3; ++a2 )
  {
    if ( v6 < 0 )
      return (unsigned int)v6;
    v11 = *a2;
    v17 = 0LL;
    v16 = v11;
    if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v11, 8)) )
    {
      v6 = XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Localize(
             v11.m128i_i64[0],
             &v15);
      if ( v6 < 0 )
        goto LABEL_10;
    }
    else
    {
      v15 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v11.m128i_i64[0];
      if ( v11.m128i_i64[0] )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11.m128i_i64[0] + 8LL))(v11.m128i_i64[0]);
    }
    v12 = v15;
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Storage::IStorageItem>((__int64 *)&v17);
    v17 = v12;
    v6 = XWinRT::InterfaceEquals::operator()<Windows::Storage::IStorageItem>(v13, a4, v12, &v18);
    if ( v6 >= 0 && v18 )
    {
      *a6 = 1;
      *a5 = i;
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Storage::IStorageItem>((__int64 *)&v17);
      return (unsigned int)v6;
    }
LABEL_10:
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Storage::IStorageItem>((__int64 *)&v17);
    ++i;
  }
  return (unsigned int)v6;
}
