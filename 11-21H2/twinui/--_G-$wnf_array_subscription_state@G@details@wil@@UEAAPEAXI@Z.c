/*
 * XREFs of ??_G?$wnf_array_subscription_state@G@details@wil@@UEAAPEAXI@Z @ 0x180012EB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@UEAA@XZ @ 0x180012EF0 (--1-$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@UEAA@XZ.c)
 */

void *__fastcall wil::details::wnf_array_subscription_state<unsigned short>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  wil::details::wnf_subscription_state<wil::details::empty_wnf_state>::~wnf_subscription_state<wil::details::empty_wnf_state>();
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
