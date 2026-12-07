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
  int v7; // ebx
  int v8; // edi
  char v9; // cl
  UINT v10; // eax
  __int64 inited; // rax
  bool v12; // zf
  int v13; // esi
  UINT v14; // eax
  UINT DpiForSystem; // eax
  int v17; // [rsp+20h] [rbp-20h] BYREF
  int v18; // [rsp+24h] [rbp-1Ch]
  int v19; // [rsp+28h] [rbp-18h]
  int v20; // [rsp+2Ch] [rbp-14h]
  __int128 v21; // [rsp+30h] [rbp-10h] BYREF

  v21 = 0LL;
  GetRect(a1, (__int64)&v21, 33);
  v6 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v6 + 26) & 0x40) != 0 )
  {
    v8 = *(_DWORD *)(v6 + 96) - *(_DWORD *)(v6 + 88) - DWORD2(v21);
    v7 = *(_DWORD *)(v6 + 96) - *(_DWORD *)(v6 + 88) - v21;
  }
  else
  {
    v7 = DWORD2(v21);
    v8 = v21;
  }
  if ( a3 )
  {
    v9 = *(_BYTE *)(v6 + 16) & 2;
    if ( (*(_BYTE *)(v6 + 25) & 0x40) != 0 )
    {
      v17 = v8;
      v19 = v8;
      if ( v9 )
      {
        DpiForSystem = GetDpiForSystem();
        v17 = v8 - GetDpiDependentMetric(0, DpiForSystem);
      }
    }
    else
    {
      v17 = v7;
      v19 = v7;
      if ( v9 )
      {
        v10 = GetDpiForSystem();
        v19 = v7 + GetDpiDependentMetric(0, v10);
      }
    }
    v18 = DWORD1(v21);
    v20 = HIDWORD(v21);
  }
  else
  {
    v12 = (*(_BYTE *)(v6 + 16) & 4) == 0;
    v13 = HIDWORD(v21);
    v18 = HIDWORD(v21);
    v20 = HIDWORD(v21);
    if ( !v12 )
    {
      v14 = GetDpiForSystem();
      v20 = v13 + GetDpiDependentMetric(1, v14);
    }
    v17 = v8;
    v19 = v7;
  }
  inited = InitPwSB((__int64)a1);
  if ( inited )
  {
    LODWORD(inited) = CalcSBStuff2(a2, &v17, (int *)(*((_QWORD *)a1 + 19) + (a3 != 0 ? 20LL : 4LL)), a3);
  }
  return inited;
}
