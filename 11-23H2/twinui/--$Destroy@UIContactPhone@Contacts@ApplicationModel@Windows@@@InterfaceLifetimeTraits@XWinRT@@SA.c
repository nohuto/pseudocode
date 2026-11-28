/*
 * XREFs of ??$Destroy@UIContactPhone@Contacts@ApplicationModel@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIContactPhone@Contacts@ApplicationModel@Windows@@@Z @ 0x1801F80CC
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone____lambda_1939aba7e9d54aaf897b0bd039d1f10b__&_ @ 0x1801F951C (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1801F951C.c)
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone____lambda_1e0ce85681e7cc42511015c3d6ca6ddc__&_ @ 0x1801F95DC (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1801F95DC.c)
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone____lambda_700097f5babab61679a571f07398d633__&_ @ 0x1801F96BC (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1801F96BC.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall XWinRT::InterfaceLifetimeTraits::Destroy<Windows::ApplicationModel::Contacts::IContactPhone>(
        __int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *a1 = 0LL;
  }
  return result;
}
