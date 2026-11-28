/*
 * XREFs of ??$As@UISearchControlBrokerLocal@@@?$ComPtr@UISearchControlBroker@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISearchControlBrokerLocal@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803608C4
 * Callers:
 *     ?InitializeAppId@CSearchPaneBrokerWrapper@@UEAAJPEBG@Z @ 0x180360D60 (-InitializeAppId@CSearchPaneBrokerWrapper@@UEAAJPEBG@Z.c)
 *     ?SetSearchQueryWithLinguisticAlternatives@CSearchPaneBrokerWrapper@@UEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@@Z @ 0x180360EF0 (-SetSearchQueryWithLinguisticAlternatives@CSearchPaneBrokerWrapper@@UEAAJPEBG0PEAUIQueryWithLing.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ISearchControlBroker>::As<ISearchControlBrokerLocal>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rdi

  v2 = *a1;
  v4 = ***a1;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a2);
  return v4(v2, &GUID_cfac4e7e_0aec_4b8f_a1e3_70bec876d886, a2);
}
