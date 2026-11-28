/*
 * XREFs of FlIfpFindIsolationInterfaceUnderLock @ 0x1C01B553C
 * Callers:
 *     FlpProcessIsolationConfiguration @ 0x1C00A3CB8 (FlpProcessIsolationConfiguration.c)
 *     FlIfCreateIsolationInterface @ 0x1C01B46BC (FlIfCreateIsolationInterface.c)
 *     FlIfDeleteIsolationInterface @ 0x1C01B4BB8 (FlIfDeleteIsolationInterface.c)
 *     FlIfDisableIsolationInterface @ 0x1C01B4DAC (FlIfDisableIsolationInterface.c)
 * Callees:
 *     <none>
 */

PVOID *__fastcall FlIfpFindIsolationInterfaceUnderLock(PVOID a1, int a2)
{
  PVOID *i; // r8
  PVOID *result; // rax

  for ( i = (PVOID *)qword_1C0214768; ; i = (PVOID *)*i )
  {
    result = 0LL;
    if ( i == &qword_1C0214768 )
      break;
    result = i;
    if ( i[2] == a1 && *((_DWORD *)i + 10) == a2 )
      break;
  }
  return result;
}
