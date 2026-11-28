/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x1800B4F14
 * Callers:
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z @ 0x1800B6154 (-resize@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_KG@Z.c)
 * Callees:
 *     wmemset @ 0x1800933B8 (wmemset.c)
 *     ??$_Reallocate_grow_by@V_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@Z @ 0x1800ADFF8 (--$_Reallocate_grow_by@V_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@-$basic_string@GU-$char_t.c)
 */

_QWORD *__fastcall std::wstring::append(wchar_t *a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  bool v5; // cf
  __int64 v6; // rdi
  wchar_t *v7; // rbx
  _QWORD *v8; // r10
  _QWORD *result; // rax
  wchar_t v10; // dx

  v4 = *((_QWORD *)a1 + 2);
  if ( a2 > *((_QWORD *)a1 + 3) - v4 )
  {
    LOBYTE(a3) = 0;
    return std::wstring::_Reallocate_grow_by<_lambda_b70241e9b5ebaad244db3e52d52cab17_,unsigned __int64,unsigned short>(
             a1,
             a2,
             a3,
             a2);
  }
  else
  {
    v5 = *((_QWORD *)a1 + 3) < 8uLL;
    v6 = v4 + a2;
    *((_QWORD *)a1 + 2) = v4 + a2;
    v7 = a1;
    if ( !v5 )
      v7 = *(wchar_t **)a1;
    wmemset(&v7[v4], 0, a2);
    result = v8;
    v7[v6] = v10;
  }
  return result;
}
