/*
 * XREFs of ??1?$unique_ptr@VStateChangeNotification@@U?$default_delete@VStateChangeNotification@@@wistd@@@wistd@@QEAA@XZ @ 0x18014B8D8
 * Callers:
 *     ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z @ 0x18006F674 (-Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??_GStateChangeNotification@@QEAAPEAXI@Z @ 0x18008962C (--_GStateChangeNotification@@QEAAPEAXI@Z.c)
 */

StateChangeNotification *__fastcall wistd::unique_ptr<StateChangeNotification,wistd::default_delete<StateChangeNotification>>::~unique_ptr<StateChangeNotification,wistd::default_delete<StateChangeNotification>>(
        StateChangeNotification **a1)
{
  StateChangeNotification *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return StateChangeNotification::`scalar deleting destructor'(result);
  return result;
}
