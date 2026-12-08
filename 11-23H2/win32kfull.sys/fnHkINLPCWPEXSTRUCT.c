/*
 * XREFs of fnHkINLPCWPEXSTRUCT
 * Callers:
 *     <none>
 * Callees:
 *     PhkNextValid
 *     W32GetThreadWin32Thread
 *     xxxCallNextHookEx
 */

__int64 __fastcall fnHkINLPCWPEXSTRUCT(__int64 *a1, int a2, __int64 a3, __int64 a4)
{
  _DWORD *v8; // rdi
  __int64 v9; // rcx
  __int64 Valid; // rax
  _QWORD v12[2]; // [rsp+30h] [rbp-38h] BYREF
  int v13; // [rsp+40h] [rbp-28h]
  int v14; // [rsp+44h] [rbp-24h]
  __int64 v15; // [rsp+48h] [rbp-20h]
  __int64 v16; // [rsp+50h] [rbp-18h]

  v14 = 0;
  v8 = *(_DWORD **)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 488);
  v9 = *(_QWORD *)(gptiCurrent + 696LL);
  if ( v9 )
  {
    Valid = PhkNextValid(v9);
    if ( Valid )
    {
      if ( *(_DWORD *)(Valid + 48) != 4 )
      {
        return 0LL;
      }
    }
  }
  if ( a1 )
  {
    v15 = *a1;
  }
  else
  {
    v15 = 0LL;
  }
  v13 = a2;
  v12[1] = a3;
  v12[0] = a4;
  v16 = 0LL;
  return xxxCallNextHookEx(0, (*v8 >> 4) & 1, (__int64)v12);
}
