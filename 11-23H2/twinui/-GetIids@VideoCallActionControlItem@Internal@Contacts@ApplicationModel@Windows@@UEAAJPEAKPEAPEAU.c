/*
 * XREFs of ?GetIids@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801F4CD0
 * Callers:
 *     ?GetIids@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800E1FF0 (-GetIids@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAKPEAPE.c)
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800E2010 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionCont.c)
 * Callees:
 *     ?FillArrayWithIid@?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VCCustomPropertyProviderWithMapImpl@@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$CloakedIid@UIObjectWithShellItem@@@23@@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x1801F3E00 (-FillArrayWithIid@-$Implements@U-$RuntimeClassFlags@$02@WRL@Microsoft@@VCCustomPropertyProviderW.c)
 *     ?GetIidCount@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U?$ImplementsMarker@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@Details@23@UIWeakReferenceSource@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801F4968 (-GetIidCount@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U-$Impl_ea_1801F4968.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem::GetIids(
        Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem *this,
        unsigned int *a2,
        struct _GUID **a3)
{
  unsigned int v3; // ebx
  unsigned int IidCount; // eax
  unsigned int v8; // esi
  struct _GUID *v9; // rax
  struct _GUID *v10; // rdi
  unsigned int v12; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  IidCount = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Microsoft::WRL::Details::ImplementsMarker<Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>,IWeakReferenceSource>::GetIidCount();
  v8 = IidCount;
  if ( IidCount )
  {
    v9 = (struct _GUID *)CoTaskMemAlloc(16LL * IidCount);
    v10 = v9;
    if ( v9 )
    {
      v12 = 0;
      Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,CCustomPropertyProviderWithMapImpl,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Microsoft::WRL::CloakedIid<IObjectWithShellItem>>::FillArrayWithIid(
        (__int64)this,
        &v12,
        (__int64)v9);
      v10[v12] = GUID_00000038_0000_0000_c000_000000000046;
      *a2 = v8;
      *a3 = v10;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v3;
}
