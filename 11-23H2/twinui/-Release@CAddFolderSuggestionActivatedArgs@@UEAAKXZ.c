/*
 * XREFs of ?Release@CAddFolderSuggestionActivatedArgs@@UEAAKXZ @ 0x1803D3700
 * Callers:
 *     ?Release@CAddFolderSuggestionActivatedArgs@@W7EAAKXZ @ 0x1800F42C0 (-Release@CAddFolderSuggestionActivatedArgs@@W7EAAKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WBA@EAAKXZ @ 0x1800F42E0 (-Release@CAddFolderSuggestionActivatedArgs@@WBA@EAAKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WBI@EAAKXZ @ 0x1800F4300 (-Release@CAddFolderSuggestionActivatedArgs@@WBI@EAAKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WCA@EAAKXZ @ 0x1800F4320 (-Release@CAddFolderSuggestionActivatedArgs@@WCA@EAAKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WCI@EAAKXZ @ 0x1800F4340 (-Release@CAddFolderSuggestionActivatedArgs@@WCI@EAAKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WDA@EAAKXZ @ 0x1800F4360 (-Release@CAddFolderSuggestionActivatedArgs@@WDA@EAAKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WDI@EAAKXZ @ 0x1800F4380 (-Release@CAddFolderSuggestionActivatedArgs@@WDI@EAAKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WLA@EAAKXZ @ 0x1800F43A0 (-Release@CAddFolderSuggestionActivatedArgs@@WLA@EAAKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WLI@EAAKXZ @ 0x1800F43C0 (-Release@CAddFolderSuggestionActivatedArgs@@WLI@EAAKXZ.c)
 *     ?Release@CAddFolderSuggestionActivatedArgs@@WMA@EAAKXZ @ 0x1800F43E0 (-Release@CAddFolderSuggestionActivatedArgs@@WMA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAddFolderSuggestionActivatedArgs::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>::Release(this);
}
