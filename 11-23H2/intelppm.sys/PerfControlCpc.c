/*
 * XREFs of PerfControlCpc
 * Callers:
 *     <none>
 * Callees:
 *     PerformanceFromPercentage
 *     WriteGenAddrEx
 */

void __fastcall PerfControlCpc(__int64 a1, __int64 a2, char a3, char a4)
{
  bool v6; // zf
  unsigned int v7; // r14d
  unsigned int v8; // ebp
  _BYTE *v9; // rsi
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax

  if ( a3 || a4 )
  {
    v6 = *(_BYTE *)(a1 + 125) == 0;
    v7 = *(_DWORD *)(a2 + 20);
    v8 = *(_DWORD *)(a2 + 16);
    v9 = *(_BYTE **)(a1 + 144);
    *(_QWORD *)(a1 + 80) = *(_QWORD *)a2;
    if ( !v6 )
    {
      if ( *(_BYTE *)(a2 + 36) )
      {
        v10 = 0LL;
      }
      else
      {
        v10 = *(_QWORD *)a2;
      }
      WriteGenAddrEx(v9 + 128, v10);
    }
    if ( *(_BYTE *)(a1 + 126) )
    {
      v11 = PerformanceFromPercentage(a1, v8);
      WriteGenAddrEx(v9 + 152, v11);
    }
    if ( *(_BYTE *)(a1 + 127) )
    {
      v12 = PerformanceFromPercentage(a1, v7);
      WriteGenAddrEx(v9 + 176, v12);
    }
    if ( *(_BYTE *)(a1 + 130) )
    {
      v13 = PerformanceFromPercentage(a1, *(_DWORD *)(a2 + 24));
      WriteGenAddrEx(v9 + 200, v13);
    }
    if ( *(_BYTE *)(a1 + 128) )
    {
      WriteGenAddrEx(v9 + 416, 255 * *(_DWORD *)(a2 + 28) / 0x64u);
    }
  }
}
