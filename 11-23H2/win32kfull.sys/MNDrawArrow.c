/*
 * XREFs of MNDrawArrow
 * Callers:
 *     xxxMNDrawFullNC
 *     xxxMNInvertItem
 *     xxxMNSetTop
 * Callees:
 *     ?GetDPIMETRICS@@YAPEBUtagDPIMETRICS@@PEBUtagWND@@@Z
 *     BitBltSysBmp
 *     DrawFrameControl
 *     GetDpiForSystem
 *     GetOemBitmapInfoForDpi
 */

int __fastcall MNDrawArrow(HDC a1, __int64 a2, int a3)
{
  HWND v6; // r13
  __int64 v7; // rax
  HDC DCEx; // rbp
  UINT DpiForSystem; // eax
  LONG v10; // esi
  int v11; // r8d
  LONG v12; // edi
  int v13; // r9d
  int v14; // r10d
  __int64 v15; // rax
  int v16; // edi
  int v17; // ebx
  struct HOBJ__ **DPIMETRICS; // rax
  int v19; // ebx
  unsigned int v20; // r12d
  UINT v21; // eax
  char *OemBitmapInfoForDpi; // rax
  int v23; // ecx
  HDC v24; // rdx
  tagRECT rc; // [rsp+30h] [rbp-38h] BYREF

  v6 = *(HWND *)(**(_QWORD **)a2 + 16LL);
  v7 = *(_QWORD *)(**(_QWORD **)a2 + 40LL);
  if ( (*(_DWORD *)(v7 + 124) & 3) != 0 )
  {
    if ( a1 )
    {
      DCEx = a1;
    }
    else
    {
      DCEx = _GetDCEx(v6, 0LL, 0x10401u);
    }
    if ( *(int *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)a2 + 40LL) + 40LL) + 40LL) < 0 )
    {
      v10 = 7;
    }
    else
    {
      DpiForSystem = GetDpiForSystem();
      v10 = *((__int16 *)GetOemBitmapInfoForDpi(63LL, DpiForSystem) + 2) + 3;
    }
    if ( a3 == -3 )
    {
      v11 = 65;
      v12 = 3;
      v13 = 2;
      v14 = 8;
    }
    else
    {
      v15 = *((_QWORD *)v6 + 5);
      v16 = *(_DWORD *)(v15 + 100);
      v17 = *(_DWORD *)(v15 + 92);
      DPIMETRICS = GetDPIMETRICS((const struct tagWND *)v6);
      v11 = 68;
      v13 = 3;
      v14 = 16;
      v12 = v16 - *((_DWORD *)DPIMETRICS + 7) - v17 - 3;
    }
    v19 = v14 | 0x100;
    v20 = v11 + 2;
    if ( (*(_DWORD *)(*(_QWORD *)(**(_QWORD **)a2 + 40LL) + 124LL) & 3) != v13 )
    {
      v19 = v14;
      v20 = v11;
    }
    if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)a2 + 40LL) + 40LL) + 24LL) )
    {
      v21 = GetDpiForSystem();
      OemBitmapInfoForDpi = GetOemBitmapInfoForDpi(65LL, v21);
      rc.top = v12;
      rc.left = v10;
      v23 = *((__int16 *)OemBitmapInfoForDpi + 2);
      LODWORD(OemBitmapInfoForDpi) = *((__int16 *)OemBitmapInfoForDpi + 3);
      rc.right = v10 + v23;
      rc.bottom = v12 + (_DWORD)OemBitmapInfoForDpi;
      LODWORD(v7) = DrawFrameControl(DCEx, &rc, 2u, v19 | 0x800);
    }
    else
    {
      BitBltSysBmp((__int64)DCEx, v10, v12, v20, 1);
      LODWORD(v7) = BitBltSysBmp((__int64)DCEx, v10, v12, v20, 1);
    }
    if ( !a1 )
    {
      LODWORD(v7) = _ReleaseDC((HWND)DCEx, v24);
    }
  }
  return v7;
}
