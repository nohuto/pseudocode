/*
 * XREFs of ?Localize@ReferencedGitCookie@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAJPEAPEAUIStorageItem@Storage@Windows@@@Z @ 0x18015DF68
 * Callers:
 *     ?GetAt@?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIStorageItem@Storage@5@@Z @ 0x18015C1D0 (-GetAt@-$Vector@PEAUIStorageItem@Storage@Windows@@U-$DefaultEqualityPredicate@PEAUIStorageItem@S.c)
 *     ?GetMany@?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIStorageItem@Storage@5@PEAI@Z @ 0x18015C800 (-GetMany@-$Vector@PEAUIStorageItem@Storage@Windows@@U-$DefaultEqualityPredicate@PEAUIStorageItem.c)
 *     ?IndexOfInternal@?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@IPEAUIStorageItem@Storage@5@PEAIPEAE@Z @ 0x18015D488 (-IndexOfInternal@-$Vector@PEAUIStorageItem@Storage@Windows@@U-$DefaultEqualityPredicate@PEAUISto.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??CGit@Details@Internal@Windows@@QEBAPEAUIGlobalInterfaceTable@@XZ @ 0x18015A824 (--CGit@Details@Internal@Windows@@QEBAPEAUIGlobalInterfaceTable@@XZ.c)
 */

__int64 __fastcall XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Localize(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v4; // rax

  *a2 = 0LL;
  v4 = Windows::Internal::Details::Git::operator->();
  return (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, _QWORD *))(*(_QWORD *)v4 + 40LL))(
           v4,
           *(unsigned int *)(a1 + 4),
           &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30,
           a2);
}
