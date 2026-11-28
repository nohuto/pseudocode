/*
 * XREFs of Deallocate_endpoint_budget @ 0x1C002BE94
 * Callers:
 *     Allocate_time_for_endpoint @ 0x1C002B17C (Allocate_time_for_endpoint.c)
 *     Promote_endpoint_periods @ 0x1C002C7BC (Promote_endpoint_periods.c)
 *     USB2LIB_FreeUsb2BusTime @ 0x1C002CB30 (USB2LIB_FreeUsb2BusTime.c)
 * Callees:
 *     Deallocate_HS @ 0x1C002BBEC (Deallocate_HS.c)
 *     Move_ep @ 0x1C002C4C4 (Move_ep.c)
 *     OK_to_insert @ 0x1C002C604 (OK_to_insert.c)
 */

__int64 __fastcall Deallocate_endpoint_budget(__int64 a1, _QWORD *a2, _DWORD *a3, int a4)
{
  _DWORD *v4; // r12
  int v5; // r14d
  char v8; // al
  __int64 v9; // rcx
  unsigned int m; // r9d
  unsigned __int64 v11; // r8
  unsigned int i; // r9d
  __int64 v13; // rax
  __int64 v14; // rcx
  unsigned int v15; // r15d
  bool j; // zf
  __int64 v17; // rdx
  __int64 v18; // rax
  int v19; // r11d
  __int64 v20; // rsi
  __int64 v21; // rsi
  __int64 v22; // rdi
  unsigned int v23; // ebp
  __int64 v24; // r8
  __int64 v25; // r10
  unsigned int v26; // r13d
  __int64 v27; // rdi
  unsigned int v28; // r9d
  unsigned int v29; // r10d
  unsigned int v30; // ebp
  __int64 v31; // r14
  unsigned int v32; // edx
  __int64 v33; // r8
  int v34; // r8d
  int v35; // ebp
  int v36; // edi
  __int64 v37; // rdx
  __int64 k; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rax
  _DWORD *v44; // r15
  int v45; // r9d
  unsigned int v46; // r12d
  unsigned int v47; // esi
  int v48; // r9d
  int v49; // eax
  unsigned int v50; // eax
  __int64 v51; // rdx
  __int64 v52; // r8
  unsigned int v53; // eax
  unsigned int v54; // ebp
  unsigned int v55; // r14d
  int v56; // r13d
  __int64 v57; // r10
  __int64 v58; // rdx
  __int64 v59; // r8
  __int64 v60; // rcx
  int v61; // edx
  int v62; // r9d
  unsigned int v63; // eax
  unsigned int v64; // [rsp+30h] [rbp-58h]
  unsigned int v65; // [rsp+34h] [rbp-54h]
  int v66; // [rsp+90h] [rbp+8h] BYREF
  _QWORD *v67; // [rsp+98h] [rbp+10h]
  _DWORD *v68; // [rsp+A0h] [rbp+18h]
  int v69; // [rsp+A8h] [rbp+20h]

  v69 = a4;
  v68 = a3;
  v67 = a2;
  v4 = a3;
  v5 = (int)a2;
  v66 = 0;
  if ( !*(_WORD *)(a1 + 24) )
    return 0LL;
  v8 = *(_DWORD *)(a1 + 8) & 0x60;
  v9 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL);
  if ( v8 != 64 )
  {
    if ( *(_DWORD *)(v9 + 1040) != 2 )
    {
      for ( i = *(unsigned __int8 *)(a1 + 30); i < 0x20; i += (unsigned __int16)*(_DWORD *)(a1 + 28) )
        *(_DWORD *)(32LL * i + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL)) -= (unsigned __int16)*(_DWORD *)(a1 + 24);
      goto LABEL_111;
    }
LABEL_14:
    v13 = *a2;
    if ( *a2 )
    {
      v14 = 0LL;
      do
      {
        *(_DWORD *)(v13 + 8) &= ~0x80u;
        v13 = a2[++v14];
      }
      while ( v13 );
    }
    v15 = a4 - *(unsigned __int8 *)(a1 + 30) - 1;
    for ( j = a4 == 0; ; j = v69-- == 1 )
    {
      v65 = v15;
      if ( j )
        break;
      if ( !(v15 % (unsigned __int16)*(_DWORD *)(a1 + 28)) )
      {
        Deallocate_HS(a1, v15);
        v17 = 32 * (v15 + *(unsigned __int8 *)(a1 + 30) + 64LL);
        *(_WORD *)(v17 + *(_QWORD *)(a1 + 16)) -= *(_WORD *)(a1 + 24);
      }
      v18 = *(_QWORD *)(a1 + 16);
      v19 = (int)(*(_DWORD *)(a1 + 8) << 28) >> 28;
      v20 = 32LL * (v15 + *(unsigned __int8 *)(a1 + 30));
      if ( v19 == 3 )
        v21 = *(_QWORD *)(v20 + v18 + 2064);
      else
        v21 = *(_QWORD *)(v20 + v18 + 2072);
      v22 = *(_QWORD *)(v21 + 40);
      v23 = (unsigned __int16)*(_DWORD *)(a1 + 24);
      if ( v23 <= 0x243 )
      {
        while ( v22 && !(unsigned int)OK_to_insert(v22, a1) )
        {
          v21 = v22;
          v22 = *(_QWORD *)(v22 + 40);
        }
        if ( v19 == 3 && v22 )
        {
          v24 = v21;
          while ( (unsigned __int16)*(_DWORD *)(v22 + 28) == (unsigned __int16)*(_DWORD *)(a1 + 28) && v22 != a1 )
          {
            v21 = v22;
            v22 = *(_QWORD *)(v22 + 40);
            if ( !v22 )
            {
              v22 = *(_QWORD *)(v24 + 40);
              v21 = v24;
              break;
            }
          }
        }
      }
      else
      {
        while ( v22 )
        {
          v21 = v22;
          v22 = *(_QWORD *)(v22 + 40);
        }
        v22 = a1;
      }
      if ( !(v15 % (unsigned __int16)*(_DWORD *)(a1 + 28)) )
      {
        if ( v23 > 0x243 )
        {
          *(_QWORD *)(32LL * (v15 + *(unsigned __int8 *)(a1 + 30)) + *(_QWORD *)(a1 + 16) + 2056) = 0LL;
        }
        else if ( v22 == a1 )
        {
          *(_QWORD *)(v21 + 40) = *(_QWORD *)(v22 + 40);
          v22 = *(_QWORD *)(v22 + 40);
        }
      }
      v25 = a1;
      v26 = (unsigned __int16)*(_DWORD *)(a1 + 28);
      v64 = v26;
      if ( (*(_BYTE *)(a1 + 8) & 0xF) == 3 )
      {
        v27 = *(_QWORD *)(a1 + 16);
        v28 = *(unsigned __int16 *)(a1 + 26);
        v29 = (unsigned __int16)*(_DWORD *)(a1 + 24);
        v30 = v29 + v28;
        v31 = *(_QWORD *)(32LL * (v15 + *(unsigned __int8 *)(a1 + 30)) + v27 + 2064);
        if ( v29 > 0x243 && v26 != 1 )
        {
          v32 = 0;
          if ( (unsigned __int16)*(_DWORD *)(a1 + 28) )
          {
            do
            {
              if ( v32 != *(unsigned __int8 *)(a1 + 30) )
              {
                v33 = *(_QWORD *)(32LL * v32 + v27 + 2056);
                if ( v33 )
                {
                  v34 = (unsigned __int16)*(_DWORD *)(v33 + 24) + *(unsigned __int16 *)(v33 + 26);
                  if ( v34 - 1 > v28 )
                  {
                    v28 = v34;
                    if ( v30 == v34 )
                      break;
                  }
                }
              }
              ++v32;
            }
            while ( v32 < v26 );
          }
        }
        v35 = v30 - v28;
        if ( v35 )
        {
          if ( v29 > 0x243 )
          {
            if ( (unsigned __int16)*(_DWORD *)(v21 + 28) < v26 )
              v26 = (unsigned __int16)*(_DWORD *)(v21 + 28);
            v64 = v26;
          }
          if ( v21 != v31 )
          {
            v36 = (int)v67;
            do
            {
              if ( v35 > 0 && !(unsigned int)Move_ep(v21, -v35, v36, v28, *v4, (__int64)&v66) )
                break;
              v37 = v21;
              v21 = *(_QWORD *)(32LL * (v15 + *(unsigned __int8 *)(a1 + 30)) + *(_QWORD *)(a1 + 16) + 2064);
              for ( k = *(_QWORD *)(v21 + 40); k != v37; k = *(_QWORD *)(k + 40) )
                v21 = k;
            }
            while ( v21 != v31 );
          }
        }
        v25 = a1;
        v39 = *(_QWORD *)(a1 + 16);
        v5 = (int)v67;
        v40 = 32LL * (v15 + *(unsigned __int8 *)(a1 + 30));
        v21 = *(_QWORD *)(*(_QWORD *)(v40 + v39 + 2064) + 40LL);
        v22 = *(_QWORD *)(*(_QWORD *)(v40 + v39 + 2072) + 40LL);
        if ( !v21 )
        {
          v21 = *(_QWORD *)(v40 + v39 + 2072);
          if ( *(_QWORD *)(v40 + v39 + 2056) )
            v21 = *(_QWORD *)(v40 + v39 + 2056);
        }
      }
      if ( (*(_DWORD *)(a1 + 8) & 0xF) == 2 )
      {
        v41 = *(_QWORD *)(a1 + 16);
        v42 = 32LL * (v15 + *(unsigned __int8 *)(a1 + 30));
        if ( v21 == *(_QWORD *)(v42 + v41 + 2072) )
        {
          v43 = *(_QWORD *)(v42 + v41 + 2064);
          if ( *(_QWORD *)(v43 + 40) )
          {
            v21 = *(_QWORD *)(v43 + 40);
          }
          else if ( *(_QWORD *)(v42 + v41 + 2056) )
          {
            v21 = *(_QWORD *)(v42 + v41 + 2056);
          }
        }
      }
      if ( v22 )
      {
        v44 = v68;
        while ( 1 )
        {
          v45 = *(unsigned __int16 *)(v22 + 26);
          v46 = *(unsigned __int16 *)(v21 + 26) + (unsigned __int16)*(_DWORD *)(v21 + 24);
          v47 = (unsigned __int16)*(_DWORD *)(v22 + 28);
          if ( v26 <= v47 && *(_BYTE *)(v25 + 30) == *(_BYTE *)(v22 + 30) )
          {
            v48 = v45 - v46;
            if ( v48 <= 0 )
              goto LABEL_108;
            v49 = Move_ep(v22, -v48, v5, -v48, *v44, (__int64)&v66);
          }
          else
          {
            if ( v47 == 1
              || (v50 = (unsigned __int16)*(_DWORD *)(a1 + 28), v50 == 1)
              || (v47 < v50 ? (v51 = a1, v52 = v22) : (v51 = v22, v52 = a1),
                  v53 = 32,
                  *(unsigned __int8 *)(v51 + 30) % (unsigned int)(unsigned __int16)*(_DWORD *)(v52 + 28) == *(unsigned __int8 *)(v52 + 30)) )
            {
              v53 = v26;
            }
            v54 = *(unsigned __int8 *)(v22 + 30);
            v55 = 0;
            if ( v53 / v47 )
            {
              v56 = *(unsigned __int8 *)(v25 + 30);
              do
              {
                if ( v54 != v56 )
                {
                  v57 = *(_QWORD *)(a1 + 16);
                  v58 = 32LL * v54;
                  v59 = *(_QWORD *)(*(_QWORD *)(v58 + v57 + 2064) + 40LL);
                  v60 = *(_QWORD *)(*(_QWORD *)(v58 + v57 + 2072) + 40LL);
                  if ( !v59 )
                  {
                    v59 = *(_QWORD *)(v58 + v57 + 2072);
                    if ( *(_QWORD *)(v58 + v57 + 2056) )
                      v59 = *(_QWORD *)(v58 + v57 + 2056);
                  }
                  while ( v60 && v60 != v22 )
                  {
                    v59 = v60;
                    v60 = *(_QWORD *)(v60 + 40);
                  }
                  v61 = *(unsigned __int16 *)(v59 + 26) + (unsigned __int16)*(_DWORD *)(v59 + 24);
                  if ( v61 - 1 > v46 )
                  {
                    v46 = *(unsigned __int16 *)(v59 + 26) + (unsigned __int16)*(_DWORD *)(v59 + 24);
                    if ( v45 == v61 )
                      break;
                  }
                }
                v54 += v47;
                ++v55;
              }
              while ( v55 < v53 / v47 );
              v26 = v64;
            }
            v62 = v45 - v46;
            if ( v62 <= 0 )
            {
LABEL_108:
              v15 = v65;
              v4 = v68;
              break;
            }
            v5 = (int)v67;
            v49 = Move_ep(v22, -v62, (_DWORD)v67, -v62, *v68, (__int64)&v66);
            v44 = v68;
          }
          if ( v49 )
          {
            v25 = v22;
            v63 = (unsigned __int16)*(_DWORD *)(v22 + 28);
            v21 = v22;
            v22 = *(_QWORD *)(v22 + 40);
            if ( v26 <= v63 )
              v63 = v26;
            v64 = v63;
            v26 = v63;
            if ( v22 )
              continue;
          }
          goto LABEL_108;
        }
      }
      v5 = (int)v67;
      --v15;
    }
    goto LABEL_111;
  }
  if ( *(_DWORD *)(v9 + 1040) != 2 )
    goto LABEL_14;
  for ( m = *(char *)(a1 + 31) + 8 * *(unsigned __int8 *)(a1 + 30); m < 0x100; m += (unsigned __int16)*(_DWORD *)(a1 + 28) )
  {
    v11 = (m & 7) + 8 * ((unsigned __int64)m >> 3);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 4 * v11) -= (unsigned __int16)*(_DWORD *)(a1 + 24);
  }
LABEL_111:
  *(_WORD *)(a1 + 24) = 0;
  return 1LL;
}
