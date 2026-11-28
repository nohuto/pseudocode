/*
 * XREFs of ?IndexOfInternal@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@IPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@PEAIPEAE@Z @ 0x1801FDD28
 * Callers:
 *     ?IndexOf@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@PEAIPEAE@Z @ 0x1801FDB70 (-IndexOf@-$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U-$D.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$?RUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@InterfaceEquals@XWinRT@@QEBAJPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@0PEA_N@Z @ 0x1801F7690 (--$-RUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@InterfaceEquals@XWi.c)
 *     ??$Destroy@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1801F7FDC (--$Destroy@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@InterfaceLife.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1801FE2CC (-Localize@ReferencedGitCookie@-$GitStorageType@UIContactActionControlItem@Internal@Contacts@Appl.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::IndexOfInternal(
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
      v6 = XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie::Localize(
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
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>((__int64 *)&v17);
    v17 = v12;
    v6 = XWinRT::InterfaceEquals::operator()<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>(
           v13,
           a4,
           v12,
           &v18);
    if ( v6 >= 0 && v18 )
    {
      *a6 = 1;
      *a5 = i;
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>((__int64 *)&v17);
      return (unsigned int)v6;
    }
LABEL_10:
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>((__int64 *)&v17);
    ++i;
  }
  return (unsigned int)v6;
}
