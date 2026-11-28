/*
 * XREFs of ??0?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@QEAA@V?$initializer_list@VStorageBufferType@Diagnostics@Microsoft@@@1@AEBV?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@1@@Z @ 0x18019D76C
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3ECC (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1801A69A8 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180284E4C (-BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Buy_raw@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1800FCDE4 (-_Buy_raw@-$vector@VStorageBufferType@Diagnostics@Microsoft@@V-$allocator@VStorageBufferType@Dia.c)
 *     ??1?$_Tidy_guard@V?$vector@EV?$allocator@E@std@@@std@@@std@@QEAA@XZ @ 0x18014387C (--1-$_Tidy_guard@V-$vector@EV-$allocator@E@std@@@std@@@std@@QEAA@XZ.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::StorageBufferType>::vector<Microsoft::Diagnostics::StorageBufferType>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _BYTE *v3; // rsi
  _BYTE *v5; // rdi
  size_t v6; // rdx
  _BYTE *v7; // rcx
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = a3;
  v3 = *(_BYTE **)(a2 + 8);
  v5 = *(_BYTE **)a2;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v6 = v3 - v5;
  if ( v3 != v5 )
  {
    if ( v6 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector too long");
    std::vector<Microsoft::Diagnostics::StorageBufferType>::_Buy_raw(a1, v6);
    v7 = (_BYTE *)*a1;
    while ( v5 != v3 )
      *v7++ = *v5++;
    v9 = 0LL;
    a1[1] = v7;
    std::_Tidy_guard<std::vector<unsigned char>>::~_Tidy_guard<std::vector<unsigned char>>(&v9);
  }
  return a1;
}
