/*
 * XREFs of fnHkINLPCWPRETEXSTRUCT
 * Callers:
 *     <none>
 * Callees:
 *     PhkNextValid
 *     W32GetThreadWin32Thread
 *     xxxCallNextHookEx
 */

__int64 __fastcall fnHkINLPCWPRETEXSTRUCT(__int64 *a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rdx
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 Valid; // rax
  _QWORD v13[3]; // [rsp+30h] [rbp-38h] BYREF
  int v14; // [rsp+48h] [rbp-20h]
  int v15; // [rsp+4Ch] [rbp-1Ch]
  __int64 v16; // [rsp+50h] [rbp-18h]
  __int64 v17; // [rsp+58h] [rbp-10h]

  v13[0] = 0LL;
  v15 = 0;
  v9 = *(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 488);
  v10 = *(_QWORD *)(gptiCurrent + 696LL);
  if ( v10 )
  {
    Valid = PhkNextValid(v10, v8);
    if ( Valid )
    {
      if ( *(_DWORD *)(Valid + 48) != 12 )
      {
        return 0LL;
      }
    }
  }
  if ( a1 )
  {
    v16 = *a1;
  }
  else
  {
    v16 = 0LL;
  }
  v14 = a2;
  v13[2] = a3;
  v13[1] = a4;
  v17 = 0LL;
  v13[0] = *(_QWORD *)(v9 + 104);
  return xxxCallNextHookEx(0, (*(_DWORD *)v9 >> 4) & 1, (__int64)v13);
}
