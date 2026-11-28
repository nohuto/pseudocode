/*
 * XREFs of ?ChangeThreadToken@AutoNoImpersonateDuringScope@Common@@AEAAJPEAX@Z @ 0x1801400EC
 * Callers:
 *     ??1AutoNoImpersonateDuringScope@Common@@QEAA@XZ @ 0x180122BCC (--1AutoNoImpersonateDuringScope@Common@@QEAA@XZ.c)
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x1801404C8 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 * Callees:
 *     SetThreadToken @ 0x18001BE10 (SetThreadToken.c)
 */

signed int __fastcall Common::AutoNoImpersonateDuringScope::ChangeThreadToken(
        Common::AutoNoImpersonateDuringScope *this,
        void *a2)
{
  signed int result; // eax

  if ( SetThreadToken(0LL, a2) )
    return 0;
  result = NtCurrentTeb()->LastErrorValue;
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
