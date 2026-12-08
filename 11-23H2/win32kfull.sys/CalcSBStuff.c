/*
 * XREFs of CalcSBStuff
 * Callers:
 *     ?HitTestScrollBar@@YAHPEAUtagWND@@HUtagPOINT@@@Z
 *     ?RecalcTrackRect@@YAXPEAUtagSBTRACK@@@Z
 *     ?xxxDrawThumb@@YAXPEAUtagWND@@PEAUtagSBCALC@@H@Z
 *     xxxDoScrollMenu
 *     xxxDrawScrollBar
 *     xxxGetScrollBarInfo
 *     xxxSBTrackInit
 * Callees:
 *     _InitPwSB
 *     CalcSBStuff2
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GetRect
 */

int __fastcall CalcSBStuff(const struct tagWND *a1, int *a2, int a3)
{
  __int64 v6; // r9
  LONG right; // ebx
  LONG left; // edi
  char v9; // cl
  UINT v10; // eax
  __int64 inited; // rax
  bool v12; // zf
  LONG v13; // esi
  UINT v14; // eax
  UINT DpiForSystem; // eax
  LONG v17; // [rsp+20h] [rbp-20h] BYREF
  LONG top; // [rsp+24h] [rbp-1Ch]
  LONG v19; // [rsp+28h] [rbp-18h]
  LONG bottom; // [rsp+2Ch] [rbp-14h]
  RECT v21; // [rsp+30h] [rbp-10h] BYREF

  v21 = 0LL;
  GetRect(a1, &v21, 33);
  v6 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v6 + 26) & 0x40) != 0 )
  {
    left = *(_DWORD *)(v6 + 96) - *(_DWORD *)(v6 + 88) - v21.right;
    right = *(_DWORD *)(v6 + 96) - *(_DWORD *)(v6 + 88) - v21.left;
  }
  else
  {
    right = v21.right;
    left = v21.left;
  }
  if ( a3 )
  {
    v9 = *(_BYTE *)(v6 + 16) & 2;
    if ( (*(_BYTE *)(v6 + 25) & 0x40) != 0 )
    {
      v17 = left;
      v19 = left;
      if ( v9 )
      {
        DpiForSystem = GetDpiForSystem();
        v17 = left - GetDpiDependentMetric(0, DpiForSystem);
      }
    }
    else
    {
      v17 = right;
      v19 = right;
      if ( v9 )
      {
        v10 = GetDpiForSystem();
        v19 = right + GetDpiDependentMetric(0, v10);
      }
    }
    top = v21.top;
    bottom = v21.bottom;
  }
  else
  {
    v12 = (*(_BYTE *)(v6 + 16) & 4) == 0;
    v13 = v21.bottom;
    top = v21.bottom;
    bottom = v21.bottom;
    if ( !v12 )
    {
      v14 = GetDpiForSystem();
      bottom = v13 + GetDpiDependentMetric(1, v14);
    }
    v17 = left;
    v19 = right;
  }
  inited = InitPwSB((__int64)a1);
  if ( inited )
  {
    LODWORD(inited) = CalcSBStuff2(a2, &v17, (int *)(*((_QWORD *)a1 + 19) + (a3 != 0 ? 20LL : 4LL)), a3);
  }
  return inited;
}
