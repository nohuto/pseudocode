/*
 * XREFs of ?MakeFallbackFlyoutView@@YA?AV?$unique_ptr@VFlyoutView@@U?$default_delete@VFlyoutView@@@std@@@std@@PEAUIUnknown@@@Z
 * Callers:
 *     ?EnsureFlyoutView@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$shared_ptr@VFlyoutView@@@std@@XZ
 * Callees:
 *     ??$com_agile_query@AEAPEAUIUnknown@@@wil@@YA?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@AEAPEAUIUnknown@@W4AgileReferenceOptions@@@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
IUnknown *__fastcall MakeFallbackFlyoutView(IUnknown *a1, IUnknown *a2)
{
  IAgileReference **v4; // rdi
  IUnknown *v6; // [rsp+40h] [rbp+8h] BYREF
  IAgileReference **v7; // [rsp+50h] [rbp+18h]

  v6 = a1;
  v4 = (IAgileReference **)operator new(32LL);
  v7 = v4;
  v6 = a2;
  *v4 = (IAgileReference *)&FallbackFlyoutView::`vftable';
  wil::com_agile_query<IUnknown * &>(v4 + 1, &v6);
  v4[2] = 0LL;
  v4[3] = 0LL;
  a1->lpVtbl = (IUnknownVtbl *)v4;
  return a1;
}
