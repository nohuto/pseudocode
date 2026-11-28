/*
 * XREFs of ??$MakeAndInitialize@VCHostExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x180038550
 * Callers:
 *     HostExperienceManager_CreateInstance @ 0x1800384E0 (HostExperienceManager_CreateInstance.c)
 * Callees:
 *     ??0CHostExperienceManager@@QEAA@XZ @ 0x180038754 (--0CHostExperienceManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CHostExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180039544 (-RuntimeClassInitialize@CHostExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@UIExperienceManagerPriorityManipulator@Experience@Shell@Internal@Windows@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@9@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18003A9B0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakRefe_ea_18003A9B0.c)
 *     InlineIsEqualGUID @ 0x180055730 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExperienceManager@Experience@Shell@Internal@Windows@@UIExperienceManagerPriorityManipulator@5678@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800731E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExperienceMa.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CHostExperienceManager,IInspectable,IServiceProvider * &>(
        CHostExperienceManager **a1,
        struct IServiceProvider **a2)
{
  CHostExperienceManager *v4; // rax
  CHostExperienceManager *v5; // rbx
  int CanCastTo; // edi
  const GUID *v7; // rcx
  const GUID *v8; // r9
  const GUID *v9; // rcx
  __int64 v11; // r9

  *a1 = 0LL;
  v4 = (CHostExperienceManager *)operator new(0x170uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v4 )
    return (unsigned int)-2147024882;
  v5 = CHostExperienceManager::CHostExperienceManager(v4);
  CanCastTo = CHostExperienceManager::RuntimeClassInitialize(v5, *a2);
  if ( CanCastTo >= 0 )
  {
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v7, v8) )
    {
      *a1 = v5;
      (*(void (__fastcall **)(CHostExperienceManager *))(*(_QWORD *)v5 + 8LL))(v5);
      CanCastTo = 0;
      goto LABEL_6;
    }
    if ( InlineIsEqualGUID(v9, &GUID_2410129c_64a0_4b85_9e61_12caec38d6ef) )
    {
      *a1 = v5;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::CanCastTo(
                    (char *)v5 + 8,
                    v11,
                    a1);
      if ( CanCastTo < 0 )
        goto LABEL_6;
    }
    (*(void (__fastcall **)(CHostExperienceManager *))(*(_QWORD *)*a1 + 8LL))(*a1);
  }
LABEL_6:
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::Release(v5);
  return (unsigned int)CanCastTo;
}
