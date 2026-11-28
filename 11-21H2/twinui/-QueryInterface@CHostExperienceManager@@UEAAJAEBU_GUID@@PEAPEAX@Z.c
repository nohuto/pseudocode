/*
 * XREFs of ?QueryInterface@CHostExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003A8F0
 * Callers:
 *     ?QueryInterface@CHostExperienceManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CA8F0 (-QueryInterface@CHostExperienceManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHostExperienceManager@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CA910 (-QueryInterface@CHostExperienceManager@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHostExperienceManager@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CA930 (-QueryInterface@CHostExperienceManager@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHostExperienceManager@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CA950 (-QueryInterface@CHostExperienceManager@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHostExperienceManager@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CA970 (-QueryInterface@CHostExperienceManager@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@UIExperienceManagerPriorityManipulator@Experience@Shell@Internal@Windows@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@9@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18003A9B0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakRefe_ea_18003A9B0.c)
 *     InlineIsEqualGUID @ 0x180055730 (InlineIsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHostExperienceManager::QueryInterface(
        CHostExperienceManager *this,
        const struct _GUID *a2,
        void **a3)
{
  unsigned int v3; // ebx
  _QWORD *v4; // r8
  __int64 v5; // r9
  __int64 v6; // r11
  int CanCastTo; // edi
  int v9; // eax

  v3 = 0;
  *a3 = 0LL;
  if ( a2->Data1 )
  {
    if ( a2->Data1 != -1350114592
      || *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data2
      || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4 )
    {
      goto LABEL_3;
    }
    v9 = *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4[4];
  }
  else
  {
    if ( *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
      || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4 )
    {
      goto LABEL_3;
    }
    v9 = *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4];
  }
  if ( *(_DWORD *)&a2->Data4[4] == v9 )
  {
    *a3 = this;
    (*(void (__fastcall **)(CHostExperienceManager *, const struct _GUID *, void **, const struct _GUID *))(*(_QWORD *)this + 8LL))(
      this,
      a2,
      a3,
      a2);
    return v3;
  }
LABEL_3:
  if ( InlineIsEqualGUID(a2, &GUID_2410129c_64a0_4b85_9e61_12caec38d6ef) )
  {
    *v4 = v6;
    CanCastTo = 0;
    goto LABEL_5;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::CanCastTo(
                v6 + 8,
                v5,
                v4);
  if ( CanCastTo >= 0 )
LABEL_5:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 8LL))(*v4);
  return (unsigned int)CanCastTo;
}
