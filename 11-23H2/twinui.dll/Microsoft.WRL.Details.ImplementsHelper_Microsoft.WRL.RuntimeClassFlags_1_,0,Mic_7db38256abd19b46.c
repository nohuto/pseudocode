/*
 * XREFs of ?GetIidCount@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCActionArgsImpl@Actions@ApplicationModel@Windows@@@Details@23@UIWeakReferenceSource@@@Details@WRL@Microsoft@@IEAAKXZ
 * Callers:
 *     ?GetIids@CActionArgs@Actions@ApplicationModel@Windows@@UEAAJPEAKPEAPEAU_GUID@@@Z
 * Callees:
 *     ?GetIidCount@?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$CloakedIid@UIMarshal@@@23@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<Windows::ApplicationModel::Actions::CActionArgsImpl>,IWeakReferenceSource>::GetIidCount(
        __int64 a1)
{
  int IidCount; // edi
  int v3; // ebx

  IidCount = Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal>>::GetIidCount(a1 + 40);
  v3 = IidCount
     + Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal>>::GetIidCount(a1 + 8)
     + 1;
  return v3
       + (unsigned int)Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal>>::GetIidCount(a1 + 96)
       + 1;
}
