/*
 * XREFs of DllRelease @ 0x180021E6C
 * Callers:
 *     ??1CRegistryChangeListener@@AEAA@XZ @ 0x18020B4F0 (--1CRegistryChangeListener@@AEAA@XZ.c)
 *     ??1CMultipleValues@@AEAA@XZ @ 0x180216B74 (--1CMultipleValues@@AEAA@XZ.c)
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x18001384C (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 */

__int64 DllRelease()
{
  __int64 *v0; // rax

  v0 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  return (*(__int64 (__fastcall **)(__int64 *))(*v0 + 16))(v0);
}
