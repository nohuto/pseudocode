/*
 * XREFs of _lambda_c9dfc3d06dcf4cfb61e1e4d6815fd57a_::operator() @ 0x18022F818
 * Callers:
 *     std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_549a6e85a4fc9cdc7bc49247e9a94258___ @ 0x18022F75C (std--any_of_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--basic_string_unsigned.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180056620 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800577F4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005F654 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     TransformInputMethodsForLanguage @ 0x18022F1B8 (TransformInputMethodsForLanguage.c)
 */

bool __fastcall lambda_c9dfc3d06dcf4cfb61e1e4d6815fd57a_::operator()(const WCHAR **a1, const WCHAR *a2)
{
  const WCHAR *v4; // rdx
  __int64 v5; // rsi
  int v6; // eax
  int *v7; // rdi
  signed int Error; // ebx
  PCWSTR StringRawBuffer; // rax
  HSTRING string; // [rsp+20h] [rbp-58h] BYREF
  __int64 v12[4]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v13[4]; // [rsp+48h] [rbp-30h] BYREF

  WindowsDeleteString(0LL);
  v4 = *a1;
  string = 0LL;
  if ( *((_QWORD *)v4 + 3) >= 8uLL )
    v4 = *(const WCHAR **)v4;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v12, v4);
  v5 = v12[0];
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(const WCHAR **)a2;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v13, a2);
  v6 = TransformInputMethodsForLanguage(v13[0], v5, (__int64)&string);
  v7 = (int *)a1[1];
  Error = v6;
  *v7 = v6;
  if ( v6 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( (unsigned int)SetDefaultLayoutOrTip(StringRawBuffer, 0LL) )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
    *v7 = Error;
  }
  Windows::Internal::String::~String(&string);
  return Error >= 0;
}
