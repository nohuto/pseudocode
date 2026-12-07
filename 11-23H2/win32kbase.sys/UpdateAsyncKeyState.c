/*
 * XREFs of UpdateAsyncKeyState
 * Callers:
 *     ?ApplyKeyStateUpdate@@YAXE_N@Z
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 *     xxxUpdateGlobalsAndSendKeyEvent
 * Callees:
 *     _guard_dispatch_icall_nop
 *     PostUpdateKeyStateEvent
 */

__int64 (*__fastcall UpdateAsyncKeyState(__int64 a1, unsigned __int8 a2, char a3))(void)
{
  unsigned __int64 v3; // rbp
  int v5; // r14d
  unsigned __int64 v6; // rbx
  unsigned int v7; // r15d
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // r14d
  __int64 v13; // rax
  __int64 v14; // rax
  int v15; // ecx
  __int64 (*result)(void); // rax
  __int64 v17; // rdx
  char v18; // [rsp+60h] [rbp+18h]

  v18 = a3;
  v3 = a2;
  if ( a1 && (*(_DWORD *)(a1 + 396) & 1) != 0 )
  {
    PostUpdateKeyStateEvent(a1);
    a3 = v18;
  }
  v5 = v3 & 3;
  v6 = v3 >> 2;
  v7 = 2 * v5;
  if ( a3 )
  {
    v14 = SGDGetUserSessionState(a1);
    v15 = *(unsigned __int8 *)(v14 + v6 + 13992) & ~(1 << v7);
  }
  else
  {
    v8 = SGDGetUserSessionState(a1);
    v9 = *(unsigned __int8 *)(v8 + (v3 >> 3) + 14120) | (unsigned int)(1 << (v3 & 7));
    *(_BYTE *)(v8 + (v3 >> 3) + 14120) |= 1 << (v3 & 7);
    v10 = SGDGetUserSessionState(v9);
    v11 = v7;
    if ( (*(_BYTE *)(v10 + v6 + 13992) & (unsigned __int8)(1 << v7)) == 0 )
    {
      v12 = 2 * v5 + 1;
      if ( ((unsigned __int8)(1 << v12) & *(_BYTE *)(SGDGetUserSessionState(v7) + v6 + 13992)) != 0 )
      {
        v13 = SGDGetUserSessionState(v12);
        v11 = *(unsigned __int8 *)(v13 + v6 + 13992);
        LODWORD(v11) = v11 & ~(1 << v12);
      }
      else
      {
        v13 = SGDGetUserSessionState(v12);
        v11 = *(unsigned __int8 *)(v13 + v6 + 13992);
        LODWORD(v11) = v11 | (1 << v12);
      }
      *(_BYTE *)(v13 + v6 + 13992) = v11;
    }
    v14 = SGDGetUserSessionState(v11);
    v15 = *(unsigned __int8 *)(v14 + v6 + 13992) | (1 << v7);
  }
  *(_BYTE *)(v14 + v6 + 13992) = v15;
  result = qword_1C028E7E0;
  if ( qword_1C028E7E0 )
  {
    result = (__int64 (*)(void))qword_1C028E7E0();
    if ( (int)result >= 0 )
    {
      result = (__int64 (*)(void))qword_1C028E7E8;
      if ( qword_1C028E7E8 )
      {
        LOBYTE(v17) = v3;
        return (__int64 (*)(void))qword_1C028E7E8(a1, v17);
      }
    }
  }
  return result;
}
