/*
 * XREFs of ?UpdateDesiredSize@ColumnBalancingLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x180525BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CalculateDesiredSizeMetrics@ColumnBalancingLayout@@IEAAXPEAVElement@DirectUI@@HHPEAVSurface@3@PEAH2@Z @ 0x180525DFC (-_CalculateDesiredSizeMetrics@ColumnBalancingLayout@@IEAAXPEAVElement@DirectUI@@HHPEAVSurface@3@.c)
 */

struct tagSIZE __fastcall ColumnBalancingLayout::UpdateDesiredSize(
        ColumnBalancingLayout *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        int a4,
        struct DirectUI::Surface *a5,
        struct DirectUI::Surface *a6)
{
  struct DirectUI::Element *v6; // rdi
  unsigned int LayoutChildCount; // r13d
  int v11; // edi
  int v12; // r10d
  int v13; // r8d
  int v14; // ecx
  int v15; // eax
  int v16; // edx
  int v17; // ebp
  unsigned int v18; // r9d
  int v19; // r15d
  __int64 v20; // r10
  __int64 v21; // r11
  int v22; // edx
  int v23; // r15d
  int v24; // ecx
  int v25; // eax
  bool v26; // zf
  int v27; // eax
  int v28; // edx
  int v29; // ecx
  int v30; // ebx
  int v32; // [rsp+40h] [rbp-38h] BYREF
  int v33; // [rsp+44h] [rbp-34h]
  int v34; // [rsp+48h] [rbp-30h] BYREF

  v6 = a2;
  *(_QWORD *)a2 = 0LL;
  LayoutChildCount = DirectUI::Layout::GetLayoutChildCount(this, a3);
  if ( !LayoutChildCount )
    goto LABEL_39;
  v32 = 0;
  v34 = 0;
  ColumnBalancingLayout::_CalculateDesiredSizeMetrics(this, a3, a4, (int)a5, a6, &v32, &v34);
  if ( *((int *)this + 10) <= 0 )
    goto LABEL_39;
  v11 = 1;
  v12 = a4 / *((_DWORD *)this + 10);
  if ( v12 < 1 )
    v12 = 1;
  v33 = v12;
  v13 = v34 / v12;
  if ( v34 / v12 <= v32 )
    v13 = v32;
  do
  {
    v14 = v13;
    if ( (int)a5 < v13 )
      v13 = (int)a5;
    v15 = 0;
    v32 = 0x7FFFFFFF;
    if ( (int)a5 >= v14 )
      v15 = v11;
    v16 = 0;
    v17 = 0;
    v11 = v15;
    v18 = 0;
    while ( 1 )
    {
      v19 = v16;
      if ( v17 >= v12 )
        break;
      if ( !v16 && *(_DWORD *)(28LL * v18 + *((_QWORD *)this + 4) + 24) )
        goto LABEL_31;
      v20 = *((_QWORD *)this + 4);
      v21 = 28LL * v18;
      v22 = *(_DWORD *)(v21 + v20 + 4) + v16;
      if ( !v19 )
        v22 += *(_DWORD *)(v21 + v20 + 12);
      v23 = v22;
      if ( v18 == LayoutChildCount - 1 )
        v24 = 0;
      else
        v24 = *(_DWORD *)(28LL * (v18 + 1) + v20 + 12);
      v25 = *(_DWORD *)(v21 + v20 + 20);
      if ( v25 <= v24 )
        v25 = v24;
      v16 = v25 + v22;
      if ( v16 <= v13 )
      {
        v12 = v33;
        goto LABEL_31;
      }
      v26 = *(_DWORD *)(v21 + v20 + 24) == 0;
      v12 = v33;
      if ( !v26 )
      {
        v16 = v23;
LABEL_31:
        ++v18;
        goto LABEL_32;
      }
      v27 = v32;
      v28 = v16 - v13;
      if ( v32 >= v28 )
        v27 = v28;
      ++v17;
      v16 = 0;
      v32 = v27;
      if ( v17 >= v33 )
      {
        v32 = v27;
        if ( v11 )
        {
          v29 = 0;
          v13 += v27;
          goto LABEL_35;
        }
      }
LABEL_32:
      if ( v18 >= LayoutChildCount )
        goto LABEL_36;
    }
    v29 = 1;
LABEL_35:
    ;
  }
  while ( !v29 );
LABEL_36:
  v6 = a2;
  v30 = a4;
  if ( *((_DWORD *)a2 + 1) < a4 )
    v30 = *((_DWORD *)a2 + 1);
  *(_DWORD *)a2 = v30;
  *((_DWORD *)a2 + 1) = v13;
LABEL_39:
  DirectUI::Layout::ClearCacheDirty(this);
  return (struct tagSIZE)v6;
}
