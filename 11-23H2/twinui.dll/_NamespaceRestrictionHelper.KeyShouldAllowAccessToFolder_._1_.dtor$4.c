/*
 * XREFs of _NamespaceRestrictionHelper::KeyShouldAllowAccessToFolder_::_1_::dtor$4
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@UtagRECT@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 */

void __fastcall NamespaceRestrictionHelper::KeyShouldAllowAccessToFolder_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<tagRECT [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<tagRECT [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)(a2 + 64));
}
