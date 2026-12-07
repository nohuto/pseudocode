/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_3ea6d66b8f4bee0c4c71a46825e5cf7e_@@CA@AEBUIActivationFactory@Foundation@Windows@winrt@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ActivateInstance@UMeetAndChatInstallManager@MeetAndChat@Shell@Internal@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUMeetAndChatInstallManager@MeetAndChat@Shell@Internal@23@XZ
 */

const struct winrt::Windows::Foundation::IActivationFactory *__fastcall _lambda_3ea6d66b8f4bee0c4c71a46825e5cf7e_::_lambda_invoker_cdecl_(
        const struct winrt::Windows::Foundation::IActivationFactory *a1,
        _QWORD *a2)
{
  winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Internal::Shell::MeetAndChat::MeetAndChatInstallManager>(
    a2,
    a1);
  return a1;
}
