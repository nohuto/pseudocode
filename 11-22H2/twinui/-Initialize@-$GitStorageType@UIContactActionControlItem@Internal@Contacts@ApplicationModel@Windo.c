/*
 * XREFs of ?Initialize@?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAJPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1801FE398
 * Callers:
 *     ??$?0PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@?$AutoValue@V?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@PEAJ@Z @ 0x1801F7BBC (--$-0PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@-$AutoValue@V-$G.c)
 *     ?ReplaceAll@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z @ 0x1801FEE50 (-ReplaceAll@-$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Acquire@Git@Details@Internal@Windows@@QEAAJXZ @ 0x1801005D4 (-Acquire@Git@Details@Internal@Windows@@QEAAJXZ.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x18015EB1C (-Release@ReferencedGitCookie@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEA.c)
 */

__int64 __fastcall XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::Initialize(
        __int64 a1,
        __int64 a2)
{
  unsigned int v2; // edi
  __int64 *v6; // rbx
  volatile signed __int32 *v7; // rax
  Windows::Internal::Details::Git *v8; // rcx
  volatile signed __int32 *v9; // rbx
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
    v7 = (volatile signed __int32 *)operator new(8uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v7;
    if ( v7 )
    {
      *v7 = 1;
      *((_DWORD *)v7 + 1) = 0;
      v10 = Windows::Internal::Details::Git::Acquire(v8);
      if ( v10 >= 0 )
        v10 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, volatile signed __int32 *))(*(_QWORD *)qword_1805543C0
                                                                                             + 24LL))(
                qword_1805543C0,
                a2,
                &GUID_1ce0548c_7a49_4cf4_8e2d_437c94b2e895,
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
