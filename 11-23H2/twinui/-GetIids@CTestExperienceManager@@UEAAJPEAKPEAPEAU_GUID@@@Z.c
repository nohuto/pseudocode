/*
 * XREFs of ?GetIids@CTestExperienceManager@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180249C90
 * Callers:
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITestExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800E73E0 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITestExperienceMa.c)
 * Callees:
 *     ?GetIidCount@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$IVectorView@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Collections@Foundation@Windows@@UIWeakReferenceSource@@U?$IIterable@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@567@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180167974 (-GetIidCount@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U-$IVectorView@PEAVO.c)
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@UIClosable@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x180249C40 (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIW_ea_180249C40.c)
 */

__int64 __fastcall CTestExperienceManager::GetIids(CTestExperienceManager *this, unsigned int *a2, struct _GUID **a3)
{
  unsigned int v3; // ebx
  unsigned int IidCount; // eax
  unsigned int v8; // esi
  GUID *v9; // rax
  struct _GUID *v10; // rdi
  unsigned int v12; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  IidCount = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Foundation::Collections::IVectorView<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>::GetIidCount();
  v8 = IidCount;
  if ( IidCount )
  {
    v9 = (GUID *)CoTaskMemAlloc(16LL * IidCount);
    v10 = v9;
    if ( v9 )
    {
      v12 = 0;
      *v9 = GUID_cc0fb627_2cf4_4040_a314_335ca155b411;
      ++v12;
      Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::FillArrayWithIid(
        (__int64)this + 8,
        &v12,
        (__int64)v9);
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
