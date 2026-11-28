/*
 * XREFs of ?UpdateDesiredSize@ColumnBalancingLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x1805BDC40
 * Callers:
 *     <none>
 * Callees:
 *     ?_CalculateDesiredSizeMetrics@ColumnBalancingLayout@@IEAAXPEAVElement@DirectUI@@HHPEAVSurface@3@PEAH2@Z @ 0x1805BDE34 (-_CalculateDesiredSizeMetrics@ColumnBalancingLayout@@IEAAXPEAVElement@DirectUI@@HHPEAVSurface@3@.c)
 */

struct tagSIZE __fastcall ColumnBalancingLayout::UpdateDesiredSize(
        ColumnBalancingLayout *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        int a4,
        struct DirectUI::Surface *a5,
        struct DirectUI::Surface *a6)
{
  unsigned int LayoutChildCount; // r15d
  int v11; // r9d
  int v12; // edx
  int v13; // r8d
  int v14; // ecx
  int v15; // ebp
  int v16; // eax
  int v17; // edx
  int v18; // r13d
  unsigned int v19; // r10d
  int v20; // r14d
  __int64 v21; // r9
  __int64 v22; // r11
  int v23; // edx
  int v24; // r14d
  int v25; // ecx
  int v26; // eax
  bool v27; // zf
  int v28; // edx
  int v30; // [rsp+40h] [rbp-38h]
  int v31[3]; // [rsp+44h] [rbp-34h] BYREF
  int v32; // [rsp+88h] [rbp+10h] BYREF

  *(_QWORD *)a2 = 0LL;
  LayoutChildCount = DirectUI::Layout::GetLayoutChildCount(this, a3);
  if ( !LayoutChildCount )
    goto LABEL_36;
  v32 = 0;
  v31[0] = 0;
  ColumnBalancingLayout::_CalculateDesiredSizeMetrics(this, a3, a4, (int)a5, a6, &v32, v31);
  if ( *((int *)this + 10) <= 0 )
    goto LABEL_36;
  v11 = a4 / *((_DWORD *)this + 10);
  if ( v11 < 1 )
    v11 = 1;
  v30 = v11;
  v12 = 1;
  v13 = v31[0] / v11;
  if ( v31[0] / v11 <= v32 )
    v13 = v32;
LABEL_7:
  v14 = v13;
  v15 = 0x7FFFFFFF;
  if ( (int)a5 < v13 )
    v13 = (int)a5;
  v16 = 0;
  if ( (int)a5 >= v14 )
    v16 = v12;
  v17 = 0;
  v18 = 0;
  v32 = v16;
  v19 = 0;
  do
  {
    v20 = v17;
    if ( v18 >= v11 )
      break;
    if ( !v17 && *(_DWORD *)(28LL * v19 + *((_QWORD *)this + 4) + 24) )
      goto LABEL_31;
    v21 = *((_QWORD *)this + 4);
    v22 = 28LL * v19;
    v23 = *(_DWORD *)(v22 + v21 + 4) + v17;
    if ( !v20 )
      v23 += *(_DWORD *)(v22 + v21 + 12);
    v24 = v23;
    if ( v19 == LayoutChildCount - 1 )
      v25 = 0;
    else
      v25 = *(_DWORD *)(28LL * (v19 + 1) + v21 + 12);
    v26 = *(_DWORD *)(v22 + v21 + 20);
    if ( v26 <= v25 )
      v26 = v25;
    v17 = v26 + v23;
    if ( v17 <= v13 )
    {
      v11 = v30;
      goto LABEL_31;
    }
    v27 = *(_DWORD *)(v22 + v21 + 24) == 0;
    v11 = v30;
    if ( !v27 )
    {
      v17 = v24;
LABEL_31:
      ++v19;
      continue;
    }
    v28 = v17 - v13;
    if ( v15 >= v28 )
      v15 = v28;
    ++v18;
    v17 = 0;
    if ( v18 >= v30 && v32 )
    {
      v12 = v32;
      v13 += v15;
      goto LABEL_7;
    }
  }
  while ( v19 < LayoutChildCount );
  if ( *((_DWORD *)a2 + 1) < a4 )
    a4 = *((_DWORD *)a2 + 1);
  *(_DWORD *)a2 = a4;
  *((_DWORD *)a2 + 1) = v13;
LABEL_36:
  DirectUI::Layout::ClearCacheDirty(this);
  return (struct tagSIZE)a2;
}
