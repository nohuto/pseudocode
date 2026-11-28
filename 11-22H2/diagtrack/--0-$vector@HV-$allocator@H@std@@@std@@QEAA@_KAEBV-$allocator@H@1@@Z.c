/*
 * XREFs of ??0?$vector@HV?$allocator@H@std@@@std@@QEAA@_KAEBV?$allocator@H@1@@Z @ 0x1802D3E30
 * Callers:
 *     ?Flatten@Prog@re2@@QEAAXXZ @ 0x1802D89C0 (-Flatten@Prog@re2@@QEAAXXZ.c)
 * Callees:
 *     ??1?$_Tidy_guard@V?$vector@KV?$allocator@K@std@@@std@@@std@@QEAA@XZ @ 0x180058710 (--1-$_Tidy_guard@V-$vector@KV-$allocator@K@std@@@std@@@std@@QEAA@XZ.c)
 *     ?_Buy_raw@?$vector@HV?$allocator@H@std@@@std@@AEAAX_K@Z @ 0x180058CA4 (-_Buy_raw@-$vector@HV-$allocator@H@std@@@std@@AEAAX_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180138460 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 */

__int64 *__fastcall std::vector<int>::vector<int>(__int64 *a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v5; // rdi
  size_t v6; // rbx
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = a3;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
    std::vector<int>::_Buy_raw(a1, a2);
    v5 = *a1;
    v6 = 4 * a2;
    memset_0((void *)*a1, 0, v6);
    v8 = 0LL;
    a1[1] = v6 + v5;
    std::_Tidy_guard<std::vector<unsigned long>>::~_Tidy_guard<std::vector<unsigned long>>(&v8);
  }
  return a1;
}
