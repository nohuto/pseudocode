/*
 * XREFs of ?insert@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KQEBD0@Z
 * Callers:
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_f3a66ab6a0570788f31503db83886f49_@@_KPEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_f3a66ab6a0570788f31503db83886f49_@@_KPEBD2@Z
 *     memcpy_0
 *     memmove_0
 */

void **__fastcall std::string::insert(void **Src, __int64 a2, char *a3, unsigned __int64 Size)
{
  __int64 v5; // r8
  bool v8; // cf
  char *v9; // rbx
  size_t v10; // rsi

  v5 = (__int64)Src[2];
  if ( (char *)Size > (char *)Src[3] - v5 )
  {
    return std::string::_Reallocate_grow_by<_lambda_f3a66ab6a0570788f31503db83886f49_,unsigned __int64,char const *,unsigned __int64>(
             Src,
             Size,
             v5,
             Size,
             a3,
             Size);
  }
  v8 = (unsigned __int64)Src[3] < 0x10;
  Src[2] = (void *)(v5 + Size);
  v9 = (char *)Src;
  if ( !v8 )
  {
    v9 = (char *)*Src;
  }
  if ( &a3[Size] > v9 && a3 <= &v9[v5] )
  {
    if ( v9 > a3 )
    {
      v10 = v9 - a3;
    }
    else
    {
      v10 = 0LL;
    }
  }
  else
  {
    v10 = Size;
  }
  memmove_0(&v9[Size], v9, v5 + 1);
  memcpy_0(v9, a3, v10);
  memcpy_0(&v9[v10], &a3[v10 + Size], Size - v10);
  return Src;
}
