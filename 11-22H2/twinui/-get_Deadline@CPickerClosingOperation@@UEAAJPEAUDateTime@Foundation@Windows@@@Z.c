/*
 * XREFs of ?get_Deadline@CPickerClosingOperation@@UEAAJPEAUDateTime@Foundation@Windows@@@Z @ 0x1803125C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerClosingOperation::get_Deadline(
        CPickerClosingOperation *this,
        struct Windows::Foundation::DateTime *a2)
{
  __int64 result; // rax
  __int64 v3; // r8

  result = 0LL;
  v3 = HIDWORD(*((_QWORD *)this + 9));
  if ( (int)v3 < 0 )
    return 2147483659LL;
  *(_QWORD *)a2 = *((unsigned int *)this + 18) | (unsigned __int64)(v3 << 32);
  return result;
}
