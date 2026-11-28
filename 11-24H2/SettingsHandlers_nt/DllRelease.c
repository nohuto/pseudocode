/*
 * XREFs of DllRelease @ 0x18006A43C
 * Callers:
 *     ??1CRegistryChangeListener@@AEAA@XZ @ 0x18025FE98 (--1CRegistryChangeListener@@AEAA@XZ.c)
 *     ??1CMultipleValues@@AEAA@XZ @ 0x180269874 (--1CMultipleValues@@AEAA@XZ.c)
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x180045694 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 */

__int64 DllRelease()
{
  __int64 *v0; // rax

  v0 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  return (*(__int64 (__fastcall **)(__int64 *))(*v0 + 16))(v0);
}
