/*
 * XREFs of sub_1800353B0 @ 0x1800353B0
 * Callers:
 *     sub_180032E5C @ 0x180032E5C (sub_180032E5C.c)
 *     StrCmpNW @ 0x180033210 (StrCmpNW.c)
 *     FindNLSStringEx @ 0x180033910 (FindNLSStringEx.c)
 *     StrCmpW @ 0x180033BC0 (StrCmpW.c)
 *     CompareStringEx @ 0x180033D60 (CompareStringEx.c)
 *     lstrcmpW @ 0x180033FA0 (lstrcmpW.c)
 *     lstrcmpiW @ 0x1800342E0 (lstrcmpiW.c)
 *     StrStrIW @ 0x180034550 (StrStrIW.c)
 *     CompareStringA @ 0x1800347E0 (CompareStringA.c)
 *     sub_1800353B0 @ 0x1800353B0 (sub_1800353B0.c)
 *     CompareStringW @ 0x1800356A0 (CompareStringW.c)
 *     LCMapStringEx @ 0x180035AB0 (LCMapStringEx.c)
 *     StrCmpNIW @ 0x18003A710 (StrCmpNIW.c)
 *     sub_180080310 @ 0x180080310 (sub_180080310.c)
 *     sub_1800ACF68 @ 0x1800ACF68 (sub_1800ACF68.c)
 *     IsValidNLSVersion @ 0x18014AB50 (IsValidNLSVersion.c)
 *     sub_18014AC44 @ 0x18014AC44 (sub_18014AC44.c)
 *     IsNLSDefinedString @ 0x18014AD20 (IsNLSDefinedString.c)
 * Callees:
 *     sub_180011694 @ 0x180011694 (sub_180011694.c)
 *     sub_180011774 @ 0x180011774 (sub_180011774.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_1800353B0 @ 0x1800353B0 (sub_1800353B0.c)
 *     sub_1800358D0 @ 0x1800358D0 (sub_1800358D0.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180039910 @ 0x180039910 (sub_180039910.c)
 *     sub_18004B244 @ 0x18004B244 (sub_18004B244.c)
 *     sub_18007CAD8 @ 0x18007CAD8 (sub_18007CAD8.c)
 *     sub_1800AC594 @ 0x1800AC594 (sub_1800AC594.c)
 *     sub_1800B10A0 @ 0x1800B10A0 (sub_1800B10A0.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_18014ABC4 @ 0x18014ABC4 (sub_18014ABC4.c)
 */

PVOID __fastcall sub_1800353B0(__int16 *a1, __int64 a2, _QWORD *a3)
{
  __int128 *v4; // rbp
  __int16 *v5; // rdi
  __int64 *v6; // rax
  __int128 v7; // xmm0
  PVOID v8; // rax
  unsigned int v9; // r15d
  int v10; // ecx
  __int16 *v11; // rdx
  int i; // r8d
  __int16 v13; // ax
  int v14; // ecx
  int v15; // eax
  __int64 v16; // r11
  int v17; // r10d
  __int16 *v18; // r8
  __int16 *v19; // r9
  __int16 v20; // dx
  __int16 v21; // ax
  PVOID result; // rax
  int v23; // ebx
  __int64 v24; // rcx
  __int128 v25; // xmm1
  int v26; // eax
  int v27; // r10d
  const wchar_t *v28; // r8
  __int16 *v29; // r9
  __int16 v30; // cx
  __int16 v31; // dx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rbx
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // r9
  __int64 v39; // rax
  PVOID Context[2]; // [rsp+20h] [rbp-68h] BYREF
  __int128 v41; // [rsp+30h] [rbp-58h] BYREF
  __int128 v42; // [rsp+40h] [rbp-48h]

  v4 = (__int128 *)a2;
  v5 = a1;
  v41 = 0LL;
  v42 = 0LL;
  if ( a3 )
  {
    a1 = (__int16 *)*a3;
    if ( *a3 )
      return (PVOID)sub_1800AC594();
  }
  if ( (*(_DWORD *)(a2 + 4) & 0xFFFFFF) == 0 )
  {
    if ( *(_DWORD *)a2 < 0x20u )
    {
      v26 = *(_DWORD *)(a2 + 8);
      *(_QWORD *)&v41 = *(_QWORD *)a2;
      DWORD2(v41) = v26;
    }
    else
    {
      v25 = *(_OWORD *)(a2 + 16);
      v41 = *(_OWORD *)a2;
      v42 = v25;
    }
    v4 = &v41;
    sub_18014ABC4(&v41);
  }
  if ( *(_DWORD *)v4 < 0x20u )
    v6 = &qword_18029B530;
  else
    v6 = (__int64 *)(v4 + 1);
  v7 = *(_OWORD *)v6;
  v8 = (PVOID)*v6;
  *(_OWORD *)Context = v7;
  if ( !v8 )
    v8 = Context[1];
  if ( v8 )
  {
    v5 = 0LL;
    if ( (unsigned int)(*((_DWORD *)v4 + 1) - 393728) <= 0xFEF9FDFF || (unsigned int)sub_180011774((__int64)v4, a2) )
    {
      v9 = 1;
      goto LABEL_87;
    }
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  if ( !v5 )
  {
    v24 = *(_QWORD *)(sub_180039910(a1) + 16);
    if ( v24 )
    {
      v5 = *(__int16 **)(v24 + 32);
      goto LABEL_11;
    }
    return 0LL;
  }
  if ( *v5 )
  {
    if ( *v5 != 33 )
      goto LABEL_11;
    v27 = 85;
    v28 = L"!x-sys-default-locale";
    v29 = v5;
    while ( 1 )
    {
      v30 = *v29;
      if ( !*v29 )
        break;
      v31 = *v28;
      if ( !*v28 )
        goto LABEL_71;
      if ( (unsigned __int16)(v30 - 65) <= 0x19u )
        v30 |= 0x20u;
      if ( (unsigned __int16)(v31 - 65) <= 0x19u )
        v31 |= 0x20u;
      if ( v30 == 95 )
        v30 = 45;
      if ( v31 == 95 )
        v31 = 45;
      if ( v30 != v31 )
        goto LABEL_71;
      --v27;
      ++v29;
      ++v28;
      if ( v27 <= 0 )
      {
        if ( *v29 )
          goto LABEL_71;
        break;
      }
    }
    if ( !*v28 )
    {
      if ( (unsigned int)sub_18007CAD8(v4) )
      {
        result = (PVOID)qword_180385000;
        if ( !qword_180385000 )
        {
          v34 = qword_1803836D0;
          if ( !qword_1803836D0 )
          {
            sub_18004B244(0LL);
            v34 = qword_1803836D0;
          }
          v35 = sub_1800358D0(v33, v32);
          result = (PVOID)sub_1800353B0(*(_QWORD *)(v34 + 32), v35, 0LL);
          qword_180385000 = (__int64)result;
          if ( !result )
          {
            result = (PVOID)sub_180036360(v36);
            qword_180385000 = (__int64)result;
          }
        }
        return result;
      }
      v37 = qword_1803836D0;
      if ( !qword_1803836D0 )
      {
        sub_18004B244(0LL);
        v37 = qword_1803836D0;
      }
      v5 = *(__int16 **)(v37 + 32);
LABEL_11:
      v9 = 1;
      if ( v5 )
      {
LABEL_12:
        v10 = 12;
        v11 = v5;
        for ( i = 10; *v11; v10 = v15 ^ v14 )
        {
          if ( !i )
            break;
          v13 = *v11;
          v14 = 2 * v10;
          if ( *v11 == 45 || v13 == 95 )
            v15 = i;
          else
            v15 = v13 & 0xDF;
          ++v11;
          --i;
        }
        v16 = qword_1803824E0[(((unsigned __int8)BYTE1(*((_DWORD *)v4 + 1)) ^ (unsigned __int8)v10)
                             + ((unsigned __int16)((*((_DWORD *)v4 + 1) >> 8) ^ v10) >> 8)) & 0x7F];
        if ( !v16 )
          return (PVOID)sub_180011694((__int64)v5, (__int64)v4, (__int64)a3);
        while ( (*((_DWORD *)v4 + 1) & 0xFFFFFF00) != (*(_DWORD *)(v16 + 216) & 0xFFFFFF00) )
        {
LABEL_83:
          v16 = *(_QWORD *)(v16 + 8);
          ++v9;
          if ( !v16 )
            goto LABEL_38;
        }
        v17 = 85;
        v18 = (__int16 *)(v16 + 16);
        v19 = v5;
        while ( 1 )
        {
          v20 = *v19;
          if ( !*v19 )
            break;
          v21 = *v18;
          if ( !*v18 )
            goto LABEL_83;
          if ( (unsigned __int16)(v20 - 65) <= 0x19u )
            v20 |= 0x20u;
          if ( (unsigned __int16)(v21 - 65) <= 0x19u )
            v21 |= 0x20u;
          if ( v20 == 95 )
            v20 = 45;
          if ( v21 == 95 )
            v21 = 45;
          if ( v20 != v21 )
            goto LABEL_83;
          --v17;
          ++v19;
          ++v18;
          if ( v17 <= 0 )
          {
            if ( *v19 )
              goto LABEL_83;
            break;
          }
        }
        if ( *v18 )
          goto LABEL_83;
        if ( a3 )
          *a3 = (int)sub_1800B10A0(
                       (((unsigned __int8)BYTE1(*((_DWORD *)v4 + 1)) ^ (unsigned __int8)v10)
                      + ((unsigned __int16)((*((_DWORD *)v4 + 1) >> 8) ^ v10) >> 8)) & 0x7F,
                       v9,
                       0LL);
        goto LABEL_38;
      }
LABEL_87:
      v38 = (*((_DWORD *)v4 + 4) ^ (*((_DWORD *)v4 + 1) >> 8)) & 0x7F;
      v16 = qword_1803828E0[v38];
      if ( !v16 )
        return (PVOID)sub_180011694((__int64)v5, (__int64)v4, (__int64)a3);
      while ( 1 )
      {
        if ( (*((_DWORD *)v4 + 1) & 0xFFFFFF00) == (*(_DWORD *)(v16 + 216) & 0xFFFFFF00) )
        {
          v39 = *((_QWORD *)v4 + 2) - *(_QWORD *)(v16 + 200);
          if ( !v39 )
            v39 = *((_QWORD *)v4 + 3) - *(_QWORD *)(v16 + 208);
          if ( !v39 )
            break;
        }
        v16 = *(_QWORD *)(v16 + 192);
        ++v9;
        if ( !v16 )
          return (PVOID)sub_180011694((__int64)v5, (__int64)v4, (__int64)a3);
      }
      if ( a3 )
        *a3 = (int)sub_1800B10A0((unsigned int)v38, v9, 1LL);
LABEL_38:
      if ( v16 )
        return (PVOID)v16;
      return (PVOID)sub_180011694((__int64)v5, (__int64)v4, (__int64)a3);
    }
LABEL_71:
    v9 = 1;
    goto LABEL_12;
  }
  v23 = *((_DWORD *)v4 + 1);
  if ( ((*(_DWORD *)(sub_1800358D0(a1, a2) + 4) ^ v23) & 0xFFFFFF00) != 0 )
    goto LABEL_71;
  result = (PVOID)qword_1803836F8;
  Context[0] = (PVOID)qword_1803836F8;
  if ( !qword_1803836F8 )
  {
    RtlRunOnceExecuteOnce(&stru_180383C08, (PRTL_RUN_ONCE_INIT_FN)sub_180011650, 0LL, Context);
    return Context[0];
  }
  return result;
}
