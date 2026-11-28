/*
 * XREFs of sub_18001DAF4 @ 0x18001DAF4
 * Callers:
 *     sub_180014EE8 @ 0x180014EE8 (sub_180014EE8.c)
 *     sub_18001B5F8 @ 0x18001B5F8 (sub_18001B5F8.c)
 *     sub_1800FD3E4 @ 0x1800FD3E4 (sub_1800FD3E4.c)
 * Callees:
 *     GetApplicationUserModelId @ 0x18001B290 (GetApplicationUserModelId.c)
 *     sub_18001D530 @ 0x18001D530 (sub_18001D530.c)
 *     sub_18001D594 @ 0x18001D594 (sub_18001D594.c)
 *     sub_18001D5E8 @ 0x18001D5E8 (sub_18001D5E8.c)
 *     sub_18001D614 @ 0x18001D614 (sub_18001D614.c)
 *     sub_18001D664 @ 0x18001D664 (sub_18001D664.c)
 *     sub_18001D80C @ 0x18001D80C (sub_18001D80C.c)
 *     sub_18001E108 @ 0x18001E108 (sub_18001E108.c)
 *     sub_18001E148 @ 0x18001E148 (sub_18001E148.c)
 *     sub_18001E1BC @ 0x18001E1BC (sub_18001E1BC.c)
 *     sub_18001E1E8 @ 0x18001E1E8 (sub_18001E1E8.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_180156AD4 @ 0x180156AD4 (sub_180156AD4.c)
 *     sub_180156CF4 @ 0x180156CF4 (sub_180156CF4.c)
 *     sub_180156EA8 @ 0x180156EA8 (sub_180156EA8.c)
 *     sub_180156F28 @ 0x180156F28 (sub_180156F28.c)
 *     sub_18015722C @ 0x18015722C (sub_18015722C.c)
 *     sub_180157420 @ 0x180157420 (sub_180157420.c)
 */

__int64 __fastcall sub_18001DAF4(__int64 a1, _DWORD *a2, __int64 a3, char a4)
{
  int v8; // ebp
  int v9; // r8d
  unsigned int v10; // eax
  __int64 v11; // rax
  void *v12; // rcx
  void *v13; // rbp
  __int64 v14; // rcx
  unsigned int v15; // eax
  unsigned int v16; // r14d
  __int64 v17; // rax
  void *v18; // rcx
  void *v19; // rbp
  __int64 v20; // rcx
  unsigned int v21; // eax
  __int64 v22; // r9
  unsigned __int64 v23; // r8
  unsigned __int128 v24; // rax
  PVOID Heap; // rbp
  PVOID v26; // rax
  _DWORD *v27; // rcx
  unsigned int v28; // r15d
  int *v29; // rdx
  unsigned int *v30; // r12
  int v31; // eax
  __int64 v32; // r10
  __int64 v33; // r11
  unsigned int v34; // eax
  __int64 v35; // r10
  __int64 v36; // r10
  __int64 v37; // r11
  unsigned int v38; // eax
  __int64 v39; // r10
  int v40; // r10d
  __int64 v41; // rcx
  unsigned int v42; // eax
  _DWORD *v43; // r10
  __int64 v44; // r10
  _DWORD *v45; // r10
  unsigned int v46; // eax
  __int64 v47; // r10
  int v48; // r11d
  unsigned int v49; // eax
  _DWORD *v50; // r10
  int v51; // r10d
  unsigned int v53; // eax
  LONG v54; // eax
  __int64 v55; // rax
  __int64 v56; // r14
  unsigned int v57; // eax
  __int64 v58; // r10
  int v59; // r11d
  __int64 v60; // rcx
  unsigned int v61; // eax
  __int64 v62; // r10
  int v63; // r9d
  int v64; // [rsp+20h] [rbp-188h]
  int v65; // [rsp+20h] [rbp-188h]
  int v66; // [rsp+20h] [rbp-188h]
  __int64 v67; // [rsp+28h] [rbp-180h]
  __int64 v68; // [rsp+28h] [rbp-180h]
  __int64 v69; // [rsp+28h] [rbp-180h]
  unsigned int v70; // [rsp+30h] [rbp-178h]
  unsigned int v71; // [rsp+34h] [rbp-174h]
  UINT32 applicationUserModelIdLength; // [rsp+38h] [rbp-170h] BYREF
  unsigned int v73; // [rsp+3Ch] [rbp-16Ch]
  _DWORD *v74; // [rsp+40h] [rbp-168h]
  WCHAR applicationUserModelId[136]; // [rsp+50h] [rbp-158h] BYREF

  if ( a2 == *(_DWORD **)(a1 + 48) )
    return 0LL;
  sub_18001D594(a1);
  v8 = sub_18001D80C(a2, (unsigned int)a2[2]);
  if ( v8 < 0 )
  {
    sub_180156CF4(a3, v8, v9, 0, 944329281, *(_QWORD *)(a1 + 48));
    return (unsigned int)v8;
  }
  *(_DWORD *)(a1 + 124) = 0;
  *(_QWORD *)(a1 + 56) = a2 + 4;
  v10 = sub_18001E1BC(a2 + 4, 1347634514LL);
  v73 = v10;
  if ( v10 )
  {
    v11 = sub_18001E1E8(v10);
    v12 = *(void **)(a1 + 128);
    v13 = (void *)v11;
    if ( v12 != (void *)v11 )
    {
      sub_18001D5E8(v12);
      v12 = v13;
      *(_QWORD *)(a1 + 128) = v13;
    }
    if ( !v12 )
      return 2147942414LL;
  }
  v14 = *(_QWORD *)(a1 + 56);
  *(_DWORD *)(a1 + 136) = 0;
  v15 = sub_18001E1BC(v14, 1095976274LL);
  v16 = v15;
  v70 = v15;
  if ( v15 )
  {
    v17 = sub_18001E1E8(v15);
    v18 = *(void **)(a1 + 144);
    v19 = (void *)v17;
    if ( v18 != (void *)v17 )
    {
      sub_18001D5E8(v18);
      v18 = v19;
      *(_QWORD *)(a1 + 144) = v19;
    }
    if ( !v18 )
      return 2147942414LL;
  }
  v20 = *(_QWORD *)(a1 + 56);
  *(_DWORD *)(a1 + 160) = 0;
  v21 = sub_18001E1BC(v20, 1112493127LL);
  v23 = v21;
  v71 = v21;
  if ( !v21 )
    goto LABEL_18;
  v24 = v21 * (unsigned __int128)8uLL;
  if ( is_mul_ok(v23, 8uLL) )
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, DWORD2(v24), 8 * v23);
  else
    Heap = 0LL;
  v26 = *(PVOID *)(a1 + 168);
  if ( v26 != Heap )
  {
    sub_18001D5E8(*(void **)(a1 + 168));
    v26 = Heap;
    *(_QWORD *)(a1 + 168) = Heap;
  }
  if ( !v26 )
    return 2147942414LL;
  LODWORD(v23) = v71;
LABEL_18:
  v27 = *(_DWORD **)(a1 + 56);
  v28 = 0;
  v29 = v27 + 3;
  v74 = v27 + 3;
  if ( !v27[2] )
  {
LABEL_65:
    *(_QWORD *)(a1 + 48) = a2;
    *(_BYTE *)a1 = a4 & 1;
    return 0LL;
  }
  v30 = v27 + 4;
  while ( 1 )
  {
    v31 = *v29;
    if ( (unsigned int)*v29 <= 0x504D4B50 )
    {
      switch ( v31 )
      {
        case 1347242832:
          if ( *(_QWORD *)(a1 + 112) )
          {
            sub_180156EA8(a3, (_DWORD)v29, a2[2], *(_DWORD *)(a1 + 112) - (_DWORD)a2, 1347242832, (__int64)a2);
            return 15701LL;
          }
          *(_QWORD *)(a1 + 112) = (char *)a2 + *v30;
          v46 = sub_18001E108(v27, v28, (unsigned int)a2[2], v22);
          if ( v46 < 0x10
            || *(_DWORD *)v47 != v48
            || *(_DWORD *)(v47 + 4) > v46
            || (*(_BYTE *)(v47 + 4) & 3) != 0
            || (unsigned int)(*(_DWORD *)(v47 + 12) - 1) > 0x280 )
          {
            v68 = (__int64)a2;
            v65 = v48;
            goto LABEL_116;
          }
          goto LABEL_30;
        case 944654410:
          if ( (unsigned int)sub_18001E108(v27, v28, (unsigned int)a2[2], v22) != 8 || *v45 != 944654410 )
          {
            sub_180156CF4(a3, -2147009195, a2[2], (_DWORD)v45 - (_DWORD)a2, 944654410, (__int64)a2);
            return 2147958101LL;
          }
          goto LABEL_30;
        case 88391764:
LABEL_57:
          if ( *(_QWORD *)(a1 + 152) )
          {
            sub_180156EA8(a3, (_DWORD)v29, a2[2], *(_DWORD *)(a1 + 152) - (_DWORD)a2, 1414287444, (__int64)a2);
            return 2147958101LL;
          }
          *(_QWORD *)(a1 + 152) = (char *)a2 + *v30;
          if ( (unsigned int)sub_18001E108(v27, v28, (unsigned int)a2[2], v22) < 0x20
            || *(_DWORD *)v47 != 1414287444 && *(_DWORD *)v47 != 88391764
            || *(_QWORD *)(v47 + 16) > *(_QWORD *)(v47 + 24) )
          {
            v68 = (__int64)a2;
            v65 = 1414287444;
LABEL_116:
            v63 = v47;
LABEL_117:
            sub_180156CF4(a3, -2147009195, a2[2], v63 - (_DWORD)a2, v65, v68);
            return 2147958101LL;
          }
          goto LABEL_30;
        case 1095976274:
          if ( *(_DWORD *)(a1 + 136) != v16 )
          {
            v34 = sub_18001E108(v27, v28, (unsigned int)a2[2], 1095976274LL);
            v8 = sub_18001E148(v35, v34);
            if ( v8 >= 0 )
            {
              *(_QWORD *)(*(_QWORD *)(a1 + 144) + 8 * v37) = v36;
              ++*(_DWORD *)(a1 + 136);
              goto LABEL_30;
            }
            v67 = (__int64)a2;
            v64 = 1347634514;
LABEL_89:
            sub_180156CF4(a3, v8, a2[2], v36 - (_DWORD)a2, v64, v67);
            return (unsigned int)v8;
          }
          v69 = (__int64)a2;
          v66 = 1095976274;
LABEL_107:
          sub_180156CF4(a3, 15701, a2[2], *v30, v66, v69);
          return 15701LL;
        case 1112493127:
          if ( *(_DWORD *)(a1 + 160) != (_DWORD)v23 )
          {
            if ( (unsigned int)sub_18001E108(v27, v28, (unsigned int)a2[2], 1095976274LL) >= 0x14
              && (*(_DWORD *)(v32 + 8) & 0xFFFFFFFC) == 0 )
            {
              *(_QWORD *)(*(_QWORD *)(a1 + 168) + 8 * v33) = v32;
              ++*(_DWORD *)(a1 + 160);
              goto LABEL_30;
            }
            v63 = *(_DWORD *)(a1 + 168);
            v68 = (__int64)a2;
            v65 = 1112493127;
            goto LABEL_117;
          }
          sub_180156CF4(a3, 15701, a2[2], *(_DWORD *)(a1 + 168) - (_DWORD)a2, 1112493127, (__int64)a2);
          return 15701LL;
        case 1196442948:
          if ( *(_QWORD *)(a1 + 96) )
          {
            sub_180156EA8(a3, (_DWORD)v29, a2[2], *(_DWORD *)(a1 + 96) - (_DWORD)a2, 1196442948, (__int64)a2);
            return 15701LL;
          }
          v41 = *(_QWORD *)(a1 + 56);
          *(_QWORD *)(a1 + 96) = (char *)a2 + *v30;
          v42 = sub_18001E108(v41, v28, (unsigned int)a2[2], 1095976274LL);
          v8 = sub_18001D664(v43, v42);
          if ( v8 < 0 )
          {
            sub_180156CF4(a3, v8, a2[2], v44 - (_DWORD)a2, 1196442948, (__int64)a2);
            return (unsigned int)v8;
          }
          *(_QWORD *)(a1 + 88) = v44 + 24;
          break;
        case 1279542354:
          if ( *(_QWORD *)(a1 + 72) )
          {
            sub_180156EA8(a3, (_DWORD)v29, a2[2], *(_DWORD *)(a1 + 72) - (_DWORD)a2, 1279542354, (__int64)a2);
            return 2147958101LL;
          }
          v60 = *(_QWORD *)(a1 + 56);
          *(_QWORD *)(a1 + 72) = (char *)a2 + *v30;
          v61 = sub_18001E108(v60, v28, (unsigned int)a2[2], 1095976274LL);
          v8 = sub_180157420(v62, v61);
          if ( v8 < 0 )
          {
            sub_180156CF4(a3, v8, a2[2], *(_DWORD *)(a1 + 72) - (_DWORD)a2, 1279542354, (__int64)a2);
            return (unsigned int)v8;
          }
          break;
        default:
LABEL_122:
          sub_18015722C(a3, (_DWORD)v29, a2[2], v29[1], v31, (__int64)a2);
          return 2147958101LL;
      }
      goto LABEL_30;
    }
    switch ( v31 )
    {
      case 1347634514:
        if ( *(_DWORD *)(a1 + 124) == v73 )
        {
          v69 = (__int64)a2;
          v66 = 1347634514;
          goto LABEL_107;
        }
        v57 = sub_18001E108(v27, v28, (unsigned int)a2[2], v22);
        v8 = sub_18001E148(v58, v57);
        if ( v8 < 0 )
        {
          v67 = (__int64)a2;
          v64 = v59;
          goto LABEL_89;
        }
        *(_QWORD *)(*(_QWORD *)(a1 + 128) + 8LL * (unsigned int)(*(_DWORD *)(a1 + 124))++) = v36;
        goto LABEL_30;
      case 1347701825:
        if ( *(_QWORD *)(a1 + 64) )
        {
          sub_180156EA8(a3, (_DWORD)v29, a2[2], *(_DWORD *)(a1 + 64) - (_DWORD)a2, 1347701825, (__int64)a2);
          return 2147958101LL;
        }
        *(_QWORD *)(a1 + 64) = (char *)a2 + *v30;
        v49 = sub_18001E108(v27, v28, (unsigned int)a2[2], v22);
        v8 = sub_18001D614(v50, v49);
        if ( v8 < 0 )
        {
          sub_180156CF4(a3, v8, a2[2], v51 - (_DWORD)a2, 1347701825, (__int64)a2);
          return (unsigned int)v8;
        }
        goto LABEL_30;
      case 1414287444:
        goto LABEL_57;
    }
    if ( v31 != 1397772353 )
    {
      if ( v31 != 1430472019 )
        goto LABEL_122;
      if ( *(_QWORD *)(a1 + 80) )
      {
        sub_180156EA8(a3, (_DWORD)v29, a2[2], *(_DWORD *)(a1 + 80) - (_DWORD)a2, 1430472019, (__int64)a2);
        return 2147958101LL;
      }
      *(_QWORD *)(a1 + 80) = (char *)a2 + *v30;
      v38 = sub_18001E108(v27, v28, (unsigned int)a2[2], v22);
      v8 = sub_18001D530(v39, v38);
      if ( v8 < 0 )
      {
        sub_180156CF4(a3, v8, a2[2], v40 - (_DWORD)a2, 1430472019, (__int64)a2);
        return (unsigned int)v8;
      }
      goto LABEL_30;
    }
    if ( *(_QWORD *)(a1 + 104) )
    {
      sub_180156EA8(a3, (_DWORD)v29, a2[2], *(_DWORD *)(a1 + 104) - (_DWORD)a2, 1397772353, (__int64)a2);
      return 2147958101LL;
    }
    *(_QWORD *)(a1 + 104) = (char *)a2 + *v30;
    v53 = sub_18001E108(v27, v28, (unsigned int)a2[2], v22);
    if ( v53 < 0x10
      || *(_DWORD *)v47 != 1397772353
      || *(_DWORD *)(v47 + 4) > v53
      || (*(_BYTE *)(v47 + 4) & 3) != 0
      || (unsigned int)(*(_DWORD *)(v47 + 12) - 1) > 0x63 )
    {
      v68 = (__int64)a2;
      v65 = 1397772353;
      goto LABEL_116;
    }
    *(_DWORD *)(a1 + 120) = -1;
    if ( (a4 & 2) != 0 )
      break;
LABEL_30:
    ++v28;
    v27 = *(_DWORD **)(a1 + 56);
    v29 = v74 + 2;
    v30 += 2;
    v74 += 2;
    if ( v28 >= v27[2] )
      goto LABEL_65;
    LODWORD(v23) = v71;
  }
  applicationUserModelIdLength = 130;
  v54 = GetApplicationUserModelId((HANDLE)0xFFFFFFFFFFFFFFFFLL, &applicationUserModelIdLength, applicationUserModelId);
  v8 = v54;
  if ( v54 )
  {
    if ( (a4 & 4) != 0 )
    {
      if ( v54 > 0 )
        v8 = (unsigned __int16)v54 | 0x80070000;
      sub_180156F28(a3, (unsigned int)v8, (unsigned int)a2[2], a2);
      return (unsigned int)v8;
    }
    goto LABEL_30;
  }
  v55 = *(_QWORD *)(a1 + 104);
  v56 = v55 + 16;
  if ( *(_DWORD *)(v55 + 12) )
  {
    while ( _wcsicmp((const wchar_t *)(v56 + 36), applicationUserModelId) )
    {
      ++v8;
      v56 += *(_DWORD *)v56 + ((*(_DWORD *)v56 & 3) != 0 ? 4 - (*(_DWORD *)v56 & 3u) : 0);
      if ( (unsigned int)v8 >= *(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) )
        goto LABEL_78;
    }
    *(_DWORD *)(a1 + 120) = v8;
  }
LABEL_78:
  if ( *(_DWORD *)(a1 + 120) != -1 || (a4 & 4) == 0 )
  {
    v16 = v70;
    goto LABEL_30;
  }
  sub_180156AD4(a3, -2147023728, a2[2], (unsigned int)applicationUserModelId, (__int64)a2);
  return 2147943568LL;
}
