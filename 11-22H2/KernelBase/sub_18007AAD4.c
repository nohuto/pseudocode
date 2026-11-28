/*
 * XREFs of sub_18007AAD4 @ 0x18007AAD4
 * Callers:
 *     DllEntryPoint @ 0x180042030 (DllEntryPoint.c)
 * Callees:
 *     sub_180015AB8 @ 0x180015AB8 (sub_180015AB8.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_18015271C @ 0x18015271C (sub_18015271C.c)
 */

void sub_18007AAD4()
{
  ULONG v0; // eax
  int v1; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  char v3; // [rsp+40h] [rbp+8h] BYREF
  char v4; // [rsp+41h] [rbp+9h]

  RtlAcquireSRWLockExclusive(&stru_180383CD0);
  v4 = 1;
  if ( qword_180383708 && (v0 = EtwEventUnregister(qword_180383708)) != 0 )
  {
    v1 = sub_180015AB8(
           (int)retaddr,
           40,
           (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
           v0,
           "EtwEventUnregister");
    sub_18015271C(&v3);
    if ( v1 < 0 )
      sub_180015C60((int)retaddr, 22, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp", v1);
  }
  else
  {
    qword_180383708 = 0LL;
    RtlReleaseSRWLockExclusive(&stru_180383CD0);
  }
}
