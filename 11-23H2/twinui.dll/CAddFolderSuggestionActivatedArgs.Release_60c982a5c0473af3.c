/*
 * XREFs of ?Release@CAddFolderSuggestionActivatedArgs@@UEAAKXZ
 * Callers:
 *     ?Release@CAddFolderSuggestionActivatedArgs@@W7EAAKXZ
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WBA@EAAKXZ
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WBI@EAAKXZ
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WCA@EAAKXZ
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WCI@EAAKXZ
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WDA@EAAKXZ
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WDI@EAAKXZ
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WLA@EAAKXZ
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WLI@EAAKXZ
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WMA@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CAddFolderSuggestionActivatedArgs::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>::Release(this);
}
