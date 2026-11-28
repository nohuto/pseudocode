/*
 * XREFs of sub_18003FDAC @ 0x18003FDAC
 * Callers:
 *     sub_180006108 @ 0x180006108 (sub_180006108.c)
 *     sub_18000722C @ 0x18000722C (sub_18000722C.c)
 *     sub_1800072F4 @ 0x1800072F4 (sub_1800072F4.c)
 *     sub_1800079A4 @ 0x1800079A4 (sub_1800079A4.c)
 *     sub_180007AE0 @ 0x180007AE0 (sub_180007AE0.c)
 *     LoadStringByReference @ 0x18003F300 (LoadStringByReference.c)
 *     _OpenMuiStringCache @ 0x18003FCA0 (_OpenMuiStringCache.c)
 *     sub_180130574 @ 0x180130574 (sub_180130574.c)
 *     NotifyRedirectedStringChange @ 0x180148190 (NotifyRedirectedStringChange.c)
 *     sub_180178548 @ 0x180178548 (sub_180178548.c)
 *     OpenCommPort @ 0x18017AC60 (OpenCommPort.c)
 * Callees:
 *     sub_18003FDE8 @ 0x18003FDE8 (sub_18003FDE8.c)
 */

__int64 sub_18003FDAC(_WORD *a1, __int64 a2, __int64 a3, ...)
{
  __int64 result; // rax
  va_list va; // [rsp+58h] [rbp+20h] BYREF

  va_start(va, a3);
  if ( (unsigned __int64)(a2 - 1) <= 0x7FFFFFFE )
    return sub_18003FDE8(a1, a2, a3, a3, (__int64 *)va);
  result = 3221225485LL;
  if ( a2 )
    *a1 = 0;
  return result;
}
