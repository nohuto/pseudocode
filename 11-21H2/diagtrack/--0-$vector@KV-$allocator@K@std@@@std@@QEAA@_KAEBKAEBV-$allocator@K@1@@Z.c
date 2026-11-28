/*
 * XREFs of ??0?$vector@KV?$allocator@K@std@@@std@@QEAA@_KAEBKAEBV?$allocator@K@1@@Z @ 0x180138800
 * Callers:
 *     ??0EventMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18013840C (--0EventMonitor@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@.c)
 * Callees:
 *     ??1?$_Tidy_guard@V?$vector@KV?$allocator@K@std@@@std@@@std@@QEAA@XZ @ 0x180096060 (--1-$_Tidy_guard@V-$vector@KV-$allocator@K@std@@@std@@@std@@QEAA@XZ.c)
 *     ?_Buy_nonzero@?$vector@KV?$allocator@K@std@@@std@@AEAAX_K@Z @ 0x18012C574 (-_Buy_nonzero@-$vector@KV-$allocator@K@std@@@std@@AEAAX_K@Z.c)
 */

__int64 *std::vector<unsigned long>::vector<unsigned long>(__int64 *a1, unsigned __int64 a2, _DWORD *a3, ...)
{
  unsigned __int64 v4; // rdi
  _DWORD *v6; // rcx
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF
  va_list va; // [rsp+48h] [rbp+20h]
  va_list va1; // [rsp+50h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, _QWORD);
  *a1 = 0LL;
  a1[1] = 0LL;
  v4 = a2;
  a1[2] = 0LL;
  if ( a2 )
  {
    std::vector<unsigned long>::_Buy_nonzero(a1, a2);
    v6 = (_DWORD *)*a1;
    do
    {
      *v6++ = *a3;
      --v4;
    }
    while ( v4 );
    v8 = 0LL;
    a1[1] = (__int64)v6;
    std::_Tidy_guard<std::vector<unsigned long>>::~_Tidy_guard<std::vector<unsigned long>>((__int64 *)va);
  }
  return a1;
}
