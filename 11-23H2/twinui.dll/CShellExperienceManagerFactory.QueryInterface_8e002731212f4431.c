/*
 * XREFs of ?QueryInterface@CShellExperienceManagerFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CShellExperienceManagerFactory@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CShellExperienceManagerFactory@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CShellExperienceManagerFactory@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CShellExperienceManagerFactory@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CShellExperienceManagerFactory@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLObjectWithGITSite@@@Details@23@VCImmersiveShellComponent@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellExperienceManagerFactory::QueryInterface(
        CShellExperienceManagerFactory *this,
        const struct _GUID *a2,
        void **a3)
{
  unsigned int v3; // ebx
  GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r9
  GUID *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r9
  struct _GUID *v10; // r11
  __int64 v11; // rdi
  int CanCastTo; // eax
  GUID *v13; // r11
  __int64 v14; // rdi
  GUID *v15; // rcx
  __int64 v16; // rdi

  v3 = 0;
  *a3 = 0LL;
  if ( InlineIsEqualGUID((GUID *)a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v5 = v6;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    return v3;
  }
  if ( InlineIsEqualGUID(v7, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v8 = v9;
    goto LABEL_10;
  }
  v11 = v9 + 8;
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent>::CanCastTo(
                v9 + 8,
                v10,
                v8);
  if ( CanCastTo == -2147467262 )
  {
    v14 = v11 + 104;
    if ( InlineIsEqualGUID(v13, &GUID_00000038_0000_0000_c000_000000000046) )
    {
      *v8 = v14;
      goto LABEL_10;
    }
    v16 = v14 + 8;
    if ( InlineIsEqualGUID(v15, &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5) )
    {
      *v8 = v16;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = -2147467262;
    }
  }
  v3 = CanCastTo;
  if ( CanCastTo >= 0 )
  {
LABEL_10:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
  }
  return v3;
}
