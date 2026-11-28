/*
 * XREFs of ?QueryInterface@CAddFolderSuggestionActivatedArgs@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F45C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAddFolderSuggestionActivatedArgs::QueryInterface(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>::QueryInterface(a1 - 176);
}
