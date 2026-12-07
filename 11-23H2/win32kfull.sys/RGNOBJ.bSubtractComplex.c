/*
 * XREFs of ?bSubtractComplex@RGNOBJ@@QEAAHPEAU_RECTL@@0H@Z
 * Callers:
 *     ?bSubtract@RGNOBJAPI@@QEAAHPEAU_RECTL@@0H@Z
 * Callees:
 *     __security_check_cookie
 *     memcmp
 *     memmove
 *     memset_0
 */

__int64 __fastcall RGNOBJ::bSubtractComplex(RGNOBJ *this, struct _RECTL *a2, struct _RECTL *a3, int a4)
{
  __int64 v4; // rbp
  struct _RECTL *v6; // r12
  RGNOBJ *v7; // r14
  _BYTE *v8; // rbx
  unsigned int v9; // r9d
  __int64 v10; // rcx
  LONG *p_top; // r8
  __int64 i; // rdx
  __int64 v13; // r11
  __int64 v14; // rax
  __m128i si128; // xmm0
  int v16; // r10d
  unsigned int *v17; // rsi
  unsigned int *v18; // rdi
  LONG top; // r11d
  __int64 v20; // r15
  __int64 v21; // r13
  int v22; // r8d
  const void *v23; // rdx
  __int64 v24; // rbp
  __int64 v25; // rax
  LONG v26; // r12d
  __int64 v27; // rdx
  LONG v28; // r8d
  LONG v29; // eax
  __int64 v30; // rcx
  __int64 v31; // r9
  __int64 v32; // rcx
  int v33; // r14d
  int *v34; // rax
  __int64 v35; // r9
  int v36; // r10d
  int v37; // r11d
  int v38; // ebx
  int v39; // esi
  _DWORD *v40; // rbp
  _DWORD *v41; // r8
  int v42; // r13d
  _DWORD *v43; // r12
  int v44; // r15d
  __int64 v45; // rax
  int v46; // ecx
  int v47; // ecx
  int v48; // ecx
  LONG bottom; // ebp
  int v50; // eax
  unsigned int v51; // eax
  int v52; // ecx
  unsigned int v53; // eax
  unsigned __int64 v55; // rax
  _BYTE *v56; // rcx
  int v57; // [rsp+20h] [rbp-408h]
  unsigned int v58; // [rsp+24h] [rbp-404h]
  __int64 v59; // [rsp+28h] [rbp-400h]
  LONG v60; // [rsp+30h] [rbp-3F8h]
  int v61; // [rsp+34h] [rbp-3F4h]
  int v62; // [rsp+38h] [rbp-3F0h]
  LONG v63; // [rsp+48h] [rbp-3E0h]
  __int64 v65; // [rsp+50h] [rbp-3D8h]
  _DWORD *v66; // [rsp+58h] [rbp-3D0h]
  unsigned int *v67; // [rsp+60h] [rbp-3C8h]
  __int64 v68; // [rsp+68h] [rbp-3C0h]
  __int128 v69; // [rsp+70h] [rbp-3B8h]
  _BYTE *v70; // [rsp+80h] [rbp-3A8h]
  __int64 v71; // [rsp+88h] [rbp-3A0h]
  __int64 v72; // [rsp+90h] [rbp-398h]
  __int128 v75; // [rsp+A0h] [rbp-388h]
  _DWORD v76[4]; // [rsp+B0h] [rbp-378h] BYREF
  _BYTE v77[800]; // [rsp+C0h] [rbp-368h] BYREF

  v4 = a4;
  v6 = a2;
  v7 = this;
  memset_0(v77, 0, sizeof(v77));
  if ( (int)v4 < 100 )
  {
    v8 = v77;
    v70 = v77;
LABEL_3:
    v9 = 0;
    if ( (int)v4 > 0 )
    {
      v10 = 0LL;
      p_top = &a3->top;
      do
      {
        for ( i = v10; i; *(_QWORD *)&v8[8 * i--] = v13 )
        {
          v13 = *(_QWORD *)&v8[8 * i - 8];
          if ( *p_top >= *(_DWORD *)(v13 + 4) )
          {
            break;
          }
        }
        ++v10;
        v14 = v9++;
        p_top += 4;
        *(_QWORD *)&v8[8 * i] = &a3[v14];
      }
      while ( v10 < v4 );
    }
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v16 = 0;
    v76[1] = v6->bottom;
    v76[0] = 0;
    v76[2] = 0;
    v76[3] = 0x7FFFFFFF;
    *(_QWORD *)&v8[8 * v4] = v76;
    v57 = 0;
    v17 = *(unsigned int **)(*(_QWORD *)v7 + 32LL);
    v67 = v17;
    *v17 = 0;
    v18 = v17 + 4;
    v17[1] = 0x80000000;
    *((_QWORD *)v17 + 1) = 0x7FFFFFFFLL;
    *(_DWORD *)(*(_QWORD *)v7 + 48LL) = 16;
    *(_DWORD *)(*(_QWORD *)v7 + 52LL) = 1;
    *(__m128i *)(*(_QWORD *)v7 + 56LL) = si128;
    top = v6->top;
    v60 = top;
    if ( *(_DWORD *)(*(_QWORD *)v8 + 12LL) <= top )
    {
      v56 = v8;
      do
      {
        v56 += 8;
        ++v16;
      }
      while ( *(_DWORD *)(*(_QWORD *)v56 + 12LL) <= top );
      v57 = v16;
    }
    v20 = v16;
    v68 = v16;
    v21 = v16;
    v71 = v16;
    while ( 1 )
    {
      v22 = *(_DWORD *)(*(_QWORD *)v7 + 48LL) + 8 * (v4 - v16 + 5);
      if ( v22 > *(_DWORD *)(*(_QWORD *)v7 + 24LL) )
      {
        *(_QWORD *)(*(_QWORD *)v7 + 40LL) = v18;
        if ( !(unsigned int)RGNOBJ::bExpand((__int64)v7, (unsigned int)(v22 + 4 * (v4 - v16) * (v4 - v16 + 4))) )
        {
          if ( v8 != v77 )
          {
            Win32FreePool(v8);
          }
          return 0LL;
        }
        v16 = v57;
        top = v60;
        v18 = *(unsigned int **)(*(_QWORD *)v7 + 40LL);
        v17 = &v18[-*(v18 - 1) - 4];
        v67 = v17;
      }
      v23 = v18 + 3;
      v18[3] = v6->left;
      v24 = 2LL;
      v18[4] = v6->right;
      v25 = *(_QWORD *)&v8[8 * v20];
      v58 = 2;
      v59 = 2LL;
      v26 = *(_DWORD *)(v25 + 4);
      if ( v26 <= top )
      {
        v27 = *(_QWORD *)&v8[8 * v21];
        v28 = *(_DWORD *)(v25 + 12);
        if ( *(_DWORD *)(v27 + 4) <= top )
        {
          do
          {
            v29 = *(_DWORD *)(v27 + 12);
            v30 = v21;
            if ( v29 >= v28 )
            {
              v29 = v28;
            }
            v28 = v29;
            if ( v21 > v20 )
            {
              do
              {
                v31 = *(_QWORD *)&v8[8 * v30 - 8];
                if ( *(_DWORD *)(v27 + 12) >= *(_DWORD *)(v31 + 12) )
                {
                  break;
                }
                *(_QWORD *)&v8[8 * v30--] = v31;
              }
              while ( v30 > v20 );
            }
            if ( *(_DWORD *)(*(_QWORD *)&v8[8 * v30] + 12LL) <= top )
            {
              ++v16;
              ++v20;
            }
            else
            {
              *(_QWORD *)&v8[8 * v30] = v27;
            }
            ++v21;
            v27 = *(_QWORD *)&v8[8 * v21];
          }
          while ( *(_DWORD *)(v27 + 4) <= top );
          v57 = v16;
          v71 = v21;
          v68 = v20;
        }
        v32 = v20;
        v72 = v20;
        v26 = *(_DWORD *)(*(_QWORD *)&v8[8 * v21] + 4LL);
        if ( v26 >= v28 )
        {
          v26 = v28;
        }
        v63 = v26;
        if ( v20 < v21 )
        {
          v33 = 2;
          while ( 1 )
          {
            v34 = *(int **)&v8[8 * v32];
            v35 = 0LL;
            v65 = 0LL;
            v36 = *v34;
            v37 = v34[2];
            v61 = *v34;
            v62 = v37;
            if ( v24 <= 0 )
            {
              goto LABEL_42;
            }
            v38 = 0;
            v39 = 3;
            v40 = v18 + 4;
            v41 = v18 + 3;
            v42 = 1;
            v43 = v18 + 5;
            v44 = 2;
            v66 = v18 + 3;
            v45 = v59;
            do
            {
              if ( v36 >= *v40 )
              {
                goto LABEL_40;
              }
              if ( v37 <= *v41 )
              {
                break;
              }
              v46 = v36 <= *v41;
              if ( v37 >= *v40 )
              {
                v46 += 2;
              }
              if ( v46 )
              {
                v47 = v46 - 1;
                if ( !v47 )
                {
                  *v41 = v37;
                  goto LABEL_39;
                }
                v48 = v47 - 1;
                if ( v48 )
                {
                  if ( v48 == 1 )
                  {
                    memmove(&v18[v38 + 3], &v18[v44 + 3], 4LL * (v33 - v38 - 2));
                    v33 -= 2;
                    v35 = v65 - 2;
                    v59 -= 2LL;
                    v41 = v66 - 2;
                    v36 = v61;
                    v38 -= 2;
                    v37 = v62;
                    v44 -= 2;
                    v42 -= 2;
                    v39 -= 2;
                    v40 -= 2;
                    v43 -= 2;
                  }
                  goto LABEL_39;
                }
              }
              else
              {
                memmove(&v18[v39 + 3], &v18[v42 + 3], 4LL * (v33 - v38 - 1));
                v37 = v62;
                v33 += 2;
                v59 += 2LL;
                v36 = v61;
                v41 = v66;
                v35 = v65;
                *v43 = v62;
              }
              *v40 = v36;
LABEL_39:
              v45 = v59;
LABEL_40:
              v35 += 2LL;
              v41 += 2;
              v38 += 2;
              v65 = v35;
              v44 += 2;
              v66 = v41;
              v42 += 2;
              v39 += 2;
              v40 += 2;
              v43 += 2;
            }
            while ( v35 < v45 );
            v8 = v70;
            v21 = v71;
            v32 = v72;
            v24 = v59;
            v58 = v33;
LABEL_42:
            v72 = ++v32;
            if ( v32 >= v21 )
            {
              v17 = v67;
              v7 = this;
              v20 = v68;
              v26 = v63;
              break;
            }
          }
        }
        v23 = v18 + 3;
      }
      bottom = a2->bottom;
      if ( v26 <= bottom )
      {
        bottom = v26;
      }
      if ( *v17 == v58 && !memcmp(v17 + 3, v23, 4LL * v58) )
      {
        v17[2] = bottom;
      }
      else
      {
        if ( v58 )
        {
          v50 = _mm_cvtsi128_si32(*(__m128i *)(*(_QWORD *)v7 + 56LL));
          v69 = *(_OWORD *)(*(_QWORD *)v7 + 56LL);
          if ( (int)v18[3] < v50 )
          {
            v50 = v18[3];
          }
          LODWORD(v69) = v50;
          v51 = *(_QWORD *)(*(_QWORD *)v7 + 64LL);
          if ( (int)v18[v59 + 2] > SDWORD2(v69) )
          {
            v51 = v18[v59 + 2];
          }
          DWORD2(v69) = v51;
          *(_OWORD *)(*(_QWORD *)v7 + 56LL) = v69;
        }
        v17 = v18;
        v67 = v18;
        ++*(_DWORD *)(*(_QWORD *)v7 + 52LL);
        *v18 = v58;
        *(_DWORD *)(*(_QWORD *)v7 + 48LL) += 4 * v58 + 16;
        v18[1] = v60;
        v18[2] = bottom;
        v18[v59 + 3] = v58;
        v18 += *v18 + 4;
      }
      v60 = bottom;
      top = bottom;
      if ( v20 < v21 )
      {
        v52 = v57;
        do
        {
          if ( *(_DWORD *)(*(_QWORD *)&v8[8 * v20] + 12LL) > bottom )
          {
            break;
          }
          ++v52;
          ++v20;
        }
        while ( v20 < v21 );
        v57 = v52;
        v68 = v20;
      }
      v6 = a2;
      if ( bottom >= a2->bottom )
      {
        if ( *(_DWORD *)(*(_QWORD *)v7 + 52LL) == 1 )
        {
          *(_OWORD *)(*(_QWORD *)v7 + 56LL) = 0LL;
          v17[2] = 0x7FFFFFFF;
          *(_QWORD *)(*(_QWORD *)v7 + 40LL) = v18;
        }
        else
        {
          if ( *v17 )
          {
            v18[1] = v17[2];
            ++*(_DWORD *)(*(_QWORD *)v7 + 52LL);
            *v18 = 0;
            v18[3] = 0;
            *(_DWORD *)(*(_QWORD *)v7 + 48LL) += 16;
          }
          else
          {
            v18 = v17;
          }
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 32LL) + 8LL) = *(_DWORD *)((unsigned int)(4
                                                                                          * **(_DWORD **)(*(_QWORD *)v7 + 32LL)
                                                                                          + 16)
                                                                           + *(_QWORD *)(*(_QWORD *)v7 + 32LL)
                                                                           + 4LL);
          v75 = *(_OWORD *)(*(_QWORD *)v7 + 56LL);
          HIDWORD(v75) = v18[1];
          DWORD1(v75) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 32LL) + 8LL);
          *(_OWORD *)(*(_QWORD *)v7 + 56LL) = v75;
          v53 = *v18;
          v18[2] = 0x7FFFFFFF;
          *(_QWORD *)(*(_QWORD *)v7 + 40LL) = &v18[v53 + 4];
        }
        if ( v8 != v77 )
        {
          Win32FreePool(v8);
        }
        return 1LL;
      }
      v16 = v57;
      LODWORD(v4) = a4;
    }
  }
  v55 = 8LL * (unsigned int)(v4 + 1);
  if ( v55 <= 0xFFFFFFFF )
  {
    if ( (_DWORD)v55 )
    {
      v70 = (_BYTE *)Win32AllocPool((unsigned int)v55, 1852273223LL);
      v8 = v70;
      if ( v70 )
      {
        goto LABEL_3;
      }
    }
  }
  return 0LL;
}
