/*
 * XREFs of ?InternalInvalidate2@@YAHPEAUtagWND@@PEAUHRGN__@@1PEAUtagRECT@@K@Z
 * Callers:
 *     ?InternalInvalidate2@@YAHPEAUtagWND@@PEAUHRGN__@@1PEAUtagRECT@@K@Z
 *     ?ValidateParents@@YAHPEAUtagWND@@H@Z
 *     xxxInternalInvalidate
 * Callees:
 *     ?InternalInvalidate2@@YAHPEAUtagWND@@PEAUHRGN__@@1PEAUtagRECT@@K@Z
 *     ?PixieHack@@YAXPEAUtagWND@@PEAUtagRECT@@@Z
 *     ?SmartRectInRegion@@YAIPEAUHRGN__@@PEAUtagRECT@@@Z
 *     __security_check_cookie
 *     _GetProp
 *     GetAppCompatFlags
 *     InternalInvalidate3
 *     IntersectRect
 *     LogicalToPhysicalInPlaceRect
 *     LogicalToPhysicalInPlaceRgnWorker
 *     PhysicalToLogicalInPlaceRect
 *     PhysicalToLogicalInPlaceRgn
 */

_BOOL8 __fastcall InternalInvalidate2(
        struct tagWND *a1,
        unsigned __int64 a2,
        __int64 a3,
        struct tagRECT *a4,
        unsigned int a5)
{
  unsigned int v5; // r14d
  HRGN v6; // r12
  unsigned __int64 v7; // r15
  struct tagWND *v8; // rsi
  __int64 v9; // rdx
  int v10; // r13d
  int v11; // r8d
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  LONG left; // edx
  LONG right; // ecx
  LONG top; // edx
  LONG bottom; // ecx
  int v19; // eax
  const struct tagWND *v20; // rbx
  __int64 v21; // rdi
  int v23; // eax
  const struct tagWND *v24; // rcx
  struct tagWND *v25; // rdi
  __int64 v26; // r8
  __int64 v27; // rdi
  unsigned __int8 v28; // dl
  __int64 v29; // r12
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // r9
  _BYTE *v33; // rcx
  HRGN v34; // rdi
  int v35; // r12d
  int v36; // edi
  int v37; // r15d
  int v38; // eax
  __int64 v39; // r15
  __int64 v40; // rcx
  _BYTE *v41; // rcx
  __int64 v42; // rax
  int v43; // eax
  const struct tagWND *v44; // rcx
  __int64 v45; // r8
  int v46; // eax
  __int64 v47; // rdi
  int v48; // ebx
  int v49; // eax
  __int64 v50; // r12
  int v51; // ebx
  __int64 Prop; // rax
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // r9
  __int64 v57; // rdi
  __int64 EmptyRgnPublic; // rbx
  unsigned int v59; // [rsp+30h] [rbp-61h]
  int v60; // [rsp+34h] [rbp-5Dh]
  __int64 v61; // [rsp+38h] [rbp-59h]
  __int64 v63; // [rsp+48h] [rbp-49h] BYREF
  HRGN v64; // [rsp+50h] [rbp-41h] BYREF
  HRGN v65; // [rsp+58h] [rbp-39h] BYREF
  __int128 v66; // [rsp+60h] [rbp-31h] BYREF
  RECT rcSrc1; // [rsp+70h] [rbp-21h] BYREF
  tagRECT rcDst; // [rsp+80h] [rbp-11h] BYREF

  v5 = a5 | 0x8000;
  rcSrc1 = 0LL;
  v6 = (HRGN)a3;
  v61 = a2;
  v7 = a2;
  v8 = a1;
  v9 = *((_QWORD *)a1 + 5);
  if ( !*(_QWORD *)(v9 + 168) )
  {
    v5 = a5;
  }
  v10 = 0;
  v11 = v5 | 0x2000;
  v59 = v5 | 0x2000;
  rcSrc1 = *(RECT *)(v9 + 88);
  if ( (v5 & 1) == 0 )
  {
    goto LABEL_29;
  }
  if ( ((*(_BYTE *)(v9 + 26) >> 3) & ((v5 & 0x10000) == 0)) != 0 && (*((_DWORD *)a1 + 80) & 0x4000) == 0 )
  {
    v12 = *((_QWORD *)a1 + 13);
    if ( v12 )
    {
      v13 = *((_QWORD *)v8 + 3);
      if ( v13 )
      {
        v14 = *(_QWORD *)(v13 + 8);
        if ( v14 )
        {
          if ( v12 == *(_QWORD *)(v14 + 24) )
          {
            return 1LL;
          }
        }
      }
    }
    if ( (*(_DWORD *)(v9 + 232) & 2) == 0 )
    {
      return 1LL;
    }
  }
  *((_DWORD *)v8 + 80) &= ~0x4000u;
  if ( (*(_BYTE *)(v9 + 27) & 0x20) != 0 || (*(_BYTE *)(v9 + 26) & 8) != 0 )
  {
    if ( rcSrc1.left < rcSrc1.right && rcSrc1.top < rcSrc1.bottom )
    {
      goto LABEL_27;
    }
  }
  else
  {
    v66 = (__int128)*a4;
    if ( *((_QWORD *)v8 + 13) )
    {
      PhysicalToLogicalInPlaceRect((__int64)v8, (unsigned int *)&v66);
      v11 = v5 | 0x2000;
    }
    left = rcSrc1.left;
    right = rcSrc1.right;
    if ( rcSrc1.left <= (int)v66 )
    {
      left = v66;
    }
    rcSrc1.left = left;
    if ( rcSrc1.right >= SDWORD2(v66) )
    {
      right = DWORD2(v66);
    }
    rcSrc1.right = right;
    if ( left >= right )
    {
      goto LABEL_100;
    }
    top = rcSrc1.top;
    bottom = rcSrc1.bottom;
    if ( rcSrc1.top <= SDWORD1(v66) )
    {
      top = DWORD1(v66);
    }
    rcSrc1.top = top;
    if ( rcSrc1.bottom >= SHIDWORD(v66) )
    {
      bottom = HIDWORD(v66);
    }
    rcSrc1.bottom = bottom;
    if ( top >= bottom )
    {
LABEL_100:
      v19 = 1;
      rcSrc1 = 0LL;
    }
    else
    {
      v19 = 0;
    }
    if ( !v19 )
    {
LABEL_27:
      if ( v7 > 1 )
      {
        v23 = SmartRectInRegion(v7, &rcSrc1);
        if ( v23 == 1 )
        {
          if ( (v5 & 0x8000) != 0 )
          {
            SetRectRgnIndirect(ghrgnInv2, (__int64)&rcSrc1);
            v24 = 0LL;
            v25 = v8;
            do
            {
              v26 = *(_QWORD *)(*((_QWORD *)v25 + 5) + 168LL);
              v63 = v26;
              if ( v26 )
              {
                if ( v24 )
                {
                  v49 = PhysicalToLogicalInPlaceRgn(v24, &v63);
                  v50 = v63;
                  v51 = v49;
                  GreCombineRgn(ghrgnInv2, ghrgnInv2, v63, 1LL);
                  if ( v51 )
                  {
                    GreDeleteObject(v50);
                  }
                }
                else
                {
                  GreCombineRgn(ghrgnInv2, ghrgnInv2, v26, 1LL);
                }
              }
              v24 = v25;
              v25 = (struct tagWND *)*((_QWORD *)v25 + 13);
            }
            while ( v25 );
            if ( (unsigned int)GreCombineRgn(ghrgnInv2, ghrgnInv2, v7, 1LL) == 1 )
            {
              return 1LL;
            }
            v6 = (HRGN)a3;
          }
        }
        else
        {
          if ( !v23 )
          {
            return 1LL;
          }
          v43 = v23 - 2;
          if ( v43 )
          {
            if ( v43 == 1 )
            {
              return 0LL;
            }
          }
          else if ( (GetAppCompatFlags(*((_QWORD *)v8 + 2)) & 0x10000) == 0 )
          {
            v7 = 1LL;
            v61 = 1LL;
          }
        }
      }
      goto LABEL_28;
    }
  }
  if ( (*(_BYTE *)(*((_QWORD *)v8 + 5) + 21LL) & 1) != 0 || v7 != 1 )
  {
    return 1LL;
  }
  v5 &= ~0x2000u;
  v59 = v11 & 0xFFFFDFFF;
LABEL_28:
  if ( (*(_BYTE *)(*((_QWORD *)v8 + 5) + 27LL) & 0x10) != 0 )
  {
    Prop = GetProp((__int64)v8, (unsigned __int16)atomLayer, 1u);
    v57 = Prop;
    if ( Prop )
    {
      EmptyRgnPublic = *(_QWORD *)(Prop + 40);
      if ( EmptyRgnPublic || (EmptyRgnPublic = CreateEmptyRgnPublic(v54, v53, v55, v56)) != 0 )
      {
        SetRectRgnIndirect(ghrgnInv2, (__int64)&rcSrc1);
        if ( EmptyRgnPublic != 1 )
        {
          GreCombineRgn(EmptyRgnPublic, EmptyRgnPublic, ghrgnInv2, 2LL);
        }
      }
      else
      {
        EmptyRgnPublic = 1LL;
        SetRectRgnIndirect(ghrgnInv2, (__int64)&rcSrc1);
      }
      *(_QWORD *)(v57 + 40) = EmptyRgnPublic;
      return (unsigned int)GreCombineRgn((__int64)v6, (__int64)v6, ghrgnInv2, 4LL) != 1;
    }
  }
LABEL_29:
  if ( (*(_BYTE *)(*((_QWORD *)v8 + 5) + 31LL) & 2) == 0 )
  {
    InternalInvalidate3((__int64 *)v8, v7, v5);
  }
  if ( (*(_BYTE *)(*((_QWORD *)v8 + 5) + 22LL) & 0x40) != 0 )
  {
    PixieHack(v8, &rcSrc1);
  }
  v20 = (const struct tagWND *)*((_QWORD *)v8 + 14);
  if ( !v20 )
  {
    goto LABEL_34;
  }
  v27 = *((_QWORD *)v8 + 5);
  v28 = *(_BYTE *)(v27 + 31);
  if ( (((v5 & 0x40) == 0) & (unsigned __int8)~(v28 >> 5)) == 0 || (v5 & 0x80u) == 0 && (v28 & 2) != 0 )
  {
    goto LABEL_34;
  }
  v63 = 0LL;
  v29 = 0LL;
  rcDst = 0LL;
  if ( (v5 & 1) != 0 )
  {
    v59 |= 0x404u;
  }
  if ( !IntersectRect(&rcDst, &rcSrc1, (const RECT *)(v27 + 104)) && ((*(_BYTE *)(v27 + 21) & 1) != 0 || v7 != 1) )
  {
LABEL_34:
    v21 = v61;
LABEL_35:
    if ( (*(_BYTE *)(*((_QWORD *)v8 + 5) + 31LL) & 2) != 0 )
    {
      InternalInvalidate3((__int64 *)v8, v21, v5);
    }
    if ( (v5 & 0x2000) != 0 )
    {
      v41 = (_BYTE *)*((_QWORD *)v8 + 5);
      if ( (v41[24] & 0x20) == 0
        && (v41[26] & 8) == 0
        && (v41[31] & 4) != 0
        && ((v5 & 8) != 0
         || (v42 = *((_QWORD *)v8 + 13)) != 0
         && ((*(_BYTE *)(*(_QWORD *)(v42 + 40) + 31LL) & 2) != 0
          || (GetAppCompatFlags(*((_QWORD *)v8 + 2)) & 0x4000) != 0)) )
      {
        SetRectRgnIndirect(ghrgnInv2, (__int64)&rcSrc1);
        if ( (v5 & 0x8000) != 0 )
        {
          v44 = 0LL;
          do
          {
            v45 = *(_QWORD *)(*((_QWORD *)v8 + 5) + 168LL);
            v63 = v45;
            if ( v45 )
            {
              if ( v44 )
              {
                v46 = LogicalToPhysicalInPlaceRgnWorker(v44, &v63, 0);
                v47 = v63;
                v48 = v46;
                GreCombineRgn(ghrgnInv2, ghrgnInv2, v63, 1LL);
                if ( v48 )
                {
                  GreDeleteObject(v47);
                }
              }
              else
              {
                GreCombineRgn(ghrgnInv2, ghrgnInv2, v45, 1LL);
              }
            }
            v44 = v8;
            v8 = (struct tagWND *)*((_QWORD *)v8 + 13);
          }
          while ( v8 );
        }
        return (unsigned int)GreCombineRgn(a3, a3, ghrgnInv2, 4LL) != 1;
      }
    }
    return 1LL;
  }
  while ( 1 )
  {
    v33 = (_BYTE *)*((_QWORD *)v20 + 5);
    if ( (v33[31] & 0x10) == 0 )
    {
      v21 = v61;
      goto LABEL_53;
    }
    if ( (v33[27] & 0x20) == 0 && (v33[26] & 8) == 0 )
    {
      goto LABEL_59;
    }
    v10 = 1;
    if ( !v29 )
    {
      v63 = CreateEmptyRgnPublic(v33, v30, v31, v32);
      v29 = v63;
      if ( !v63 )
      {
        goto LABEL_59;
      }
    }
    if ( v7 != 1 )
    {
      GreCombineRgn(v29, v7, 0LL, 5LL);
LABEL_59:
      v34 = (HRGN)a3;
      goto LABEL_60;
    }
    v34 = (HRGN)a3;
    GreCombineRgn(v29, a3, 0LL, 5LL);
LABEL_60:
    v65 = (HRGN)v7;
    v64 = v34;
    v35 = PhysicalToLogicalInPlaceRect((__int64)v20, (unsigned int *)&rcDst);
    v36 = PhysicalToLogicalInPlaceRgn(v20, (__int64 *)&v65);
    v37 = PhysicalToLogicalInPlaceRgn(v20, (__int64 *)&v64);
    *(_QWORD *)&v66 = v64;
    v38 = InternalInvalidate2(v20, v65, v64, &rcDst, v59);
    v60 = v38;
    if ( v36 )
    {
      GreDeleteObject((__int64)v65);
      v38 = v60;
    }
    if ( v37 )
    {
      v39 = a3;
      if ( (unsigned int)LogicalToPhysicalInPlaceRgnWorker(v20, (__int64 *)&v64, 0) )
      {
        GreCombineRgn(a3, (__int64)v64, 0LL, 5LL);
        GreDeleteObject((__int64)v64);
      }
      GreDeleteObject(v66);
      v38 = v60;
    }
    else
    {
      v39 = a3;
    }
    if ( v35 )
    {
      LogicalToPhysicalInPlaceRect((__int64)v20, (__int64)&rcDst);
      v38 = v60;
    }
    v29 = v63;
    v21 = v61;
    if ( v10 && v63 )
    {
      if ( v61 == 1 )
      {
        v40 = v39;
      }
      else
      {
        v40 = v61;
      }
      GreCombineRgn(v40, v63, 0LL, 5LL);
      v38 = v60;
    }
    if ( v38 || v10 )
    {
      goto LABEL_72;
    }
    if ( (v5 & 0x12) == 0 )
    {
      break;
    }
    v5 &= 0xFFFFF3D2;
    v59 &= 0xFFFFD3D2;
LABEL_72:
    v10 = 0;
LABEL_53:
    v20 = (const struct tagWND *)*((_QWORD *)v20 + 11);
    if ( !v20 )
    {
      if ( v29 )
      {
        GreDeleteObject(v29);
      }
      goto LABEL_35;
    }
    v7 = v61;
  }
  if ( v29 )
  {
    GreDeleteObject(v29);
  }
  return 0LL;
}
