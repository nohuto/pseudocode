/*
 * XREFs of ??$?0PEBK$0A@@?$vector@KV?$allocator@K@std@@@std@@QEAA@PEBK0AEBV?$allocator@K@1@@Z
 * Callers:
 *     ??0BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAA@XZ
 * Callees:
 *     ??1?$_Tidy_guard@V?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@@std@@QEAA@XZ
 *     ?_Buy_nonzero@?$vector@KV?$allocator@K@std@@@std@@AEAAX_K@Z
 *     memmove_0
 */

void **std::vector<unsigned long>::vector<unsigned long>(void **a1, __int64 a2, __int64 a3, ...)
{
  size_t v3; // rbp
  __int64 v5; // rsi
  char *v6; // rbx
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
    v6 = (char *)*a1;
    memmove_0(*a1, &unk_1802D21C8, v3);
    v8 = 0LL;
    a1[1] = &v6[4 * v5];
    std::_Tidy_guard<std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>::~_Tidy_guard<std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>((__int64 *)va);
  }
  return a1;
}
