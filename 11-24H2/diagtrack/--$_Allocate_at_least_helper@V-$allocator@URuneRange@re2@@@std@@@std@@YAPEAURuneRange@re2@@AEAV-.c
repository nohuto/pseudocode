/*
 * XREFs of ??$_Allocate_at_least_helper@V?$allocator@URuneRange@re2@@@std@@@std@@YAPEAURuneRange@re2@@AEAV?$allocator@URuneRange@re2@@@0@AEA_K@Z @ 0x1801B30D0
 * Callers:
 *     ??$_Reallocate@$0A@@?$vector@URuneRange@re2@@V?$allocator@URuneRange@re2@@@std@@@std@@AEAAXAEA_K@Z @ 0x1801B3480 (--$_Reallocate@$0A@@-$vector@URuneRange@re2@@V-$allocator@URuneRange@re2@@@std@@@std@@AEAAXAEA_K.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180198FD8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Allocate_at_least_helper<std::allocator<re2::RuneRange>>(__int64 a1, _QWORD *a2)
{
  size_t v2; // rcx
  void *v3; // rax
  __int64 v4; // rdx
  void *v5; // rcx
  _QWORD *result; // rax

  if ( *a2 > 0x1FFFFFFFFFFFFFFFuLL )
    goto LABEL_10;
  v2 = 8LL * *a2;
  if ( v2 < 0x1000 )
  {
    if ( v2 )
      return operator new(v2);
    else
      return 0LL;
  }
  if ( v2 + 39 < v2 )
LABEL_10:
    std::_Throw_bad_array_new_length();
  v3 = operator new(v2 + 39);
  v5 = v3;
  if ( !v3 )
  {
    _o__invalid_parameter_noinfo_noreturn(0LL, v4);
    __debugbreak();
  }
  result = (_QWORD *)(((unsigned __int64)v3 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(result - 1) = v5;
  return result;
}
