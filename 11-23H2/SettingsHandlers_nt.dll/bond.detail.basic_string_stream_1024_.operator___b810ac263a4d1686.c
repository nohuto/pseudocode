/*
 * XREFs of ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@I@Z
 * Callers:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z
 * Callees:
 *     ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z
 *     __security_check_cookie
 *     sprintf
 */

_QWORD *__fastcall bond::detail::basic_string_stream<1024>::operator<<(_QWORD *a1, int a2)
{
  char Buffer[256]; // [rsp+20h] [rbp-118h] BYREF

  Buffer[0] = 0;
  sprintf(Buffer, "%u", a2);
  return bond::detail::basic_string_stream<1024>::operator<<(a1, Buffer);
}
