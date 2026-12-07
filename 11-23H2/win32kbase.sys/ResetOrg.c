/*
 * XREFs of ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 * Callers:
 *     _GetDCEx
 *     UserSetDCVisRgn
 * Callees:
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ??1DCOBJA@@QEAA@XZ
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?GreSelectVisRgnInternal@@YAHAEAVDCOBJA@@PEAUHRGN__@@W4_VIS_REGION_SELECT@@@Z
 *     ?SetMonitorRegion@@YAXPEAUtagMONITOR@@PEAUHRGN__@@1@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     EngSetLastError
 *     GreSetRectRgn
 *     IntersectRect
 */

void __fastcall ResetOrg(HRGN a1, struct tagDCE *a2, int a3)
{
  __int64 v3; // rax
  HRGN v4; // rsi
  __int64 v6; // rcx
  int v7; // eax
  tagRECT v8; // xmm0
  LONG right; // r15d
  int bottom; // r14d
  __int64 v11; // rcx
  int top; // r13d
  int left; // r12d
  __int64 v14; // rbx
  __int64 v15; // rax
  int v16; // esi
  int v17; // ebx
  __int64 v18; // rax
  int v19; // ebx
  int v20; // esi
  __int64 v21; // rax
  __int64 v22; // r8
  __int64 v23; // r11
  __int64 v24; // rcx
  __int64 v25; // r10
  __int64 v26; // r9
  __int64 v27; // r8
  int v28; // r8d
  unsigned int *i; // rax
  __int64 v30; // rdx
  DC *v31; // rdx
  int v32; // ecx
  tagRECT v33; // xmm0
  DC *v34; // rcx
  int v35; // eax
  unsigned int *v36; // r9
  __int64 v37; // rax
  unsigned __int64 v38; // xmm0_8
  __int64 v39; // rax
  RECT v40; // xmm0
  tagRECT rcDst; // [rsp+38h] [rbp-59h] BYREF
  int v42; // [rsp+48h] [rbp-49h]
  HRGN v43; // [rsp+50h] [rbp-41h]
  DC *v44[8]; // [rsp+58h] [rbp-39h] BYREF
  RECT rcSrc2; // [rsp+98h] [rbp+7h] BYREF

  v3 = *((_QWORD *)a2 + 2);
  v4 = a1;
  v43 = a1;
  v6 = *(_QWORD *)(v3 + 40);
  v42 = a3;
  rcDst = 0LL;
  if ( (*(_WORD *)(v6 + 42) & 0x2FFF) == 0x29D )
  {
    v37 = *(_QWORD *)(*(_QWORD *)gpDispInfo + 24LL);
    v38 = _mm_srli_si128(*(__m128i *)(*(_QWORD *)gpDispInfo + 24LL), 8).m128i_u64[0];
    right = v38 - v37;
    bottom = HIDWORD(v38) - HIDWORD(v37);
    rcDst.right = v38 - v37;
    v7 = *((_DWORD *)a2 + 16);
    rcDst.bottom = HIDWORD(v38) - HIDWORD(v37);
  }
  else
  {
    v7 = *((_DWORD *)a2 + 16);
    if ( (v7 & 1) != 0 )
    {
      v8 = *(tagRECT *)(v6 + 88);
    }
    else
    {
      v8 = *(tagRECT *)(v6 + 104);
    }
    rcDst = v8;
    right = v8.right;
    bottom = v8.bottom;
  }
  v11 = *((_QWORD *)a2 + 11);
  if ( !v11 || (v7 & 0x4000) != 0 )
  {
    top = rcDst.top;
    left = rcDst.left;
  }
  else
  {
    rcSrc2 = *(RECT *)(*(_QWORD *)(v11 + 40) + 28LL);
    left = rcDst.left - rcSrc2.left;
    rcDst.left -= rcSrc2.left;
    bottom -= rcSrc2.top;
    top = rcDst.top - rcSrc2.top;
    right -= rcSrc2.left;
    rcDst.bottom = bottom;
    rcDst.right = right;
    rcDst.top -= rcSrc2.top;
    if ( v4 )
    {
      SetMonitorRegion((struct tagMONITOR *)v11, (struct HOBJ__ *)v4, v4);
    }
  }
  if ( (*((_DWORD *)a2 + 16) & 0x4000000) != 0 )
  {
    goto LABEL_49;
  }
  if ( !qword_1C028DA88 || (int)qword_1C028DA88() < 0 )
  {
    goto LABEL_37;
  }
  v14 = qword_1C028DA90 ? qword_1C028DA90(*((_QWORD *)a2 + 2)) : 0LL;
  if ( !v14 )
  {
    goto LABEL_37;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v14 + 40) + 24LL) & 0x20000000) != 0
    && qword_1C028DA98
    && (int)qword_1C028DA98() >= 0
    && qword_1C028DAA0
    && qword_1C028DAA0(v14) )
  {
    v15 = *(_QWORD *)(v14 + 40);
    v16 = *(_DWORD *)(v15 + 88);
    v17 = *(_DWORD *)(v15 + 92);
    v18 = *((_QWORD *)a2 + 11);
    if ( v18 && *((int *)a2 + 16) < 0 )
    {
      v39 = *(_QWORD *)(v18 + 40);
      rcDst.left = v16 + left;
      rcDst.right = v16 + right;
      v40 = *(RECT *)(v39 + 28);
      rcDst.bottom = v17 + bottom;
      rcDst.top = v17 + top;
      rcSrc2 = v40;
      IntersectRect(&rcDst, &rcDst, &rcSrc2);
      bottom = rcDst.bottom;
      right = rcDst.right;
      top = rcDst.top;
      left = rcDst.left;
    }
    v19 = -v17;
    v20 = -v16;
    left += v20;
    rcDst.bottom = v19 + bottom;
    rcDst.left = left;
    top += v19;
    rcDst.right = v20 + right;
    rcDst.top = top;
    if ( v43 )
    {
      RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)v44, (struct HOBJ__ *)v43, 0, 0);
      if ( v44[0] )
      {
        if ( *((_DWORD *)v44[0] + 13) != 1 )
        {
          v21 = *((int *)v44[0] + 14);
          v22 = *((int *)v44[0] + 16);
          v23 = *((int *)v44[0] + 15);
          v24 = *((int *)v44[0] + 17);
          rcSrc2.left = v21;
          if ( (int)v21 < (int)v22 && (int)v23 < (int)v24 )
          {
            v25 = v20 + v21;
            if ( (unsigned __int64)(v25 + 0x80000000LL) > 0xFFFFFFFF
              || (rcSrc2.left = v20 + v21, v26 = v19 + v24, (unsigned __int64)(v26 + 0x80000000LL) > 0xFFFFFFFF)
              || (v27 = v20 + v22, rcSrc2.bottom = v19 + v24, (unsigned __int64)(v27 + 0x80000000LL) > 0xFFFFFFFF)
              || (rcSrc2.right = v27, (unsigned __int64)(v19 + v23 + 0x80000000LL) > 0xFFFFFFFF)
              || (rcSrc2.top = v19 + v23, (((v25 & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) != 0)
              || (((v26 & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) != 0
              || (((v27 & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) != 0
              || ((((v19 + (_DWORD)v23) & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) != 0 )
            {
              EngSetLastError(0x216u);
            }
            else
            {
              *(RECT *)((char *)v44[0] + 56) = rcSrc2;
              v28 = *((_DWORD *)v44[0] + 13);
              for ( i = (unsigned int *)*((_QWORD *)v44[0] + 4); v28; i += *i + 4 )
              {
                i[1] += v19;
                --v28;
                i[2] += v19;
                v30 = *i;
                if ( (_DWORD)v30 )
                {
                  v36 = &i[v30 + 3];
                  do
                  {
                    *--v36 += v20;
                    LODWORD(v30) = v30 - 1;
                  }
                  while ( (_DWORD)v30 );
                }
              }
              i[-*(i - 1) - 2] = 0x7FFFFFFF;
              *(_DWORD *)(*((_QWORD *)v44[0] + 4) + 4LL) = 0x80000000;
            }
          }
        }
      }
      RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v44);
      v4 = v43;
    }
    else
    {
      v4 = 0LL;
    }
  }
  else
  {
LABEL_49:
    if ( v4 )
    {
      GreSetRectRgn((struct HOBJ__ *)v4, 0, 0, 0, 0);
    }
  }
LABEL_37:
  DCOBJA::DCOBJA((DCOBJA *)v44, *((struct HOBJ__ **)a2 + 1));
  if ( v44[0] )
  {
    *((_DWORD *)v44[0] + 2 * (*((_DWORD *)v44[0] + 10) & 1) + 254) = left;
    *((_DWORD *)v44[0] + 2 * (*((_DWORD *)v44[0] + 10) & 1) + 255) = top;
    v31 = v44[0];
    if ( (*((_DWORD *)v44[0] + 10) & 1) != 0 )
    {
      *((_DWORD *)v44[0] + 298) = *((_DWORD *)v44[0] + 31) + *((_DWORD *)v44[0] + 256);
      v32 = *((_DWORD *)v31 + 257);
    }
    else
    {
      *((_DWORD *)v44[0] + 298) = *((_DWORD *)v44[0] + 31) + *((_DWORD *)v44[0] + 254);
      v32 = *((_DWORD *)v31 + 255);
    }
    v33 = rcDst;
    *((_DWORD *)v31 + 299) = *((_DWORD *)v31 + 32) + v32;
    *(tagRECT *)((char *)v44[0] + 1032) = v33;
    v34 = v44[0];
    v35 = *((_DWORD *)v44[0] + 130);
    if ( (v35 & 1) != 0 && (v35 & 2) == 0 )
    {
      *((_DWORD *)v44[0] + 9) |= 0x10u;
      *((_DWORD *)v34 + 130) = v35 | 4;
    }
  }
  DCOBJA::~DCOBJA((HDC **)v44);
  if ( v42 )
  {
    DCOBJA::DCOBJA((DCOBJA *)v44, *((struct HOBJ__ **)a2 + 1));
    GreSelectVisRgnInternal(v44, (struct HOBJ__ *)v4, 1);
    DCOBJA::~DCOBJA((HDC **)v44);
  }
}
