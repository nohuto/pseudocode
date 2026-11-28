/*
 * XREFs of ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileSavePickerUI@@VCFileSavePickerUIBase@@$00@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileSavePickerUI@@VCFileSavePickerUIBase@@$00@23@@123@PEAKPEAPEAU_GUID@@@Z @ 0x18030022C
 * Callers:
 *     ?GetIids@CFileSavePickerUI@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180306A30 (-GetIids@CFileSavePickerUI@@UEAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakReferenceSource@@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x18015A9E0 (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIW_ea_18015A9E0.c)
 *     ?GetIidCount@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakReferenceSource@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18015BB44 (-GetIidCount@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakReferenceSource.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<1>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileSavePickerUI,CFileSavePickerUIBase,1>>>(
        __int64 a1,
        unsigned int *a2,
        GUID **a3)
{
  __int64 v3; // rbp
  int IidCount; // eax
  unsigned int v7; // edi
  GUID *v8; // rax
  GUID *v9; // rbx
  unsigned int v11; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  v3 = a1 + 8;
  *a2 = 0;
  IidCount = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>::GetIidCount();
  v7 = IidCount + 2;
  if ( IidCount != -2 )
  {
    v8 = (GUID *)CoTaskMemAlloc(16LL * v7);
    v9 = v8;
    if ( !v8 )
      return 2147942414LL;
    v11 = 2;
    *v8 = GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90;
    v8[1] = GUID_9656c1e7_3e56_43cc_8a39_33c73d9d542b;
    Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>::FillArrayWithIid(
      v3,
      &v11,
      (__int64)v8);
    *a2 = v7;
    *a3 = v9;
  }
  return 0LL;
}
