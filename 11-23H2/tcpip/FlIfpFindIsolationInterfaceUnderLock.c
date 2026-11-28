/*
 * XREFs of FlIfpFindIsolationInterfaceUnderLock @ 0x1C01C0E4C
 * Callers:
 *     FlpProcessIsolationConfiguration @ 0x1C008CBF0 (FlpProcessIsolationConfiguration.c)
 *     FlIfCreateIsolationInterface @ 0x1C01BFF98 (FlIfCreateIsolationInterface.c)
 *     FlIfDeleteIsolationInterface @ 0x1C01C049C (FlIfDeleteIsolationInterface.c)
 *     FlIfDisableIsolationInterface @ 0x1C01C068C (FlIfDisableIsolationInterface.c)
 * Callees:
 *     <none>
 */

PVOID *__fastcall FlIfpFindIsolationInterfaceUnderLock(PVOID a1, int a2)
{
  PVOID *i; // r8
  PVOID *result; // rax

  for ( i = (PVOID *)qword_1C021DE88; ; i = (PVOID *)*i )
  {
    result = 0LL;
    if ( i == &qword_1C021DE88 )
      break;
    result = i;
    if ( i[2] == a1 && *((_DWORD *)i + 10) == a2 )
      break;
  }
  return result;
}
