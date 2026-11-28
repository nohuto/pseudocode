/*
 * XREFs of __lambda_ab9e48fde0172296e911671e430ba178_::operator()_::_1_::dtor$0 @ 0x180123D6B
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1801A0090 (--1-$unique_ptr@GU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 */

__int64 __fastcall _lambda_ab9e48fde0172296e911671e430ba178_::operator()_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 48) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    return wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(*(_QWORD *)(a2 + 104));
  }
  return result;
}
