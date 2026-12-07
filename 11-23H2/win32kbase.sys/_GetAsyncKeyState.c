/*
 * XREFs of _GetAsyncKeyState
 * Callers:
 *     NtUserGetAsyncKeyState
 * Callees:
 *     UserSetLastError
 */

__int16 __fastcall GetAsyncKeyState(__int64 a1)
{
  unsigned __int8 v1; // di
  __int16 v2; // r15
  __int64 v3; // rax
  unsigned __int64 v4; // r14
  unsigned __int8 v5; // bp
  unsigned __int64 v6; // rdi
  unsigned int v7; // ebp
  __int64 v8; // rcx
  char v9; // si
  __int16 result; // ax
  __int64 v11; // rax

  v1 = a1;
  if ( (unsigned int)a1 >= 0x100 )
  {
    UserSetLastError(87);
    return 0;
  }
  else
  {
    v2 = 0;
    v3 = SGDGetUserSessionState(a1);
    v4 = v1;
    v5 = v1;
    v6 = (unsigned __int64)v1 >> 3;
    v7 = v5 & 7;
    v8 = v7;
    if ( (*(_BYTE *)(v6 + v3 + 14120) & (unsigned __int8)(1 << v7)) != 0 )
    {
      v11 = SGDGetUserSessionState(v7);
      v2 = 1;
      v8 = *(unsigned __int8 *)(v11 + v6 + 14120);
      LODWORD(v8) = v8 & ~(1 << v7);
      *(_BYTE *)(v11 + v6 + 14120) = v8;
    }
    v9 = *(_BYTE *)((v4 >> 2) + SGDGetUserSessionState(v8) + 13992) & (1 << (2 * (v4 & 3)));
    result = v2 | 0x8000;
    if ( !v9 )
    {
      return v2;
    }
  }
  return result;
}
