/*
 * XREFs of ?GetIids@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180258CD0
 * Callers:
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackBroker@Feedback@Internal@Windows@@UIStepsRecorder@567@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800E7E20 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackBroker@F.c)
 * Callees:
 *     ?GetIidCount@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$IVector@PEAUIUnknown@@@Collections@Foundation@Windows@@UIWeakReferenceSource@@U?$IIterable@PEAUIUnknown@@@567@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18015C884 (-GetIidCount@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U-$IVector@PEAUIUnkn.c)
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakReferenceSource@@UIStepsRecorder@Feedback@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x180258584 (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIW_ea_180258584.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::GetIids(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        unsigned int *a2,
        struct _GUID **a3)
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
  IidCount = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Foundation::Collections::IVector<IUnknown *>,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<IUnknown *>,Microsoft::WRL::FtmBase>::GetIidCount();
  v8 = IidCount;
  if ( IidCount )
  {
    v9 = (GUID *)CoTaskMemAlloc(16LL * IidCount);
    v10 = v9;
    if ( v9 )
    {
      v12 = 0;
      *v9 = GUID_e8a1369b_088f_4245_92d5_757cfa385e82;
      ++v12;
      Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::Internal::Feedback::IStepsRecorder,Microsoft::WRL::FtmBase>::FillArrayWithIid(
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
