/*
 * XREFs of ?GetIids@CAddFolderSuggestionActivatedArgs@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1803D3CA0
 * Callers:
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800D83B0 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedE.c)
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800D83D0 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILau_ea_1800D83D0.c)
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800D83F0 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILau_ea_1800D83F0.c)
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800D8410 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILau_ea_1800D8410.c)
 *     ?GetIids@CAddFolderSuggestionActivatedArgs@@WDA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800D8430 (-GetIids@CAddFolderSuggestionActivatedArgs@@WDA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CAddFolderSuggestionActivatedArgs@@WLA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800D8450 (-GetIids@CAddFolderSuggestionActivatedArgs@@WLA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CAddFolderSuggestionActivatedArgs@@WLI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800D8470 (-GetIids@CAddFolderSuggestionActivatedArgs@@WLI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CAddFolderSuggestionActivatedArgs@@WMA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800D8490 (-GetIids@CAddFolderSuggestionActivatedArgs@@WMA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAddFolderSuggestionActivatedArgs::GetIids(__int64 this, unsigned int *a2, GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>>(
           this,
           a2,
           a3);
}
