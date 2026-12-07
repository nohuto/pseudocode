/*
 * XREFs of ?UserDisableImeForProcess@@YAXPEAUtagPROCESSINFO@@@Z
 * Callers:
 *     ?SetProcessFlags@@YAXPEAUtagW32JOB@@PEAUtagPROCESSINFO@@@Z
 *     NtUserDisableThreadIme
 * Callees:
 *     ?UserDisableImeForThread@@YAXPEAUtagTHREADINFO@@_N@Z
 */

void __fastcall UserDisableImeForProcess(struct tagPROCESSINFO *a1)
{
  struct tagTHREADINFO *i; // rbx

  *((_DWORD *)a1 + 3) |= 0x800000u;
  for ( i = (struct tagTHREADINFO *)*((_QWORD *)a1 + 41); i; i = (struct tagTHREADINFO *)*((_QWORD *)i + 84) )
  {
    UserDisableImeForThread(i, 0);
  }
}
