/*
 * XREFs of xxxMNDrawFullNC
 * Callers:
 *     xxxMenuWindowProc
 *     xxxMNSetTop
 * Callees:
 *     ?GetDPIMETRICS@@YAPEBUtagDPIMETRICS@@PEBUtagWND@@@Z
 *     DrawEdge
 *     DrawFrame
 *     GreGetBrushOrg
 *     GreSetBrushOrg
 *     MNDrawArrow
 *     MNDrawEdge
 *     MNGetpItemFromIndex
 *     MNIsUAHMenu
 *     NtGdiPatBlt
 *     xxxSendUAHMenuMessage
 */

int __fastcall xxxMNDrawFullNC(struct tagWND *a1, __int64 a2, HDC **a3)
{
  HDC *v3; // rax
  int v4; // ebx
  HWND DCEx; // rsi
  HDC *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  HDC v13; // rdx
  _DWORD *v14; // rdx
  LONG bottom; // r12d
  LONG v16; // r12d
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rax
  int v20; // ebx
  struct HOBJ__ **DPIMETRICS; // rax
  struct HOBJ__ **v22; // rax
  tagRECT qrc; // [rsp+30h] [rbp-30h] BYREF
  __int128 v25; // [rsp+40h] [rbp-20h] BYREF
  __int64 v26; // [rsp+50h] [rbp-10h]
  __int64 v27; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v28; // [rsp+A8h] [rbp+48h]

  v3 = *a3;
  v4 = 0;
  v27 = 0LL;
  if ( *((_QWORD *)*v3 + 5) )
  {
    if ( a2 )
    {
      DCEx = (HWND)a2;
    }
    else
    {
      DCEx = (HWND)_GetDCEx((HWND)a1, 0LL, 0x10401u);
    }
    LODWORD(v3) = MNIsUAHMenu(*((_QWORD *)**a3 + 5));
    if ( (_DWORD)v3 )
    {
      v3 = *a3;
      if ( *((_QWORD *)**a3 + 2) )
      {
        v26 = 0LL;
        v9 = *a3;
        v25 = 0LL;
        ThreadLock(*((_QWORD *)*v9 + 2), (__int64)&v25);
        v4 = xxxSendUAHMenuMessage(*((_QWORD *)**a3 + 2), 149LL, *((__int64 **)**a3 + 5), (__int64)DCEx);
        LODWORD(v3) = ThreadUnlock1(v11, v10, v12);
      }
    }
    v13 = **a3;
    if ( *((_QWORD *)v13 + 5) )
    {
      if ( v4 )
      {
        MNDrawArrow((HDC)DCEx, (__int64)a3, -3);
        LODWORD(v3) = MNDrawArrow((HDC)DCEx, (__int64)a3, -4);
      }
      else
      {
        v14 = (_DWORD *)*((_QWORD *)a1 + 5);
        qrc.top = 0;
        qrc.left = 0;
        qrc.right = v14[24] - v14[22];
        qrc.bottom = v14[25] - v14[23];
        if ( ((unsigned int)gpdwCPUserPreferencesMask & 0x80020000) == 0x80020000 )
        {
          MNDrawEdge(*((_QWORD *)**a3 + 5), a2, &qrc, 0x2000);
          bottom = qrc.bottom;
        }
        else
        {
          DrawEdge((HDC)DCEx, &qrc, 5u, 0x200Fu);
          DrawFrame((__int64)DCEx, &qrc.left, 1, 120);
          ++qrc.left;
          --qrc.right;
          ++qrc.top;
          bottom = qrc.bottom - 1;
        }
        v16 = bottom - *((_DWORD *)GetDPIMETRICS(a1) + 7);
        GreGetBrushOrg((__int64)DCEx, &v27);
        if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)**a3 + 5) + 40LL) + 24LL) )
        {
          v17 = MNGetpItemFromIndex(*((_QWORD *)**a3 + 5), *(_DWORD *)(*((_QWORD *)**a3 + 5) + 116LL));
          GreSetBrushOrg((__int64)DCEx, 0, -*(_DWORD *)(*(_QWORD *)v17 + 68LL), 0LL);
          v18 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)**a3 + 5) + 40LL) + 24LL);
        }
        else
        {
          v18 = *(_QWORD *)(gpsi + 4728LL);
        }
        v19 = GreSelectBrush((__int64)DCEx, v18);
        v20 = qrc.right - qrc.left;
        v28 = v19;
        DPIMETRICS = GetDPIMETRICS(a1);
        NtGdiPatBlt((__int64)DCEx, qrc.left, qrc.top, v20, *((_DWORD *)DPIMETRICS + 7), 15728673);
        MNDrawArrow((HDC)DCEx, (__int64)a3, -3);
        v22 = GetDPIMETRICS(a1);
        NtGdiPatBlt((__int64)DCEx, qrc.left, v16, v20, *((_DWORD *)v22 + 7), 15728673);
        MNDrawArrow((HDC)DCEx, (__int64)a3, -4);
        GreSetBrushOrg((__int64)DCEx, v27, SHIDWORD(v27), 0LL);
        LODWORD(v3) = GreSelectBrush((__int64)DCEx, v28);
      }
      if ( !a2 )
      {
        goto LABEL_22;
      }
    }
    else if ( !a2 && DCEx )
    {
LABEL_22:
      LODWORD(v3) = _ReleaseDC(DCEx, v13);
    }
  }
  return (int)v3;
}
