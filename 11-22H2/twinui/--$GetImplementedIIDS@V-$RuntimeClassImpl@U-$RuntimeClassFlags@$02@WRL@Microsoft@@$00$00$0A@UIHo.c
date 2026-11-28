/*
 * XREFs of ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExperienceManager@Experience@Shell@Internal@Windows@@UIExperienceManagerPriorityManipulator@5678@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExperienceManager@Experience@Shell@Internal@Windows@@UIExperienceManagerPriorityManipulator@5678@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@VFtmBase@23@@123@PEAKPEAPEAU_GUID@@@Z @ 0x18022F32C
 * Callers:
 *     ?GetIids@CHostExperienceManager@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x18022F620 (-GetIids@CHostExperienceManager@@UEAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     ?GetIidCount@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIRandomAccessStream@Streams@Storage@Windows@@UIWeakReferenceSource@@UIInputStream@567@UIOutputStream@567@UIClosable@Foundation@7@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18015C8BC (-GetIidCount@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIRandomAccessStream.c)
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotification@@UIClosable@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x18022F5D8 (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindo.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>>(
        __int64 a1,
        unsigned int *a2,
        GUID **a3)
{
  unsigned int IidCount; // eax
  unsigned int v7; // edi
  GUID *v8; // rax
  GUID *v9; // rbx
  int v11; // [rsp+48h] [rbp+10h] BYREF

  *a3 = 0LL;
  *a2 = 0;
  IidCount = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::Storage::Streams::IRandomAccessStream,IWeakReferenceSource,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::GetIidCount();
  v7 = IidCount;
  if ( IidCount )
  {
    v8 = (GUID *)CoTaskMemAlloc(16LL * IidCount);
    v9 = v8;
    if ( !v8 )
      return 2147942414LL;
    v11 = 0;
    *v8 = GUID_2410129c_64a0_4b85_9e61_12caec38d6ef;
    v8[++v11] = GUID_00000038_0000_0000_c000_000000000046;
    v8[++v11] = GUID_fdae1e57_9570_4461_bab5_532c0f899149;
    ++v11;
    Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::FillArrayWithIid(
      a1 + 24,
      &v11,
      v8);
    *a2 = v7;
    *a3 = v9;
  }
  return 0LL;
}
