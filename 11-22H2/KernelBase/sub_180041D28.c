/*
 * XREFs of sub_180041D28 @ 0x180041D28
 * Callers:
 *     TestCreate @ 0x180041C20 (TestCreate.c)
 *     TestOpen @ 0x180085760 (TestOpen.c)
 * Callees:
 *     sub_18007AE0C @ 0x18007AE0C (sub_18007AE0C.c)
 */

__int64 sub_180041D28()
{
  __int64 result; // rax
  char v1; // [rsp+40h] [rbp+8h] BYREF
  int v2; // [rsp+48h] [rbp+10h] BYREF
  char v3; // [rsp+50h] [rbp+18h] BYREF
  char v4; // [rsp+58h] [rbp+20h] BYREF

  result = (unsigned int)_InterlockedExchange(&dword_180383DA8, 1);
  if ( !(_DWORD)result && !qword_180383D28 )
  {
    result = (__int64)NtCurrentPeb();
    if ( (*(_BYTE *)(result + 3) & 0x10) != 0 )
    {
      result = (unsigned int)sub_18007AE0C(-4, 1, (unsigned int)&v2, (unsigned int)&v4, (__int64)&v3) | 0x10000000;
      if ( (int)result >= 0 && v2 == 65537 )
        return PsmRegisterAppStateChangeNotification(sub_18008AA20, 0LL, 0LL, 0LL, &v1, &qword_180383D28);
    }
  }
  return result;
}
