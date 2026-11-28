/*
 * XREFs of ??_G?$_Task_impl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAAPEAXI@Z @ 0x18024EE40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$_Task_impl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ @ 0x18024DBC8 (--1-$_Task_impl@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@de.c)
 */

void **__fastcall Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::`scalar deleting destructor'(
        void **Block,
        char a2)
{
  Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~_Task_impl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
