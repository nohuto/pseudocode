/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPackageInformation@@UIPackageInformationPriv@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPackageInformation@@UIPackageInformationPriv@@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPackageInformation,IPackageInformationPriv>::QueryInterface(
        __int64 a1,
        unsigned int *a2,
        _QWORD *a3)
{
  __int64 v4; // r11
  unsigned int v5; // ebx
  unsigned int v6; // edx

  v4 = a1;
  v5 = 0;
  *a3 = 0LL;
  v6 = *a2;
  if ( __PAIR64__(a2[1], v6) == __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
    && a2[2] == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && a2[3] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4]
    || v6 == 817393058
    && a2[1] == *(_DWORD *)&GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0.Data2
    && a2[2] == *(_DWORD *)GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0.Data4
    && a2[3] == *(_DWORD *)&GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0.Data4[4]
    || InlineIsEqualGUID((GUID *)a2, &GUID_0c2816df_36a7_4e67_a2a8_4ca547d82e2f) )
  {
    *a3 = v4;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v5;
}
