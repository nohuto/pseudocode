/*
 * XREFs of ??$?0PEBK$0A@@?$vector@KV?$allocator@K@std@@@std@@QEAA@PEBK0AEBV?$allocator@K@1@@Z @ 0x180029D58
 * Callers:
 *     ??0BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAA@XZ @ 0x18003296C (--0BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??1?$_Tidy_guard@V?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@@std@@QEAA@XZ @ 0x180034C00 (--1-$_Tidy_guard@V-$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V-$allocator@W4PRECISIONTO.c)
 *     ?_Buy_nonzero@?$vector@KV?$allocator@K@std@@@std@@AEAAX_K@Z @ 0x18004D4F8 (-_Buy_nonzero@-$vector@KV-$allocator@K@std@@@std@@AEAAX_K@Z.c)
 *     memmove_0 @ 0x18025BC54 (memmove_0.c)
 */

__int64 *std::vector<unsigned long>::vector<unsigned long>(__int64 *a1, __int64 a2, __int64 a3, ...)
{
  size_t v3; // rbp
  __int64 v5; // rsi
  __int64 v6; // rbx
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, _QWORD);
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v3 = a3 - (_QWORD)&unk_1802D21C8;
  v5 = (a3 - (__int64)&unk_1802D21C8) >> 2;
  if ( v5 )
  {
    std::vector<unsigned long>::_Buy_nonzero(a1, (a3 - (__int64)&unk_1802D21C8) >> 2);
    v6 = *a1;
    memmove_0((void *)*a1, &unk_1802D21C8, v3);
    v8 = 0LL;
    a1[1] = v6 + 4 * v5;
    std::_Tidy_guard<std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>::~_Tidy_guard<std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>((__int64 *)va);
  }
  return a1;
}
