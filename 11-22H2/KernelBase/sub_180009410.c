/*
 * XREFs of sub_180009410 @ 0x180009410
 * Callers:
 *     sub_1800080C4 @ 0x1800080C4 (sub_1800080C4.c)
 * Callees:
 *     sub_180009920 @ 0x180009920 (sub_180009920.c)
 *     sub_180009988 @ 0x180009988 (sub_180009988.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180015984 @ 0x180015984 (sub_180015984.c)
 *     sub_180017FA8 @ 0x180017FA8 (sub_180017FA8.c)
 *     sub_18001D5E8 @ 0x18001D5E8 (sub_18001D5E8.c)
 *     sub_18001D614 @ 0x18001D614 (sub_18001D614.c)
 *     sub_18001D6A0 @ 0x18001D6A0 (sub_18001D6A0.c)
 *     sub_18001D80C @ 0x18001D80C (sub_18001D80C.c)
 *     sub_18001E108 @ 0x18001E108 (sub_18001E108.c)
 *     sub_18001E198 @ 0x18001E198 (sub_18001E198.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     sub_180156CF4 @ 0x180156CF4 (sub_180156CF4.c)
 *     sub_180157420 @ 0x180157420 (sub_180157420.c)
 *     sub_18015E49C @ 0x18015E49C (sub_18015E49C.c)
 *     sub_18016085C @ 0x18016085C (sub_18016085C.c)
 *     sub_180160904 @ 0x180160904 (sub_180160904.c)
 */

__int64 __fastcall sub_180009410(__int64 a1, const wchar_t *a2, int a3, __int64 a4)
{
  __int64 v4; // rdx
  unsigned int *v5; // rsi
  int v6; // r15d
  int v7; // eax
  int v8; // ebx
  __int64 v9; // r14
  int v10; // eax
  int v11; // eax
  int v12; // r11d
  _DWORD *v13; // rax
  unsigned int i; // ecx
  char *v15; // r10
  unsigned int v16; // eax
  __int64 v17; // r10
  __int64 v18; // r10
  int v19; // r11d
  __int64 v20; // r9
  _DWORD *v21; // rcx
  unsigned int j; // eax
  char *v23; // r12
  unsigned int *v24; // rcx
  unsigned int k; // eax
  bool v26; // zf
  unsigned int v27; // eax
  int v28; // r9d
  int v29; // r8d
  unsigned int v30; // eax
  int v32; // [rsp+20h] [rbp-E8h]
  __int64 v33; // [rsp+28h] [rbp-E0h]
  unsigned int v34; // [rsp+34h] [rbp-D4h]
  unsigned int v35; // [rsp+38h] [rbp-D0h]
  unsigned int v36; // [rsp+3Ch] [rbp-CCh]
  __int64 v37; // [rsp+40h] [rbp-C8h] BYREF
  int v38; // [rsp+48h] [rbp-C0h]
  unsigned int *v39; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v40; // [rsp+58h] [rbp-B0h]
  __int64 v41; // [rsp+60h] [rbp-A8h] BYREF
  HANDLE hObject; // [rsp+68h] [rbp-A0h] BYREF
  PVOID P; // [rsp+70h] [rbp-98h] BYREF
  PVOID v44; // [rsp+78h] [rbp-90h] BYREF
  unsigned int *v45; // [rsp+80h] [rbp-88h]
  _DWORD *v46; // [rsp+88h] [rbp-80h]
  _DWORD *v47; // [rsp+90h] [rbp-78h]
  unsigned int *v48; // [rsp+98h] [rbp-70h]
  __int64 v49; // [rsp+A0h] [rbp-68h]
  PVOID *v50; // [rsp+A8h] [rbp-60h]
  PVOID *v51; // [rsp+B0h] [rbp-58h]
  HANDLE *v52; // [rsp+B8h] [rbp-50h]
  unsigned int **v53; // [rsp+C0h] [rbp-48h]
  _QWORD *v54; // [rsp+C8h] [rbp-40h]
  unsigned int *v55; // [rsp+D0h] [rbp-38h]

  v51 = (PVOID *)(a4 + 8);
  *(_QWORD *)(a4 + 8) = 0LL;
  v50 = (PVOID *)(a4 + 88);
  *(_QWORD *)(a4 + 88) = 0LL;
  v52 = (HANDLE *)(a4 + 56);
  *(_QWORD *)(a4 + 56) = 0LL;
  v53 = (unsigned int **)(a4 + 64);
  *(_QWORD *)(a4 + 64) = 0LL;
  v54 = (_QWORD *)(a4 + 72);
  *(_QWORD *)(a4 + 72) = 0LL;
  v4 = *(_QWORD *)(a4 + 24);
  v49 = v4;
  v37 = 0LL;
  hObject = (HANDLE)-1LL;
  v5 = 0LL;
  v39 = 0LL;
  P = 0LL;
  v44 = 0LL;
  v6 = 0;
  v38 = 0;
  if ( a3 )
    v7 = sub_180017FA8(7LL, L"machine", v4, &v37);
  else
    v7 = sub_180015984(a1, v4, &v37);
  v8 = v7;
  v9 = v37;
  if ( v7 < 0 )
    goto LABEL_52;
  v10 = sub_18001D6A0(v37, &v41, &v39, &hObject);
  v8 = v10;
  if ( v10 < 0 )
  {
    sub_180160904(v9, (unsigned int)v10);
    v5 = v39;
    goto LABEL_52;
  }
  v5 = v39;
  sub_18001D5E8(v9);
  v9 = 0LL;
  v37 = 0LL;
  v11 = sub_18001D80C(v5, v41);
  v8 = v11;
  if ( v11 < 0 )
  {
    v33 = (__int64)v5;
    v32 = 944329281;
    v28 = 0;
LABEL_37:
    v29 = v12;
    goto LABEL_39;
  }
  v45 = v5 + 4;
  v55 = v5;
  v11 = sub_180009920(v5 + 4, (unsigned int)(v12 - 16));
  v8 = v11;
  if ( v11 < 0 )
  {
    v33 = (__int64)v5;
    v32 = 943935316;
    v28 = 16;
    goto LABEL_37;
  }
  v45 = v5 + 7;
  v13 = v5 + 7;
  for ( i = 0; ; ++i )
  {
    v40 = i;
    v47 = v13;
    if ( i >= v5[6] )
      break;
    if ( *v13 == 1347701825 )
    {
      v34 = i;
      v15 = (char *)v5 + (unsigned int)v13[1];
      goto LABEL_12;
    }
    v13 += 2;
  }
  v15 = 0LL;
LABEL_12:
  if ( !v15 )
  {
    sub_18015E49C(0, 1347701825, v12, 1347701825, (__int64)v5);
    goto LABEL_52;
  }
  v16 = sub_18001E108(v5 + 4, v34, v5[2], 1LL);
  v11 = sub_18001D614(v17, v16);
  v8 = v11;
  if ( v11 < 0 )
  {
    v33 = (__int64)v5;
    v32 = 1347701825;
    v28 = v18 - (_DWORD)v5;
    v29 = v19;
    goto LABEL_39;
  }
  v8 = sub_180009988(v18 + 8, ((unsigned __int64)*(unsigned int *)(v18 + 4) - 8) >> 1, &P);
  if ( v8 < 0 )
    goto LABEL_52;
  v21 = v5 + 7;
  for ( j = 0; ; ++j )
  {
    v35 = j;
    v46 = v21;
    if ( j >= v5[6] )
    {
      v23 = 0LL;
      goto LABEL_20;
    }
    if ( *v21 == 1279542354 )
      break;
LABEL_18:
    v21 += 2;
  }
  v23 = (char *)v5 + (unsigned int)v21[1];
  v26 = _wcsicmp(a2, (const wchar_t *)&v23[2 * ((unsigned __int64)*((unsigned int *)v23 + 3) >> 1) + 20]) == 0;
  j = v35;
  if ( !v26 )
  {
    v21 = v46;
    goto LABEL_18;
  }
  v34 = v35;
LABEL_20:
  if ( v23 )
  {
    v30 = sub_18001E108(v5 + 4, v34, v5[2], v20);
    v11 = sub_180157420(v23, v30);
    v8 = v11;
    if ( v11 < 0 )
    {
      v33 = (__int64)v5;
      v32 = 1279542354;
      goto LABEL_48;
    }
    v8 = sub_180009988(v23 + 20, *((_DWORD *)v23 + 3) >> 1, &v44);
    if ( v8 >= 0 )
      goto LABEL_21;
  }
  else
  {
LABEL_21:
    v24 = v5 + 7;
    for ( k = 0; ; ++k )
    {
      v36 = k;
      v48 = v24;
      if ( k >= v5[6] )
        break;
      if ( *v24 == 1112493127 )
      {
        v23 = (char *)v5 + v24[1];
        v26 = _wcsicmp(a2, (const wchar_t *)v23 + 10) == 0;
        k = v36;
        if ( v26 )
        {
          v34 = v36;
          goto LABEL_27;
        }
        v24 = v45;
      }
      v24 += 2;
      v45 = v24;
    }
    v23 = 0LL;
LABEL_27:
    if ( v23 )
    {
      v27 = sub_18001E108(v5 + 4, v34, v5[2], v20);
      v11 = sub_18001E198(v23, v27);
      v8 = v11;
      if ( v11 >= 0 )
      {
        if ( (v23[8] & 1) != 0 )
          v6 = 1;
        v38 = v6;
        goto LABEL_52;
      }
      v33 = (__int64)v5;
      v32 = 1112493127;
LABEL_48:
      v28 = (_DWORD)v23 - (_DWORD)v5;
      v29 = v41;
LABEL_39:
      sub_180156CF4(0, v11, v29, v28, v32, v33);
    }
  }
LABEL_52:
  if ( v8 < 0 )
  {
    if ( v5 )
      NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v5);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    AppXFreeMemory_0(P);
    AppXFreeMemory_0(v44);
    sub_18001D5E8(v9);
  }
  else
  {
    *v50 = v44;
    *v51 = P;
    *v52 = hObject;
    *v53 = v5;
    *v54 = 0LL;
    *(_BYTE *)(a4 + 80) ^= (*(_BYTE *)(a4 + 80) ^ (2 * v6)) & 2;
  }
  return (unsigned int)v8;
}
