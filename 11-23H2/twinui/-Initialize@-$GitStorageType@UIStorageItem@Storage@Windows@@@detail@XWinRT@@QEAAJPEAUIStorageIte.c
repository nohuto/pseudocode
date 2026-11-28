/*
 * XREFs of ?Initialize@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAJPEAUIStorageItem@Storage@Windows@@@Z @ 0x18015D588
 * Callers:
 *     ??$?0PEAUIStorageItem@Storage@Windows@@@?$AutoValue@V?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIStorageItem@Storage@Windows@@PEAJ@Z @ 0x1801584FC (--$-0PEAUIStorageItem@Storage@Windows@@@-$AutoValue@V-$GitStorageType@UIStorageItem@Storage@Wind.c)
 *     ?ReplaceAll@?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIStorageItem@Storage@5@@Z @ 0x18015E810 (-ReplaceAll@-$Vector@PEAUIStorageItem@Storage@Windows@@U-$DefaultEqualityPredicate@PEAUIStorageI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Acquire@Git@Details@Internal@Windows@@QEAAJXZ @ 0x1800FFF54 (-Acquire@Git@Details@Internal@Windows@@QEAAJXZ.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x18015E5AC (-Release@ReferencedGitCookie@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEA.c)
 */

__int64 __fastcall XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::Initialize(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  __int64 *v6; // rbx
  _DWORD *v7; // rax
  Windows::Internal::Details::Git *v8; // rcx
  _DWORD *v9; // rbx
  int v10; // esi
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0;
  if ( !a2 )
    return 0LL;
  v11 = 0LL;
  v6 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)&v11,
                     &v12);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v6);
  if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))a2)(a2, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90, v6) < 0 )
  {
    v7 = operator new(8uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v7;
    if ( v7 )
    {
      *v7 = 1;
      v7[1] = 0;
      v10 = Windows::Internal::Details::Git::Acquire(v8);
      if ( v10 >= 0 )
        v10 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, _DWORD *))(*(_QWORD *)qword_180553390 + 24LL))(
                qword_180553390,
                a2,
                &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30,
                v9 + 1);
      if ( v10 < 0 )
      {
        XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Release(v9);
      }
      else
      {
        *(_QWORD *)a1 = v9;
        *(_BYTE *)(a1 + 8) = 1;
      }
    }
    else
    {
      v10 = -2147024882;
    }
    v2 = v10;
  }
  else
  {
    *(_BYTE *)(a1 + 8) = 0;
    *(_QWORD *)a1 = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v11);
  return v2;
}
