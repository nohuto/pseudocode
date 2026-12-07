/*
 * XREFs of KdpPrompt
 * Callers:
 *     KdpTrap
 * Callees:
 *     __security_check_cookie
 *     KdEnterDebugger
 *     KdExitDebugger
 *     KdLogDbgPrint
 *     KdpPromptString
 *     KdpQuickMoveMemory
 *     ProbeForWrite
 */

__int64 __fastcall KdpPrompt(
        char *a1,
        unsigned __int16 a2,
        volatile void *a3,
        unsigned __int16 a4,
        char a5,
        __int64 a6,
        __int64 a7)
{
  char *v8; // rdi
  unsigned __int16 v9; // bx
  unsigned __int16 v10; // r14
  unsigned __int64 v11; // rcx
  void *v12; // rsp
  char *v13; // r9
  void *v14; // rsp
  char *v15; // rcx
  char v16; // bl
  _BYTE v18[480]; // [rsp+0h] [rbp-400h] BYREF
  _BYTE v19[480]; // [rsp+200h] [rbp-200h] BYREF
  _WORD v20[2]; // [rsp+400h] [rbp+0h] BYREF
  int v21; // [rsp+404h] [rbp+4h]
  char *v22; // [rsp+408h] [rbp+8h]
  __int128 v23; // [rsp+410h] [rbp+10h] BYREF
  _BYTE *v24; // [rsp+420h] [rbp+20h]

  v8 = a1;
  v21 = 0;
  v23 = 0LL;
  v9 = 512;
  if ( a2 <= 0x200u )
  {
    v9 = a2;
  }
  v10 = 512;
  if ( a4 <= 0x200u )
  {
    v10 = a4;
  }
  if ( a5 )
  {
    if ( v9 )
    {
      v11 = (unsigned __int64)&a1[v9];
      if ( v11 > 0x7FFFFFFF0000LL || v11 < (unsigned __int64)v8 )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
      }
    }
    v12 = alloca(512LL);
    v24 = v19;
    KdpQuickMoveMemory((__int64)v19, v8, v9);
    v8 = v13;
    ProbeForWrite(a3, v10, 1u);
    v14 = alloca(512LL);
    v15 = v18;
    v24 = v18;
  }
  else
  {
    v15 = (char *)a3;
  }
  v22 = v15;
  v20[0] = 0;
  v20[1] = v10;
  *((_QWORD *)&v23 + 1) = v8;
  LOWORD(v23) = v9;
  KdLogDbgPrint((char **)&v23);
  v16 = KdEnterDebugger(a6, a7);
  while ( KdpPromptString((unsigned __int16 *)&v23, (__int64)v20) == 1 )
  {
    ;
  }
  KdExitDebugger(v16);
  if ( a5 == 1 )
  {
    KdpQuickMoveMemory((__int64)a3, v22, v20[0]);
  }
  return v20[0];
}
