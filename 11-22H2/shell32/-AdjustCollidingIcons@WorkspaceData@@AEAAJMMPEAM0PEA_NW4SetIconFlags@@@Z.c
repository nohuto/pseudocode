/*
 * XREFs of ?AdjustCollidingIcons@WorkspaceData@@AEAAJMMPEAM0PEA_NW4SetIconFlags@@@Z @ 0x1806B914C
 * Callers:
 *     ?AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z @ 0x1806B9010 (-AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z @ 0x1801E38A2 (-CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z.c)
 */

__int64 __fastcall WorkspaceData::AdjustCollidingIcons(
        __int64 a1,
        float a2,
        float a3,
        float *a4,
        float *a5,
        _BYTE *a6,
        char a7)
{
  int v10; // edi
  __int64 v11; // rdx
  int v13; // r14d
  float v14; // xmm8_4
  float v15; // xmm2_4
  float v16; // xmm12_4
  float v17; // xmm6_4
  float v18; // xmm7_4
  float v19; // xmm10_4
  float v20; // xmm9_4
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  *a6 = 0;
  v10 = WorkspaceData::CollidesWithAnyIcon(a1, a2, a3, &a7);
  if ( v10 < 0 )
  {
    v11 = 658LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v10);
    return (unsigned int)v10;
  }
  if ( !a7 )
    return 0LL;
  v13 = 1;
  v14 = fmaxf((float)*(int *)(a1 + 24) - 2.0, (float)*(int *)(a1 + 28) - 2.0);
  if ( v14 <= 1.0 )
    return 0LL;
  v15 = FLOAT_1_0;
  while ( 2 )
  {
    v16 = fmaxf(0.0, a2 - v15);
    v17 = fmaxf(0.0, a3 - v15);
    v18 = v16;
    v19 = fminf((float)*(int *)(a1 + 24) - 2.0, v15 + a2);
    v20 = fminf((float)*(int *)(a1 + 28) - 2.0, v15 + a3);
    if ( v19 <= v16 )
      goto LABEL_19;
    do
    {
      v10 = WorkspaceData::CollidesWithAnyIcon(a1, v18, v17, &a7);
      if ( v10 < 0 )
      {
        v11 = 674LL;
        goto LABEL_3;
      }
      if ( !a7 )
      {
        *a4 = v18;
LABEL_26:
        *a5 = v17;
        goto LABEL_23;
      }
      v10 = WorkspaceData::CollidesWithAnyIcon(a1, v18, v20, &a7);
      if ( v10 < 0 )
      {
        v11 = 682LL;
        goto LABEL_3;
      }
      if ( !a7 )
      {
        *a4 = v18;
        *a5 = v20;
LABEL_23:
        *a6 = 1;
        return 0LL;
      }
      v18 = v18 + 1.0;
    }
    while ( v19 > v18 );
LABEL_19:
    while ( v20 > v17 )
    {
      v10 = WorkspaceData::CollidesWithAnyIcon(a1, v16, v17, &a7);
      if ( v10 < 0 )
      {
        v11 = 695LL;
        goto LABEL_3;
      }
      if ( !a7 )
      {
        *a4 = v16;
        goto LABEL_26;
      }
      v10 = WorkspaceData::CollidesWithAnyIcon(a1, v19, v17, &a7);
      if ( v10 < 0 )
      {
        v11 = 703LL;
        goto LABEL_3;
      }
      if ( !a7 )
      {
        *a4 = v19;
        goto LABEL_26;
      }
      v17 = v17 + 1.0;
    }
    v15 = (float)++v13;
    if ( v14 > (float)v13 )
      continue;
    return 0LL;
  }
}
