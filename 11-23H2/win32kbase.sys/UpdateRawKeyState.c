/*
 * XREFs of UpdateRawKeyState
 * Callers:
 *     ?ApplyKeyStateUpdate@@YAXE_N@Z
 *     xxxProcessKeyEvent
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*__fastcall UpdateRawKeyState(__int64 a1, unsigned __int8 a2))(void)
{
  char v2; // di
  unsigned int v3; // r15d
  int v4; // esi
  unsigned __int64 v5; // rbx
  unsigned int v6; // ebp
  __int64 v7; // rax
  int v8; // ecx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  unsigned int v12; // ebx
  __int64 (*result)(void); // rax

  v2 = a1;
  v3 = a2;
  v4 = a1 & 3;
  v5 = (unsigned __int64)(unsigned __int8)a1 >> 2;
  v6 = 2 * v4;
  if ( a2 )
  {
    v7 = SGDGetUserSessionState(a1);
    v8 = *(unsigned __int8 *)(v7 + v5 + 14056) & ~(1 << v6);
  }
  else
  {
    v9 = SGDGetUserSessionState(a1);
    v10 = v6;
    if ( (*(_BYTE *)(v5 + v9 + 14056) & (unsigned __int8)(1 << v6)) == 0 )
    {
      v11 = SGDGetUserSessionState(v6);
      v10 = (unsigned int)(2 * v4 + 1);
      *(_BYTE *)(v11 + v5 + 14056) ^= 1 << (2 * v4 + 1);
    }
    v7 = SGDGetUserSessionState(v10);
    v8 = *(unsigned __int8 *)(v7 + v5 + 14056) | (1 << v6);
  }
  *(_BYTE *)(v7 + v5 + 14056) = v8;
  if ( (unsigned __int8)(v2 - 16) > 2u )
  {
    v12 = 8;
    if ( (unsigned __int8)(v2 - 91) > 1u )
    {
      v12 = 0;
    }
  }
  else
  {
    v12 = 4 >> (v2 - 16);
  }
  result = qword_1C028E720;
  if ( qword_1C028E720 )
  {
    result = (__int64 (*)(void))qword_1C028E720();
    if ( (int)result >= 0 )
    {
      result = (__int64 (*)(void))qword_1C028E728;
      if ( qword_1C028E728 )
      {
        return (__int64 (*)(void))qword_1C028E728(v3, v12);
      }
    }
  }
  return result;
}
