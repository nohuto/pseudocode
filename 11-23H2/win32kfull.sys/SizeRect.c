/*
 * XREFs of ?SizeRect@@YAHPEAUMOVESIZEDATA@@KPEAUtagMONITOR@@PEAK@Z
 * Callers:
 *     ?xxxTM_MoveDragRect@@YAXPEAUMOVESIZEDATA@@_J@Z
 * Callees:
 *     ?SnapSizeRect@@YAXPEAUMOVESIZEDATA@@PEAUtagCHECKPOINT@@PEAUtagMONITOR@@PEAK@Z
 *     _GetProp
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall SizeRect(struct MOVESIZEDATA *a1, unsigned int a2, struct tagMONITOR *a3, unsigned int *a4)
{
  int v4; // esi
  unsigned int v6; // edi
  const struct tagRECT *Prop; // r11
  int v9; // eax
  int v10; // ecx
  char v11; // dl
  char v12; // r8
  __int64 v14; // r8
  __int64 v15; // rbp
  int v16; // r8d
  int v17; // r10d
  signed int v18; // r9d
  int v19; // r8d
  signed int v20; // eax
  int v21; // ecx
  __int64 v22; // rax
  struct tagMONITOR *v23; // r8
  int v24; // ecx
  __int64 v25; // rdi
  unsigned int v26; // r8d
  int v27; // r10d
  signed int v28; // r9d
  signed int v29; // eax
  int v30; // ecx
  unsigned __int64 v31; // [rsp+80h] [rbp+18h]

  v4 = (__int16)a2;
  v6 = HIWORD(a2);
  Prop = 0LL;
  if ( (*((_DWORD *)a1 + 50) & 0x400) != 0 )
  {
    v9 = (__int16)a2 - *((_DWORD *)a1 + 42);
    v10 = SHIWORD(a2) - *((_DWORD *)a1 + 43);
    v31 = __PAIR64__(v10, v9);
    if ( v9 == *((_DWORD *)a1 + 65) && v10 == *((_DWORD *)a1 + 66) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v11 = 0;
      }
      if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v12 = 0;
      }
      if ( v11 || v12 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v11,
          v12,
          39LL,
          5u,
          1u,
          0x27u,
          (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
      }
      return 0LL;
    }
    Prop = (const struct tagRECT *)GetProp(*((_QWORD *)a1 + 2), atomCheckpointProp, 1u);
    if ( !Prop )
    {
      return 0LL;
    }
    *(_QWORD *)((char *)a1 + 260) = v31;
  }
  v14 = dword_1C0326588[*((int *)a1 + 44)];
  if ( (int)v14 >= 0 )
  {
    *((_DWORD *)a1 + v14 + 10) = v4;
    v15 = v14;
    v16 = v14 ^ 2;
    v17 = *((_DWORD *)a1 + v16 + 10);
    v18 = v17 - v4;
    v19 = v16 & 2;
    if ( !v19 )
    {
      v18 = v4 - v17;
    }
    v20 = *((_DWORD *)a1 + 26);
    if ( v18 < v20
      || (v20 = *((_DWORD *)a1 + 28), v18 > v20)
      || (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 40LL) + 31LL) & 0x40) != 0
      && (v20 = abs32(*((_DWORD *)a1 + v15 + 22) - v17), v18 > v20) )
    {
      v21 = -v20;
      if ( !v19 )
      {
        v21 = v20;
      }
      *((_DWORD *)a1 + v15 + 10) = v17 + v21;
    }
  }
  v22 = *((int *)a1 + 44);
  v23 = (struct tagMONITOR *)dword_1C0326518[v22];
  if ( (int)v23 >= 0 )
  {
    v24 = (__int16)v6;
    v25 = dword_1C0326518[v22];
    *((_DWORD *)a1 + (_QWORD)v23 + 10) = v24;
    v26 = (unsigned int)v23 ^ 2;
    v27 = *((_DWORD *)a1 + (int)v26 + 10);
    v28 = v27 - v24;
    v23 = (struct tagMONITOR *)(v26 & 2);
    if ( !(_DWORD)v23 )
    {
      v28 = v24 - v27;
    }
    v29 = *((_DWORD *)a1 + 27);
    if ( v28 < v29
      || (v29 = *((_DWORD *)a1 + 29), v28 > v29)
      || (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 40LL) + 31LL) & 0x40) != 0
      && (v29 = abs32(*((_DWORD *)a1 + v25 + 22) - v27), v28 > v29) )
    {
      v30 = -v29;
      if ( !(_DWORD)v23 )
      {
        v30 = v29;
      }
      *((_DWORD *)a1 + v25 + 10) = v27 + v30;
    }
  }
  if ( (*((_DWORD *)a1 + 50) & 0x400) != 0 )
  {
    SnapSizeRect((LONG *)a1, Prop, v23, a4);
  }
  return 1LL;
}
