/*
 * XREFs of RaspScanConvert
 * Callers:
 *     RaspRasterize
 * Callees:
 *     BgpFmRoundUp
 *     BgpFwFreeMemory
 *     BgpGxInitializeRectangle
 *     memset
 *     RaspAllocateMemory
 *     RaspCreateSegmentList
 *     RaspDestroySegmentList
 *     RaspRectangleCreate
 *     RaspTestIntersection
 */

__int64 __fastcall RaspScanConvert(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        __int64 **a6,
        int *a7,
        __int64 *a8)
{
  bool v10; // bp
  __int64 *v11; // r13
  int v12; // eax
  __int64 v13; // r15
  int v14; // ebx
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  unsigned int v18; // r9d
  unsigned int v19; // edx
  int v20; // r11d
  int v21; // r8d
  __int64 v22; // rcx
  int v23; // r10d
  int v24; // r9d
  int v25; // eax
  int v26; // ecx
  int v27; // esi
  int v28; // r12d
  int v29; // esi
  int v30; // r14d
  int v31; // eax
  __int64 *v32; // rdi
  __int64 v33; // rbx
  __int64 *Memory; // rbp
  unsigned int v35; // edi
  int v36; // r13d
  size_t v37; // rcx
  int v38; // r12d
  _BYTE *v39; // rsi
  signed int v40; // r10d
  __int64 v41; // rdx
  _BYTE *v42; // r9
  int i; // r8d
  _BYTE *v44; // rax
  char v45; // cl
  __int64 *v46; // rcx
  __int64 v48; // rax
  int v49; // r8d
  int v50; // edx
  int v51; // r9d
  int v52; // r8d
  __int64 v53; // rdx
  signed int v54; // r11d
  signed int v55; // eax
  int v56; // r8d
  int v57; // eax
  bool v58; // zf
  int v59; // ecx
  signed int v60; // [rsp+30h] [rbp-78h] BYREF
  __int64 *v61; // [rsp+38h] [rbp-70h] BYREF
  int v62; // [rsp+40h] [rbp-68h]
  int v63; // [rsp+44h] [rbp-64h]
  _DWORD *v64; // [rsp+48h] [rbp-60h] BYREF
  __int64 *v65; // [rsp+50h] [rbp-58h]
  int v66[6]; // [rsp+58h] [rbp-50h] BYREF
  signed int v67; // [rsp+B0h] [rbp+8h] BYREF
  unsigned int v68; // [rsp+C0h] [rbp+18h] BYREF
  int v69; // [rsp+C8h] [rbp+20h]

  v69 = a4;
  v68 = 0;
  v67 = 0;
  v60 = 0;
  v61 = 0LL;
  v64 = 0LL;
  v10 = (a5 & 1) != 0;
  v11 = a8;
  v12 = RaspCreateSegmentList(a1, a2, *(unsigned __int16 *)(a1 + 24), &v64, &v68, a8);
  v13 = v68;
  v14 = v12;
  if ( v12 < 0 )
  {
    goto LABEL_33;
  }
  v15 = BgpFmRoundUp(*(_DWORD *)(a1 + 14));
  v16 = *(_DWORD *)(a1 + 6);
  v69 = v15;
  v17 = BgpFmRoundUp(v16);
  v19 = v18 + 1;
  v21 = v20 - v17 + 1;
  if ( v20 == v17 )
  {
    v56 = *(_DWORD *)(17LL * v19 + a2 + 4);
    v57 = v56 >> 6;
    if ( v56 < 0 )
    {
      v57 |= 0xFC000000;
    }
    v58 = (v56 & 0x20) == 0;
    v21 = v57 + 1;
    if ( v58 )
    {
      v21 = v57;
    }
    v69 = v21;
  }
  v22 = 17LL * v18;
  v23 = *(_DWORD *)(v22 + a2);
  v24 = *(_DWORD *)(v22 + a2 + 8);
  v25 = *(_DWORD *)(17LL * v19 + a2) + *(_DWORD *)(17LL * v19 + a2 + 8) - v23 - v24;
  v26 = v25 >> 6;
  if ( v25 < 0 )
  {
    v26 |= 0xFC000000;
  }
  v27 = v26 + 1;
  v28 = 4 * v21;
  if ( (v25 & 0x20) == 0 )
  {
    v27 = v26;
  }
  v63 = 4 * v21;
  v29 = 4 * v27;
  v30 = v23 + v24;
  v62 = v29;
  v66[1] = 4 * v21;
  v66[0] = v29;
  v66[2] = v29;
  if ( v10 )
  {
    v32 = qword_140D9CB70;
    v65 = qword_140D9CB70;
    v14 = BgpGxInitializeRectangle(v66, 1, (__int64)qword_140D9CB70, 0xC44u);
    if ( v14 < 0 )
    {
      goto LABEL_33;
    }
    goto LABEL_10;
  }
  v31 = RaspRectangleCreate(v66, 1, &v61, v11);
  v32 = v61;
  v14 = v31;
  if ( v31 >= 0 )
  {
    v65 = v61;
LABEL_10:
    memset((void *)v32[3], 0, *((unsigned int *)v32 + 3));
    if ( !v64 )
    {
      v59 = v69;
      *a6 = v32;
      *a7 = v59;
      return 0LL;
    }
    if ( v10 )
    {
      if ( v29 <= 104 )
      {
        Memory = qword_140D9C9D0;
        v33 = v29;
        goto LABEL_13;
      }
    }
    else
    {
      v33 = v29;
      Memory = (__int64 *)RaspAllocateMemory(4LL * v29, v11);
      if ( Memory )
      {
LABEL_13:
        v35 = 0;
        v36 = 0;
        a5 = 0;
        if ( v28 > 0 )
        {
          v37 = 4 * v33;
          LODWORD(v61) = v69 << 6;
          while ( 1 )
          {
            memset(Memory, 0, v37);
            v38 = (_DWORD)v61 + -16 * (v36 & 3) - ((unsigned int)v36 >> 2 << 6);
            if ( (_DWORD)v13 )
            {
              break;
            }
LABEL_20:
            v41 = 0LL;
            v42 = (_BYTE *)(v65[3] + ((unsigned __int64)v35 >> 3));
            for ( i = 128 >> (v35 & 7); v41 < v33; v42 = v44 )
            {
              if ( *((_DWORD *)Memory + v41) )
              {
                *v42 |= i;
              }
              LOBYTE(i) = (unsigned __int8)i >> 1;
              v44 = v42 + 1;
              v45 = i;
              if ( !(_BYTE)i )
              {
                LOBYTE(i) = 0x80;
              }
              ++v41;
              if ( v45 )
              {
                v44 = v42;
              }
            }
            v35 += v29;
            v37 = 4 * v33;
            ++v36;
            a5 = v35;
            if ( v36 >= v63 )
            {
              goto LABEL_29;
            }
          }
          v39 = v64 + 6;
          while ( 1 )
          {
            RaspTestIntersection((__int64)(v39 - 24), v38, &v67, &v60);
            v40 = v67;
            if ( v67 != 0x7FFFFFFF )
            {
              break;
            }
LABEL_18:
            v39 += 25;
            if ( !--v13 )
            {
              v35 = a5;
              v13 = v68;
              v29 = v62;
              goto LABEL_20;
            }
          }
          v48 = *((_QWORD *)v39 - 1);
          v49 = *(_DWORD *)(v48 + 12);
          v50 = v49
              + *(_DWORD *)(v48 + 4)
              - *(_DWORD *)(*((_QWORD *)v39 - 3) + 12LL)
              - *(_DWORD *)(*((_QWORD *)v39 - 3) + 4LL);
          if ( !v50 )
          {
            if ( *v39 == 1 )
            {
              goto LABEL_60;
            }
            v50 = v49
                + *(_DWORD *)(v48 + 4)
                - *(_DWORD *)(*((_QWORD *)v39 - 2) + 12LL)
                - *(_DWORD *)(*((_QWORD *)v39 - 2) + 4LL);
          }
          if ( v50 > 0 )
          {
            v51 = 1;
LABEL_39:
            v52 = 0;
            v53 = 0LL;
            if ( v33 <= 0 )
            {
              goto LABEL_18;
            }
            v54 = v60;
            while ( 1 )
            {
              v55 = v30 + ((16 * v52) & 0xFFFFFFC0) + 16 * (v52 & 3);
              if ( *v39 == 1 )
              {
                break;
              }
              if ( v54 != 0x7FFFFFFF )
              {
                if ( v55 < v40 || v55 > v54 )
                {
                  goto LABEL_45;
                }
LABEL_44:
                *((_DWORD *)Memory + v53) += v51;
                goto LABEL_45;
              }
              if ( v55 <= v40 )
              {
                goto LABEL_44;
              }
LABEL_45:
              ++v52;
              if ( ++v53 >= v33 )
              {
                goto LABEL_18;
              }
            }
            if ( v55 > v40 )
            {
              goto LABEL_45;
            }
            goto LABEL_44;
          }
          if ( v50 < 0 )
          {
            v51 = -1;
            goto LABEL_39;
          }
LABEL_60:
          v51 = 0;
          goto LABEL_39;
        }
LABEL_29:
        v14 = 0;
        *a6 = v65;
        *a7 = v69;
        v11 = a8;
        if ( Memory == qword_140D9C9D0 || *a8 )
        {
          goto LABEL_33;
        }
        v46 = Memory;
        goto LABEL_32;
      }
    }
    v14 = -1073741670;
  }
  if ( v32 && !*v11 )
  {
    v46 = v32;
LABEL_32:
    BgpFwFreeMemory(v46);
  }
LABEL_33:
  if ( v64 )
  {
    RaspDestroySegmentList(v64, v13, v11);
  }
  return (unsigned int)v14;
}
