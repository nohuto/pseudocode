/*
 * XREFs of ?vInitStrDDAClip@@YAXPEAU_RECTL@@0000@Z
 * Callers:
 *     ?EngStretchBltNew@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54K@Z
 * Callees:
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bOffsetSubtract@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     __security_check_cookie
 *     STR_DIV
 */

void __fastcall vInitStrDDAClip(
        struct _RECTL *a1,
        struct _RECTL *a2,
        struct _RECTL *a3,
        struct _RECTL *a4,
        struct _RECTL *a5)
{
  LONG top; // r8d
  LONG left; // r9d
  struct _RECTL *v9; // rdi
  LONG v10; // edx
  LONG v12; // ecx
  int right; // esi
  int v14; // edx
  LONG v15; // r11d
  int v16; // r12d
  int v17; // r13d
  LONG v18; // ecx
  LONG v19; // edx
  struct _RECTL *v20; // r9
  LONG v21; // edi
  int v22; // eax
  LONG x; // r10d
  LONG v24; // ebx
  int v25; // r8d
  LONG v26; // edx
  int v27; // r9d
  LONG v28; // r8d
  LONG v29; // r11d
  int v30; // eax
  LONG v31; // r10d
  LONG v32; // eax
  LONG v33; // eax
  struct _RECTL *v34; // rcx
  int v35; // esi
  struct _RECTL *v36; // r9
  int v37; // r12d
  int v38; // r13d
  LONG v39; // ecx
  LONG v40; // edx
  LONG v41; // r11d
  int v42; // ebx
  LONG v43; // edx
  LONG v44; // r10d
  LONG v45; // r8d
  int v46; // r9d
  LONG v47; // ebx
  LONG v48; // edx
  LONG v49; // edi
  int v50; // edx
  LONG v51; // eax
  LONG v52; // eax
  LONG v53; // eax
  LONG v54; // eax
  LONG v55; // ecx
  LONG bottom; // eax
  LONG v57; // eax
  __int128 v58; // xmm0
  struct _POINTL v59; // [rsp+20h] [rbp-71h] BYREF
  struct _RECTL *v60; // [rsp+28h] [rbp-69h]
  _QWORD v61[2]; // [rsp+30h] [rbp-61h] BYREF
  LONG v62; // [rsp+40h] [rbp-51h]
  LONG v63; // [rsp+44h] [rbp-4Dh]
  struct _POINTL v64; // [rsp+48h] [rbp-49h]
  struct _RECTL *v65; // [rsp+50h] [rbp-41h]
  struct _RECTL *v66; // [rsp+58h] [rbp-39h]
  __int128 v67; // [rsp+60h] [rbp-31h] BYREF
  __int128 v68; // [rsp+70h] [rbp-21h] BYREF
  struct _RECTL v69; // [rsp+80h] [rbp-11h] BYREF
  __int128 v70; // [rsp+90h] [rbp-1h] BYREF

  top = a2->top;
  v65 = a2;
  v66 = a3;
  left = a2->left;
  v9 = a2;
  v10 = a3->top;
  v12 = a3->left;
  v59.x = a3->left;
  v59.y = v10;
  v60 = a5;
  v62 = left;
  v63 = top;
  v67 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  if ( __PAIR64__(top, left) )
  {
    LODWORD(v67) = a1->left - left;
    DWORD1(v67) = a1->top - top;
    DWORD2(v67) = a1->right - left;
    bottom = a1->bottom;
    a1 = (struct _RECTL *)&v67;
    HIDWORD(v67) = bottom - top;
    DWORD2(v68) = v9->right - left;
    v57 = v9->bottom;
    v9 = (struct _RECTL *)&v68;
    v65 = (struct _RECTL *)&v68;
    HIDWORD(v68) = v57 - top;
  }
  if ( v12 || v10 )
  {
    v69 = *a3;
    ERECTL::bOffsetSubtract((ERECTL *)&v69, &v59, 0);
    v58 = (__int128)*a4;
    a3 = &v69;
    v66 = &v69;
    v70 = v58;
    ERECTL::bOffsetSubtract((ERECTL *)&v70, &v59, 0);
    a4 = (struct _RECTL *)&v70;
  }
  ERECTL::operator*=(&a4->left, &a3->left);
  right = v9->right;
  v14 = a3->right - a3->left;
  v61[0] = 0LL;
  v59 = 0LL;
  STR_DIV(v61, v14, right);
  v16 = HIDWORD(v61[0]);
  v17 = v61[0];
  v18 = v61[0];
  v19 = HIDWORD(v61[0]) + ((right - 1) >> 1);
  v59.x = v61[0];
  v59.y = v19;
  if ( v19 >= right )
  {
    v18 = LODWORD(v61[0]) + 1;
    v59.x = LODWORD(v61[0]) + 1;
    v59.y = v19 - right;
  }
  v20 = v60;
  v21 = v19 - right;
  v22 = -1;
  x = v15;
  v24 = v15;
  v25 = -1;
  if ( v19 < right )
  {
    v21 = HIDWORD(v61[0]) + ((right - 1) >> 1);
  }
  v60->left = -1;
  v20->right = -1;
  v26 = v15;
  if ( a1->right > v15 )
  {
    v27 = -1;
    v59.y = v21;
    while ( 1 )
    {
      v21 += v16;
      v28 = v18 + v17;
      v29 = v24;
      v30 = v18 - x;
      v31 = v21;
      v24 += v30;
      v64 = v59;
      v59.x = v18 + v17;
      v59.y = v21;
      if ( v21 >= right )
      {
        v21 -= right;
        v59.x = v28 + 1;
        v59.y = v21;
      }
      v18 = v28 + 1;
      if ( v31 < right )
      {
        v18 = v28;
      }
      v25 = v27;
      if ( v27 == -1 )
      {
        v25 = -1;
        if ( a4->left >= v29 && a4->left <= v24 )
        {
          v25 = v26;
          v60->left = v26;
        }
      }
      v32 = a4->right;
      if ( v32 <= v24 && v32 >= v29 )
      {
        v60->right = v26;
      }
      ++v26;
      v59.x = v18;
      v27 = v25;
      if ( v26 >= a1->right )
      {
        break;
      }
      x = v64.x;
    }
    v20 = v60;
    v15 = 0;
    v22 = v60->right;
  }
  if ( v25 != -1 )
  {
    if ( v22 == -1 )
    {
      v22 = v26;
    }
    goto LABEL_25;
  }
  v20->left = v15;
  if ( v22 != -1 )
  {
LABEL_25:
    v33 = v22 + 1;
    goto LABEL_26;
  }
  v33 = v15;
LABEL_26:
  v34 = v66;
  v20->right = v33;
  v35 = v65->bottom;
  STR_DIV(v61, v34->bottom - v34->top, v35);
  v37 = HIDWORD(v61[0]);
  v38 = v61[0];
  v39 = v61[0];
  v40 = HIDWORD(v61[0]) + ((v35 - 1) >> 1);
  v59.x = v61[0];
  v59.y = v40;
  if ( v40 >= v35 )
  {
    v39 = LODWORD(v61[0]) + 1;
    v59.x = LODWORD(v61[0]) + 1;
    v59.y = v40 - v35;
  }
  v36->top = -1;
  v41 = v40 - v35;
  v36->bottom = -1;
  if ( v40 < v35 )
  {
    v41 = v40;
  }
  v42 = 0;
  v43 = 0;
  v44 = 0;
  v45 = 0;
  if ( a1->bottom <= 0 )
  {
    goto LABEL_59;
  }
  v46 = -1;
  v59.y = v41;
  while ( 1 )
  {
    v41 += v37;
    v47 = v44;
    v44 += v39 - v43;
    v48 = v39 + v38;
    v49 = v41;
    v64 = v59;
    v59.x = v39 + v38;
    v59.y = v41;
    if ( v41 >= v35 )
    {
      v41 -= v35;
      v59.x = v48 + 1;
      v59.y = v41;
    }
    v39 = v48 + 1;
    if ( v49 < v35 )
    {
      v39 = v48;
    }
    v50 = v46;
    if ( v46 == -1 )
    {
      v52 = a4->top;
      v50 = -1;
      if ( v52 >= v47 && v52 <= v44 )
      {
        v50 = v45;
        v60->top = v45;
      }
    }
    v51 = a4->bottom;
    if ( v51 <= v44 && v51 >= v47 )
    {
      v60->bottom = v45;
    }
    ++v45;
    v59.x = v39;
    v46 = v50;
    if ( v45 >= a1->bottom )
    {
      break;
    }
    v43 = v64.x;
  }
  v36 = v60;
  v53 = v60->bottom;
  if ( v50 != -1 )
  {
    goto LABEL_49;
  }
  if ( v53 == -1 )
  {
    v42 = 0;
LABEL_59:
    v50 = 0;
    goto LABEL_52;
  }
  v50 = 0;
LABEL_49:
  if ( v53 == -1 )
  {
    v53 = v45;
  }
  v42 = v53 + 1;
LABEL_52:
  v54 = v62;
  v36->left += v62;
  v55 = v63;
  v36->right += v54;
  v36->top = v55 + v50;
  v36->bottom = v55 + v42;
}
