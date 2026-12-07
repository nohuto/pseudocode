/*
 * XREFs of ApiSetEditionDoHotKeys
 * Callers:
 *     xxxUpdateGlobalsAndSendKeyEvent
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetEditionDoHotKeys(char a1, char a2, unsigned int a3, unsigned int a4, __int64 a5, __int64 a6)
{
  unsigned int v6; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx

  v6 = 0;
  if ( qword_1C028E750 && (int)qword_1C028E750() >= 0 && qword_1C028E758 )
  {
    LOBYTE(v11) = a2;
    LOBYTE(v12) = a1;
    return (unsigned int)((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, __int64, __int64))qword_1C028E758)(
                           v12,
                           v11,
                           a3,
                           a4,
                           a5,
                           a6);
  }
  return v6;
}
