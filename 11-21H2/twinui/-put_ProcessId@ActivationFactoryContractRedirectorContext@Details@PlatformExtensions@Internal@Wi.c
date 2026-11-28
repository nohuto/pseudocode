/*
 * XREFs of ?put_ProcessId@ActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Internal@Windows@@UEAAJK@Z @ 0x18009DA40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext::put_ProcessId(
        Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext *this,
        int a2)
{
  *((_DWORD *)this + 16) = a2;
  return 0LL;
}
