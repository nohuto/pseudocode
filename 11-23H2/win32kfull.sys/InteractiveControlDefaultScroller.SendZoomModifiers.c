/*
 * XREFs of ?SendZoomModifiers@InteractiveControlDefaultScroller@@CAXEH@Z
 * Callers:
 *     ?GenerateWheelMessage@InteractiveControlDefaultScroller@@AEAAJFPEAUtagWND@@@Z
 *     ?SendZoomHotkey@InteractiveControlDefaultScroller@@AEAAHF@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     xxxSendInput
 */

void __fastcall InteractiveControlDefaultScroller::SendZoomModifiers(char a1, int a2)
{
  unsigned __int8 v4; // al
  __int64 v5; // rdi
  __int64 v6; // rsi
  unsigned int v7; // r14d
  __int64 v8; // rbx
  __int64 CurrentKbdTables; // rax
  __int16 v10; // ax
  __int64 v11; // rbx
  __int64 v12; // rax
  __int16 v13; // ax
  int v14; // [rsp+28h] [rbp-49h] BYREF
  _WORD v15[60]; // [rsp+30h] [rbp-41h]

  memset_0(&v14, 0, 0x78uLL);
  if ( (a1 & 1) != 0 )
  {
    v15[0] = 17;
  }
  v4 = a1 & 1;
  v5 = a1 & 1;
  if ( (a1 & 2) != 0 )
  {
    v15[20 * v4] = 18;
    v5 = (unsigned int)v4 + 1;
  }
  if ( (a1 & 4) != 0 )
  {
    v15[20 * v5] = 16;
    LODWORD(v5) = v5 + 1;
  }
  v6 = 0LL;
  if ( (_DWORD)v5 )
  {
    v7 = 0;
    if ( a2 )
    {
      do
      {
        v8 = 5LL * v7;
        *(_DWORD *)&v15[20 * v7] = 1;
        CurrentKbdTables = GetCurrentKbdTables();
        v10 = InternalMapVirtualKeyEx((unsigned __int16)v15[20 * v7++], 0LL, CurrentKbdTables);
        *(_DWORD *)&v15[4 * v8 + 2] = 0;
        v15[4 * v8 + 1] = v10;
      }
      while ( v7 != (_DWORD)v5 );
    }
    else
    {
      do
      {
        v11 = 5 * v6;
        *(_DWORD *)&v15[20 * v6] = 1;
        v12 = GetCurrentKbdTables();
        v13 = InternalMapVirtualKeyEx((unsigned __int16)v15[20 * v6], 0LL, v12);
        v6 = (unsigned int)(v6 + 1);
        *(_DWORD *)&v15[4 * v11 + 2] = 2;
        v15[4 * v11 + 1] = v13;
      }
      while ( (_DWORD)v6 != (_DWORD)v5 );
    }
    xxxSendInput((unsigned int)v5, (__int64)&v14);
  }
}
