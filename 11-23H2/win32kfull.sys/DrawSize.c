/*
 * XREFs of DrawSize
 * Callers:
 *     xxxDrawWindowFrame
 *     xxxSBWndProc
 * Callees:
 *     BitBltSysBmp
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GrePolyPatBlt
 *     SizeBoxHwnd
 */

__int64 __fastcall DrawSize(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v6; // rcx
  int v9; // edi
  int v10; // ebx
  UINT DpiForSystem; // eax
  __int64 v12; // rax
  int v13; // edi
  int v14; // ebx
  UINT v15; // eax
  int DpiDependentMetric; // eax
  int v17; // edi
  __int64 v18; // rbx
  int v19; // edi
  bool v20; // zf
  UINT v21; // eax
  UINT v22; // eax
  int v24; // [rsp+20h] [rbp-48h]
  _DWORD v25[4]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v26; // [rsp+40h] [rbp-28h]

  v6 = *(_QWORD *)(a1 + 40);
  if ( (*(_BYTE *)(v6 + 25) & 0x40) == 0 )
  {
    v9 = *(_DWORD *)(v6 + 96);
    v10 = *(_DWORD *)(v6 + 88);
    DpiForSystem = GetDpiForSystem();
    a3 = v9 - v10 - a3 - GetDpiDependentMetric(0, DpiForSystem);
  }
  v12 = *(_QWORD *)(a1 + 40);
  v13 = *(_DWORD *)(v12 + 100);
  v14 = *(_DWORD *)(v12 + 92);
  v15 = GetDpiForSystem();
  DpiDependentMetric = GetDpiDependentMetric(1, v15);
  v17 = v13 - v14;
  v18 = *(_QWORD *)(a1 + 40);
  v19 = v17 - a4 - DpiDependentMetric;
  if ( (*(_WORD *)(v18 + 42) & 0x2FFF) == 0x29A )
  {
    v20 = (*(_BYTE *)(v18 + 28) & 0x10) == 0;
  }
  else
  {
    v20 = SizeBoxHwnd(a1) == 0;
  }
  if ( !v20 )
  {
    return BitBltSysBmp(a2, a3, v19, (*(_BYTE *)(v18 + 25) & 0x40) != 0 ? 91 : 45, 1);
  }
  v25[0] = a3;
  v25[1] = v19;
  v21 = GetDpiForSystem();
  v25[2] = GetDpiDependentMetric(0, v21);
  v22 = GetDpiForSystem();
  v25[3] = GetDpiDependentMetric(1, v22);
  v26 = *(_QWORD *)(gpsi + 4816LL);
  return GrePolyPatBlt(a2, 15728673, (struct _POLYPATBLT *)v25, 1, v24);
}
