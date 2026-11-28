/*
 * XREFs of ?WorkAreaToGridWorkspace@IconLayoutEngine@@AEAA?AUGridWorkspace@@AEBUWorkAreaWithDPI@@@Z @ 0x18005D640
 * Callers:
 *     ?WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@Z @ 0x18005D568 (-WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@.c)
 * Callees:
 *     ?CalculateGutterSize@IconLayoutEngine@@AEAA?BMJJ@Z @ 0x18005D70C (-CalculateGutterSize@IconLayoutEngine@@AEAA-BMJJ@Z.c)
 */

__int64 __fastcall IconLayoutEngine::WorkAreaToGridWorkspace(IconLayoutEngine *a1, __int64 a2, _DWORD *a3)
{
  int v4; // r9d
  int v7; // ecx
  int v8; // edx
  int v9; // r9d
  int v10; // r11d
  int v11; // edx
  int v12; // ecx
  int v13; // r8d
  IconLayoutEngine *v14; // rcx
  int v15; // r9d
  int v16; // r10d
  float v17; // xmm0_4
  __int64 result; // rax

  v4 = *((_DWORD *)a1 + 38) * a3[4];
  v7 = a3[4] * *((_DWORD *)a1 + 39);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_DWORD *)(a2 + 16) = 0;
  v8 = (unsigned __int64)(715827883LL * v4) >> 32;
  v9 = a3[3] - a3[1];
  v10 = v8;
  v11 = (unsigned __int64)(715827883LL * v7) >> 32;
  v12 = a3[2] - *a3;
  v13 = ((unsigned int)v10 >> 31) + (v10 >> 4);
  *(_DWORD *)a2 = v12 / v13;
  *(_DWORD *)(a2 + 4) = v9 / (int)(((unsigned int)v11 >> 31) + (v11 >> 4));
  *(float *)(a2 + 8) = IconLayoutEngine::CalculateGutterSize(a1, v12, v13);
  v17 = IconLayoutEngine::CalculateGutterSize(v14, v15, v16);
  *(_DWORD *)(a2 + 16) = a3[5];
  result = a2;
  *(float *)(a2 + 12) = v17;
  return result;
}
