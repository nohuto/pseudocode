/*
 * XREFs of ResolveLocaleName @ 0x18006AD30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800207BC @ 0x1800207BC (sub_1800207BC.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_1800363AC @ 0x1800363AC (sub_1800363AC.c)
 *     sub_180039910 @ 0x180039910 (sub_180039910.c)
 *     sub_18006AE9C @ 0x18006AE9C (sub_18006AE9C.c)
 *     sub_18006B004 @ 0x18006B004 (sub_18006B004.c)
 *     sub_18006B0F8 @ 0x18006B0F8 (sub_18006B0F8.c)
 *     sub_18006B224 @ 0x18006B224 (sub_18006B224.c)
 *     sub_18006B2AC @ 0x18006B2AC (sub_18006B2AC.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall ResolveLocaleName(LPCWSTR lpNameToResolve, LPWSTR lpLocaleName, int cchLocaleName)
{
  int v6; // r11d
  const wchar_t *v7; // r8
  LPCWSTR v8; // r9
  __int16 v9; // cx
  __int16 v10; // dx
  __int64 v11; // rax
  _QWORD *v12; // rax
  const wchar_t *v14; // rdx
  __int64 v15; // r8
  wchar_t v16; // cx
  unsigned __int64 v17; // rax
  __int64 v18; // r9
  ULONG v19; // ecx
  __int64 v20; // rax
  unsigned __int64 v21; // rdi
  _BYTE *v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v26; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v27; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v28[176]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v29[176]; // [rsp+100h] [rbp+0h] BYREF

  v25 = 0LL;
  if ( lpNameToResolve )
  {
    v6 = 85;
    v7 = L"!x-sys-default-locale";
    v8 = lpNameToResolve;
    while ( 1 )
    {
      v9 = *v8;
      if ( !*v8 )
        break;
      v10 = *v7;
      if ( !*v7 )
        goto LABEL_17;
      if ( (unsigned __int16)(v9 - 65) <= 0x19u )
        v9 |= 0x20u;
      if ( (unsigned __int16)(v10 - 65) <= 0x19u )
        v10 |= 0x20u;
      if ( v9 == 95 )
        v9 = 45;
      if ( v10 == 95 )
        v10 = 45;
      if ( v9 != v10 )
        goto LABEL_17;
      --v6;
      ++v8;
      ++v7;
      if ( v6 <= 0 )
      {
        if ( *v8 )
          goto LABEL_17;
        break;
      }
    }
    if ( !*v7 )
    {
      v12 = (_QWORD *)sub_1800363AC();
      goto LABEL_19;
    }
LABEL_17:
    v11 = sub_18006AE9C(lpNameToResolve, 0LL, 0LL);
    if ( !v11 )
      goto LABEL_32;
    v12 = *(_QWORD **)(v11 + 104);
  }
  else
  {
    v12 = sub_180039910(0LL, (__int64)lpLocaleName, *(__int64 *)&cchLocaleName)[2];
  }
LABEL_19:
  if ( *(_DWORD *)v12 == 1034 )
  {
    v27 = 0LL;
    v14 = L"es-ES";
    v26 = 0LL;
    v15 = 0LL;
    while ( 1 )
    {
      v16 = *v14;
      if ( !*v14 )
        break;
      v17 = v16;
      if ( (unsigned __int16)(v16 - 45) <= 0x32u
        && (v18 = 0x43FFFFFF01FF9LL, LOWORD(v17) = v16 - 45, _bittest64(&v18, v17))
        || (unsigned __int16)(v16 - 97) <= 0x19u )
      {
        ++v14;
        if ( (unsigned __int64)++v15 < 0x55 )
          continue;
      }
      goto LABEL_32;
    }
    if ( (int)sub_18006B004((unsigned int)v29, 85, (unsigned int)L"es-ES", (unsigned int)&v27) < 0
      || (int)sub_18006B004((unsigned int)v28, 85, (unsigned int)L"es-ES", (unsigned int)&v26) < 0 )
    {
      goto LABEL_32;
    }
    v20 = sub_18006B0F8(v28, v26);
    v21 = v27;
    v22 = v28;
    if ( v20 != v23 )
      v22 = (_BYTE *)v20;
    while ( v21 > (unsigned __int64)v29 )
    {
      v24 = sub_18006B224(v29, 0LL);
      if ( v24 && (*(_DWORD *)(v24 + 76) & 0x10000) == 0 )
        goto LABEL_48;
      if ( v22 > v28 )
        v24 = sub_18006B224(v28, 0LL);
      if ( v24 && (*(_DWORD *)(v24 + 76) & 0x10000) == 0 )
        goto LABEL_48;
      v21 = sub_18006B2AC(v29, v21);
      v22 = (_BYTE *)sub_18006B2AC(v28, v22);
    }
    v24 = qword_1803836E0;
    if ( !qword_1803836E0 )
      goto LABEL_32;
LABEL_48:
    v12 = *(_QWORD **)(v24 + 104);
  }
  if ( lpLocaleName && cchLocaleName )
  {
    if ( (int)sub_18006B004((_DWORD)lpLocaleName, cchLocaleName, v12[2], (unsigned int)&v25) >= 0 )
      return ((v25 - (__int64)lpLocaleName) >> 1) + 1;
    v19 = 122;
    goto LABEL_33;
  }
  if ( (int)sub_1800207BC((_WORD *)v12[2], 0x55uLL, &v25) < 0 )
  {
LABEL_32:
    v19 = 87;
LABEL_33:
    RtlSetLastWin32Error(v19);
    return 0;
  }
  return v25 + 1;
}
