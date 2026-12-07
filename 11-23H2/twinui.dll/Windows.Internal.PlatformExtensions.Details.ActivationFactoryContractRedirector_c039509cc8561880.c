/*
 * XREFs of ?GetTrustLevel@ActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Internal@Windows@@UEAAJPEAW4TrustLevel@@@Z
 * Callers:
 *     ?GetTrustLevel@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WBI@EAAJPEAW4TrustLevel@@@Z
 *     ?GetTrustLevel@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WCA@EAAJPEAW4TrustLevel@@@Z
 *     ?GetTrustLevel@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WDI@EAAJPEAW4TrustLevel@@@Z
 *     ?GetTrustLevel@?$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@WBA@EAAJPEAW4TrustLevel@@@Z
 *     ?GetTrustLevel@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAW4TrustLevel@@@Z
 *     ?GetTrustLevel@CAppointmentHostedWindowActivationInfo@@WGI@EAAJPEAW4TrustLevel@@@Z
 *     ?GetTrustLevel@CAppointmentHostedWindowActivationInfo@@WLA@EAAJPEAW4TrustLevel@@@Z
 *     ?GetTrustLevel@CContactMessageActivatedEventArgs@@WKA@EAAJPEAW4TrustLevel@@@Z
 *     ?GetTrustLevel@CContactMessageActivatedEventArgs@@WKI@EAAJPEAW4TrustLevel@@@Z
 *     ?GetTrustLevel@CLaunchActivatedEventArgs@@WBAA@EAAJPEAW4TrustLevel@@@Z
 *     ?GetTrustLevel@CLaunchActivatedEventArgs@@WJI@EAAJPEAW4TrustLevel@@@Z
 *     ?GetTrustLevel@CLaunchActivatedEventArgs@@WNI@EAAJPEAW4TrustLevel@@@Z
 *     ?GetTrustLevel@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@WDA@EAAJPEAW4TrustLevel@@@Z
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WFA@EAAJPEAW4TrustLevel@@@Z
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WFI@EAAJPEAW4TrustLevel@@@Z
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WGA@EAAJPEAW4TrustLevel@@@Z
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WOI@EAAJPEAW4TrustLevel@@@Z
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WPA@EAAJPEAW4TrustLevel@@@Z
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WPI@EAAJPEAW4TrustLevel@@@Z
 *     ?GetTrustLevel@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WJA@EAAJPEAW4TrustLevel@@@Z
 *     ?GetTrustLevel@ViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAJPEAW4TrustLevel@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext::GetTrustLevel(
        Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext *this,
        enum TrustLevel *a2)
{
  *a2 = BaseTrust;
  return 0LL;
}
