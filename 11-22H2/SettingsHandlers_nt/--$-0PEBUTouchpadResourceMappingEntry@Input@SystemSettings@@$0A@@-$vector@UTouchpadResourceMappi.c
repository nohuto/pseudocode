/*
 * XREFs of ??$?0PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@$0A@@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@QEAA@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@0AEBV?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@1@@Z @ 0x1801A63F8
 * Callers:
 *     ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ @ 0x1801A6DEC (-InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$_Tidy_guard@V?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@@std@@QEAA@XZ @ 0x1800CC768 (--1-$_Tidy_guard@V-$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V-$allocator@UTou.c)
 *     ?_Buy_nonzero@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@AEAAX_K@Z @ 0x180126B30 (-_Buy_nonzero@-$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V-$allocator@UTouchpa.c)
 *     memmove_0 @ 0x18025BC54 (memmove_0.c)
 */

void **std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>::vector<SystemSettings::Input::TouchpadResourceMappingEntry>(
        void **a1,
        const void *a2,
        __int64 a3,
        ...)
{
  size_t v3; // rbp
  __int64 v4; // rsi
  char *v7; // rbx
  __int64 v9; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v9 = va_arg(va1, _QWORD);
  *a1 = 0LL;
  a1[1] = 0LL;
  v3 = a3 - (_QWORD)a2;
  a1[2] = 0LL;
  v4 = (a3 - (__int64)a2) >> 4;
  if ( v4 )
  {
    std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>::_Buy_nonzero(a1, (a3 - (__int64)a2) >> 4);
    v7 = (char *)*a1;
    memmove_0(*a1, a2, v3);
    v9 = 0LL;
    a1[1] = &v7[16 * v4];
    std::_Tidy_guard<std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>>::~_Tidy_guard<std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>>((__int64 *)va);
  }
  return a1;
}
