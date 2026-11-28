/*
 * XREFs of sub_180042D24 @ 0x180042D24
 * Callers:
 *     sub_180042A20 @ 0x180042A20 (sub_180042A20.c)
 * Callees:
 *     sub_180042D98 @ 0x180042D98 (sub_180042D98.c)
 *     sub_180077990 @ 0x180077990 (sub_180077990.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

int (__fastcall *__fastcall sub_180042D24(int a1))(__int64 a1)
{
  int (__fastcall *result)(__int64); // rax

  result = (int (__fastcall *)(__int64))sub_180042D98();
  if ( a1 )
  {
    if ( a1 == 1 && qword_180383900 )
    {
      result = (int (__fastcall *)(__int64))sub_180077990();
      qword_180383900 = 0LL;
    }
  }
  else
  {
    if ( !qword_180383900 )
    {
      memset(&unk_180383B40, 0, 0x50uLL);
      qword_180383900 = (__int64)&unk_180383B40;
    }
    result = sub_180016100;
    qword_180383520 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))sub_180016100;
  }
  return result;
}
