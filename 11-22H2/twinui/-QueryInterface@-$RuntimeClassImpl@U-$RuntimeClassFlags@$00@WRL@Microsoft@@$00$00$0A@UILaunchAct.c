/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803D3A10
 * Callers:
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F44E0 (-QueryInterface@CAddFolderSuggestionActivatedArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F4500 (-QueryInterface@CAddFolderSuggestionActivatedArgs@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F4520 (-QueryInterface@CAddFolderSuggestionActivatedArgs@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F4540 (-QueryInterface@CAddFolderSuggestionActivatedArgs@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F4560 (-QueryInterface@CAddFolderSuggestionActivatedArgs@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F4580 (-QueryInterface@CAddFolderSuggestionActivatedArgs@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F45A0 (-QueryInterface@CAddFolderSuggestionActivatedArgs@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F45C0 (-QueryInterface@CAddFolderSuggestionActivatedArgs@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WLI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F45E0 (-QueryInterface@CAddFolderSuggestionActivatedArgs@@WLI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F4600 (-QueryInterface@CAddFolderSuggestionActivatedArgs@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>>(
           a1,
           a2,
           a3);
}
