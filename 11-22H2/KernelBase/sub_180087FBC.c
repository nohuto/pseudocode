/*
 * XREFs of sub_180087FBC @ 0x180087FBC
 * Callers:
 *     sub_1800186A0 @ 0x1800186A0 (sub_1800186A0.c)
 *     sub_18001A8E4 @ 0x18001A8E4 (sub_18001A8E4.c)
 * Callees:
 *     sub_180015AB8 @ 0x180015AB8 (sub_180015AB8.c)
 *     sub_1801526B8 @ 0x1801526B8 (sub_1801526B8.c)
 */

__int64 sub_180087FBC()
{
  NTSTATUS v0; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  char v4; // [rsp+40h] [rbp+8h] BYREF
  char v5; // [rsp+41h] [rbp+9h]

  RtlAcquireSRWLockExclusive(&stru_180383CD0);
  v5 = 1;
  if ( !qword_180383708 && (v0 = EtwEventRegister(&stru_18029C660, 0LL, 0LL, &qword_180383708)) != 0 )
  {
    v2 = sub_180015AB8(
           (int)retaddr,
           264,
           (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
           v0,
           "EtwEventRegister");
    sub_1801526B8(&v4);
    return v2;
  }
  else
  {
    RtlReleaseSRWLockExclusive(&stru_180383CD0);
    return 0LL;
  }
}
