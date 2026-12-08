/*
 * XREFs of ?HandleMigrationRotation@SnapLayoutHelpers@@YA?AU?$pair@UCRect@Geometry@@W4SnapRegion@@@std@@W4SnapRegion@@AEBUCRect@Geometry@@11H@Z
 * Callers:
 *     ?ComputeMigrationInfo@SnapLayoutHelpers@@YA?AU?$pair@UCRect@Geometry@@W4_SHELLSETWINDOWPOS_STATE@@@std@@AEBUCRect@Geometry@@00H@Z
 * Callees:
 *     ?GetSnapRegionAnchorLocations@SnapLayoutHelpers@@YA?AW4SnapRegionAnchorLocations@1@AEBUCRect@Geometry@@0H@Z
 *     __security_check_cookie
 *     SnapLayoutHelpers::RotateWindowExtent
 */

__int64 __fastcall SnapLayoutHelpers::HandleMigrationRotation(
        __int64 a1,
        int a2,
        _DWORD *a3,
        _DWORD *a4,
        unsigned int *a5,
        int a6)
{
  int v8; // r8d
  int v10; // edx
  unsigned int *v11; // rsi
  bool v13; // r9
  bool v14; // al
  int v15; // ebx
  LONG v16; // eax
  unsigned int v17; // edx
  int v18; // r9d
  int v19; // r8d
  int v20; // ecx
  LONG v21; // eax
  int v22; // r8d
  int v23; // r9d
  int v24; // ecx
  unsigned int v25; // edx
  LONG v26; // eax
  int v27; // r8d
  int v28; // r9d
  int v29; // ecx
  unsigned int v30; // edx
  LONG v31; // eax
  int v32; // r9d
  int v33; // r8d
  int v34; // ecx
  unsigned int v35; // edx
  LONG v36; // eax
  unsigned int v37; // edx
  int v38; // r9d
  int v39; // r8d
  int v40; // ecx
  LONG v41; // eax
  unsigned int v42; // edx
  int v43; // r9d
  int v44; // r8d
  int v45; // ecx
  tagRECT v46; // xmm0
  __int64 result; // rax
  tagRECT v48; // [rsp+30h] [rbp-20h] BYREF

  v8 = a4[3] - a4[1];
  v10 = a4[2] - *a4;
  v11 = a5 + 3;
  v48 = 0LL;
  v13 = v10 > v8 && (int)(*v11 - a5[1]) > (int)(a5[2] - *a5);
  v14 = v8 > v10 && (int)(a5[2] - *a5) > (int)(*v11 - a5[1]);
  if ( v13 )
  {
    v15 = a6;
    v16 = SnapLayoutHelpers::RotateWindowExtent(a3[1] - a4[1], a5[2], v8, a5[2] - *a5, 1, a6);
    v17 = a5[1];
    v18 = *v11 - v17;
    v19 = a4[2] - *a4;
    v20 = *a3 - *a4;
    v48.right = v16;
    v21 = SnapLayoutHelpers::RotateWindowExtent(v20, v17, v19, v18, 0, a6);
    v22 = a4[3] - a4[1];
    v23 = a5[2] - *a5;
    v24 = a4[3] - a3[3];
    v25 = *a5;
    v48.top = v21;
    v26 = SnapLayoutHelpers::RotateWindowExtent(v24, v25, v22, v23, 0, a6);
    v27 = a4[2] - *a4;
    v28 = *v11 - a5[1];
    v29 = a4[2] - a3[2];
    v30 = *v11;
    v48.left = v26;
    v48.bottom = SnapLayoutHelpers::RotateWindowExtent(v29, v30, v27, v28, 1, a6);
LABEL_13:
    a2 = dword_1808A3E90[(unsigned int)SnapLayoutHelpers::GetSnapRegionAnchorLocations(&v48, a5, v15)];
    goto LABEL_14;
  }
  if ( v14 )
  {
    v15 = a6;
    v31 = SnapLayoutHelpers::RotateWindowExtent(a3[1] - a4[1], *a5, v8, a5[2] - *a5, 0, a6);
    v32 = *v11 - a5[1];
    v33 = a4[2] - *a4;
    v34 = *a3 - *a4;
    v35 = *v11;
    v48.left = v31;
    v36 = SnapLayoutHelpers::RotateWindowExtent(v34, v35, v33, v32, 1, a6);
    v37 = a5[2];
    v38 = v37 - *a5;
    v39 = a4[3] - a4[1];
    v40 = a4[3] - a3[3];
    v48.bottom = v36;
    v41 = SnapLayoutHelpers::RotateWindowExtent(v40, v37, v39, v38, 1, a6);
    v42 = a5[1];
    v43 = *v11 - v42;
    v44 = a4[2] - *a4;
    v45 = a4[2] - a3[2];
    v48.right = v41;
    v48.top = SnapLayoutHelpers::RotateWindowExtent(v45, v42, v44, v43, 0, a6);
    goto LABEL_13;
  }
LABEL_14:
  v46 = v48;
  *(_DWORD *)(a1 + 16) = a2;
  result = a1;
  *(tagRECT *)a1 = v46;
  return result;
}
