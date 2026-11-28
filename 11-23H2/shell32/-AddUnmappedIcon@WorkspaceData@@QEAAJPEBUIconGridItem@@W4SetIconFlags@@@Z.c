/*
 * XREFs of ?AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z @ 0x1806B85D0
 * Callers:
 *     ?AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x1800DB778 (-AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags.c)
 * Callees:
 *     ?Add@?$SimpleList@VIconGridItemWorker@@@@QEAAJPEAPEAVIconGridItemWorker@@@Z @ 0x180083924 (-Add@-$SimpleList@VIconGridItemWorker@@@@QEAAJPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CopyFieldsFrom@IconGridItemWorker@@QEAAJPEBUIconGridItem@@@Z @ 0x1806B8450 (-CopyFieldsFrom@IconGridItemWorker@@QEAAJPEBUIconGridItem@@@Z.c)
 *     ??$LogAddUnmappedIcon@AEAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SAXAEAVIconGridItemWorker@@@Z @ 0x1806B8494 (--$LogAddUnmappedIcon@AEAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SAXAEAVIconGridItemWo.c)
 *     ?AdjustCollidingIcons@WorkspaceData@@AEAAJMMPEAM0PEA_NW4SetIconFlags@@@Z @ 0x1806B870C (-AdjustCollidingIcons@WorkspaceData@@AEAAJMMPEAM0PEA_NW4SetIconFlags@@@Z.c)
 */

__int64 __fastcall WorkspaceData::AddUnmappedIcon(__int64 a1, float *a2, __int64 a3)
{
  float v4; // xmm6_4
  float v6; // xmm0_4
  float v7; // xmm7_4
  float v8; // xmm6_4
  float v9; // xmm0_4
  float v10; // xmm7_4
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  IconGridItemWorker *v16; // rbx
  int v17; // eax
  unsigned int v18; // edi
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  IconGridItemWorker *v20; // [rsp+80h] [rbp+20h] BYREF
  int v21; // [rsp+88h] [rbp+28h] BYREF
  int v22; // [rsp+90h] [rbp+30h] BYREF

  v22 = a3;
  v4 = *a2;
  v6 = (float)*(int *)(a1 + 24);
  LOBYTE(v22) = 0;
  v7 = a2[1];
  v8 = fminf(v4, v6 - 1.0);
  v9 = (float)*(int *)(a1 + 28);
  *(float *)&v20 = v8;
  v10 = fminf(v7, v9 - 1.0);
  *(float *)&v21 = v10;
  v11 = WorkspaceData::AdjustCollidingIcons(a1, a2, a3, &v20, &v21, &v22);
  if ( v11 < 0 )
  {
    v12 = 826LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v11);
    return (unsigned int)v11;
  }
  if ( (_BYTE)v22 )
  {
    v8 = *(float *)&v20;
    v10 = *(float *)&v21;
  }
  v20 = 0LL;
  v11 = SimpleList<IconGridItemWorker>::Add((void **)(a1 + 64), &v20);
  if ( v11 < 0 )
  {
    v12 = 833LL;
    goto LABEL_3;
  }
  v16 = v20;
  v17 = IconGridItemWorker::CopyFieldsFrom(v20, (const struct IconGridItem *)a2, v14, v15);
  v18 = v17;
  if ( v17 >= 0 )
  {
    *((float *)v16 + 2) = v8;
    *((float *)v16 + 3) = v10;
    DesktopIconLayoutTelemetry::LogAddUnmappedIcon<IconGridItemWorker &>((__int64)v16);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x342,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v17);
    return v18;
  }
}
