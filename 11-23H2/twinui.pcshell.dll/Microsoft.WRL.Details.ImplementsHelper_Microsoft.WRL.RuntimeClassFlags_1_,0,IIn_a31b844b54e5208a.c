/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@UIInspectable@@VFtmBase@23@UIWeakReferenceSource@@UICustomShellExperienceRepository@CustomShell@Shell@Internal@Windows@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callers:
 *     ??$MakeAndInitialize@VCustomShellExperienceRepository@CustomShell@Shell@Internal@Windows@@UIInspectable@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z
 *     ?QueryInterface@CustomShellExperienceRepository@CustomShell@Shell@Internal@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,IInspectable,Microsoft::WRL::FtmBase,IWeakReferenceSource,Windows::Internal::Shell::CustomShell::ICustomShellExperienceRepository>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        __int64 a3)
{
  void **v3; // r8
  __int64 v4; // r9
  const struct _GUID *v5; // r10
  __int64 result; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  _DWORD *v9; // r10
  _DWORD *v10; // rcx
  _QWORD *v11; // r8
  __int64 v12; // r9
  unsigned int v13; // r11d

  if ( InlineIsEqualGUID(a2, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a3, a1) )
  {
    goto LABEL_4;
  }
  result = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v4 + 8), v5, v3);
  if ( (_DWORD)result != -2147467262 )
  {
    return result;
  }
  if ( InlineIsEqualGUID(v9, &_uuidof__AUIWeakReferenceSource_Details_Platform__, v8, v7 + 32) )
  {
LABEL_4:
    *v3 = (void *)v4;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v10, &GUID_24c002a6_7ad5_5f1d_bfb2_89e6ce87e67a) )
  {
    *v11 = v12 + 8;
    return 0LL;
  }
  return v13;
}
