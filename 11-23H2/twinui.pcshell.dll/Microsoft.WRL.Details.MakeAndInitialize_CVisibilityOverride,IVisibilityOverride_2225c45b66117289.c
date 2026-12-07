/*
 * XREFs of ??$MakeAndInitialize@VCVisibilityOverride@@UIVisibilityOverride@@AEAPEAUIImmersiveApplicationVisibilityOverride@@@Details@WRL@Microsoft@@YAJPEAPEAUIVisibilityOverride@@AEAPEAUIImmersiveApplicationVisibilityOverride@@@Z
 * Callers:
 *     ?s_CreateInstance@CVisibilityOverride@@SAJPEAUIImmersiveApplicationVisibilityOverride@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CVisibilityOverride@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@CVisibilityOverride@@QEAAJPEAUIImmersiveApplicationVisibilityOverride@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CVisibilityOverride,IVisibilityOverride,IImmersiveApplicationVisibilityOverride * &>(
        _QWORD *a1,
        struct IImmersiveApplicationVisibilityOverride **a2)
{
  CVisibilityOverride *v4; // rax
  PWNF_USER_SUBSCRIPTION *v5; // rbx
  int v6; // edi

  *a1 = 0LL;
  v4 = (CVisibilityOverride *)operator new(96LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = (PWNF_USER_SUBSCRIPTION *)CVisibilityOverride::CVisibilityOverride(v4);
    v6 = CVisibilityOverride::RuntimeClassInitialize(v5, *a2);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(PWNF_USER_SUBSCRIPTION *, GUID *, _QWORD *))*v5)(
             v5,
             &GUID_328dedb7_8f68_4e6c_a210_a6c2c37504e8,
             a1);
    }
    if ( v5 )
    {
      (*((void (__fastcall **)(PWNF_USER_SUBSCRIPTION *))*v5 + 2))(v5);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
