/*
 * XREFs of ??0?$vector@KV?$allocator@K@std@@@std@@QEAA@_KAEBKAEBV?$allocator@K@1@@Z @ 0x18013BB8C
 * Callers:
 *     ??0EventMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18013BB2C (--0EventMonitor@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@.c)
 * Callees:
 *     ??1?$_Tidy_guard@V?$vector@KV?$allocator@K@std@@@std@@@std@@QEAA@XZ @ 0x180058710 (--1-$_Tidy_guard@V-$vector@KV-$allocator@K@std@@@std@@@std@@QEAA@XZ.c)
 *     ?_Buy_nonzero@?$vector@KV?$allocator@K@std@@@std@@AEAAX_K@Z @ 0x180167BA0 (-_Buy_nonzero@-$vector@KV-$allocator@K@std@@@std@@AEAAX_K@Z.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 */

__int64 std::vector<unsigned long>::vector<unsigned long>(__int64 a1, __int64 a2, _DWORD *a3, ...)
{
  __int64 v4; // rbx
  _DWORD *v6; // rdi
  size_t v7; // rbx
  __int64 v9; // [rsp+48h] [rbp+20h] BYREF
  va_list va; // [rsp+48h] [rbp+20h]
  va_list va1; // [rsp+50h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v9 = va_arg(va1, _QWORD);
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  v4 = a2;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a2 )
  {
    std::vector<unsigned long>::_Buy_nonzero();
    v6 = *(_DWORD **)a1;
    if ( *a3 )
    {
      do
      {
        *v6++ = *a3;
        --v4;
      }
      while ( v4 );
    }
    else
    {
      v7 = 4 * v4;
      memset_0(*(void **)a1, 0, v7);
      v6 = (_DWORD *)((char *)v6 + v7);
    }
    v9 = 0LL;
    *(_QWORD *)(a1 + 8) = v6;
    std::_Tidy_guard<std::vector<unsigned long>>::~_Tidy_guard<std::vector<unsigned long>>((__int64 *)va);
  }
  return a1;
}
