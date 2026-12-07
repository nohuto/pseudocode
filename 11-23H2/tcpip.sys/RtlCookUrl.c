/*
 * XREFs of RtlCookUrl
 * Callers:
 *     EQoSpPolicyParseUrl
 * Callees:
 *     RtlFreeCookedUrlComponents
 *     UrlpDetectScheme
 *     UrlpLocateAuthorityParts
 *     UrlpStringToULongLong
 *     UrlpTransferString
 */

__int64 __fastcall RtlCookUrl(unsigned __int16 *a1, int a2, char a3, __int64 a4)
{
  unsigned __int64 v4; // rax
  WCHAR *v5; // rdi
  int v6; // esi
  unsigned __int16 *v8; // r15
  int v9; // eax
  int v10; // r13d
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned __int16 *v13; // r14
  __int64 v14; // rdi
  unsigned __int64 v15; // rax
  unsigned __int16 *v16; // rcx
  unsigned __int16 *v17; // r12
  unsigned __int16 *v18; // rax
  unsigned __int16 *v19; // rdx
  unsigned __int16 *v20; // r8
  unsigned __int16 *v21; // rdi
  unsigned __int16 *v22; // r10
  unsigned __int16 *v23; // r14
  unsigned __int16 *v24; // r11
  unsigned __int16 *v25; // r13
  __int64 v26; // rax
  __int64 v27; // r14
  __int64 v28; // r9
  bool v29; // zf
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rax
  __int64 v33; // r13
  int v34; // edi
  __int64 v35; // r12
  const WCHAR *v36; // r15
  _WORD v38[2]; // [rsp+60h] [rbp-29h] BYREF
  int v39; // [rsp+64h] [rbp-25h]
  int v40; // [rsp+68h] [rbp-21h]
  unsigned __int16 *v41; // [rsp+70h] [rbp-19h] BYREF
  unsigned __int16 *v42; // [rsp+78h] [rbp-11h] BYREF
  unsigned __int16 *v43; // [rsp+80h] [rbp-9h] BYREF
  __int64 v44; // [rsp+88h] [rbp-1h] BYREF
  PCWSTR S; // [rsp+90h] [rbp+7h] BYREF
  PCWSTR Terminator; // [rsp+F0h] [rbp+67h] BYREF
  int v47; // [rsp+F8h] [rbp+6Fh] BYREF
  unsigned __int16 v48; // [rsp+100h] [rbp+77h] BYREF
  unsigned __int16 v49; // [rsp+108h] [rbp+7Fh] BYREF

  LOBYTE(v48) = a3;
  v47 = a2;
  v4 = *a1;
  v5 = (WCHAR *)*((_QWORD *)a1 + 1);
  v6 = *(_DWORD *)(a4 + 4);
  v43 = 0LL;
  LOWORD(Terminator) = 0;
  v8 = (WCHAR *)((char *)v5 + v4);
  v44 = 0LL;
  v49 = 0;
  S = 0LL;
  v38[0] = 0;
  v41 = 0LL;
  LOWORD(v47) = 0;
  *(_DWORD *)(a4 + 4) = 0;
  v48 = v4 >> 1;
  v9 = UrlpDetectScheme(v5, v48, (__int16 *)&v48);
  v40 = v9;
  if ( v9 )
  {
    v10 = 443;
    if ( v9 == 1 )
    {
      v10 = 80;
    }
    v39 = v10;
    v42 = &v5[v48];
    UrlpLocateAuthorityParts(
      v42,
      v8 - v42,
      &v43,
      &Terminator,
      &v44,
      &v49,
      (unsigned __int16 **)&S,
      v38,
      &v41,
      &v47,
      &v42);
    v13 = v41;
    if ( !v41 )
    {
LABEL_11:
      v16 = v42;
      v41 = v42;
      v17 = v42;
      v18 = v42;
      v19 = v42;
      v20 = v42;
      if ( v42 != v8 )
      {
        v21 = v42;
        v22 = v42;
        v23 = v42;
        v24 = v42;
        v25 = v42;
        do
        {
          v19 = v22;
          v20 = v24;
          if ( *v16 == 63 )
          {
            break;
          }
          v18 = v21;
          v19 = v23;
          v20 = v25;
          if ( *v16 == 35 )
          {
            break;
          }
          v16 = v17 + 1;
          v18 = v16;
          ++v17;
          v21 = v16;
          v22 = v16;
          v23 = v16;
          v19 = v16;
          v24 = v16;
          v25 = v16;
          v20 = v16;
        }
        while ( v16 != v8 );
        v17 = v41;
      }
      v26 = v18 - v17;
      v27 = 0LL;
      v48 = 0;
      v28 = (unsigned __int16)v26;
      if ( v26 <= 0 )
      {
        LOWORD(v28) = 0;
      }
      v29 = *v16 == 63;
      LOWORD(v47) = v28;
      if ( v29 )
      {
        v27 = (__int64)v20;
        if ( v26 <= 0 )
        {
          v27 = (__int64)v19;
        }
        v30 = v27;
        if ( (unsigned __int16 *)v27 != v8 )
        {
          v31 = v27;
          do
          {
            if ( *v16 == 35 )
            {
              break;
            }
            v16 = (unsigned __int16 *)(v31 + 2);
            v30 = (__int64)v16;
            v31 += 2LL;
          }
          while ( v16 != v8 );
        }
        v32 = (v30 - v27) >> 1;
        if ( v32 > 0 )
        {
          v48 = v32;
        }
      }
      v29 = *v16 == 35;
      LOWORD(v33) = 0;
      v42 = 0LL;
      if ( v29 )
      {
        v42 = v16;
        v33 = v8 - v16;
      }
      if ( (v6 & 1) != 0 && (_WORD)Terminator )
      {
        v34 = UrlpTransferString((__int64)v43, (unsigned __int16)Terminator, (__int64)v20, v28, a4 + 16);
        if ( v34 < 0 )
        {
          goto LABEL_68;
        }
        *(_DWORD *)(a4 + 4) |= 1u;
      }
      if ( (v6 & 2) != 0 && v49 )
      {
        v34 = UrlpTransferString(v44, v49, (__int64)v20, v28, a4 + 32);
        if ( v34 < 0 )
        {
          goto LABEL_68;
        }
        *(_DWORD *)(a4 + 4) |= 2u;
      }
      if ( (v6 & 0x1C) != 0 )
      {
        v35 = v38[0];
        if ( v38[0] )
        {
          v36 = S;
          if ( (v6 & 8) != 0 && v38[0] >= 2u && *S == 91 && S[v38[0] - 1] == 93 )
          {
            Terminator = 0LL;
            v34 = RtlIpv6StringToAddressW(S + 1, &Terminator, (struct in6_addr *)(a4 + 48));
            if ( v34 < 0 )
            {
              goto LABEL_68;
            }
            if ( Terminator != &v36[v35 - 1] )
            {
              return (unsigned int)v34;
            }
            LOBYTE(v6) = v6 & 0xEB;
            *(_DWORD *)(a4 + 4) |= 8u;
          }
          if ( (v6 & 0x10) != 0 )
          {
            Terminator = 0LL;
            if ( RtlIpv4StringToAddressW(v36, 1u, &Terminator, (struct in_addr *)(a4 + 48)) >= 0 )
            {
              LOBYTE(v6) = v6 & 0xFB;
              *(_DWORD *)(a4 + 4) |= 0x10u;
            }
          }
          if ( (v6 & 4) != 0 )
          {
            v34 = UrlpTransferString((__int64)v36, v35, (__int64)v20, v28, a4 + 48);
            if ( v34 < 0 )
            {
              goto LABEL_68;
            }
            *(_DWORD *)(a4 + 4) |= 4u;
          }
        }
        v17 = v41;
      }
      if ( (v6 & 0x20) != 0 && (_WORD)v47 )
      {
        v34 = UrlpTransferString((__int64)v17, v47, (__int64)v20, v28, a4 + 72);
        if ( v34 < 0 )
        {
          goto LABEL_68;
        }
        *(_DWORD *)(a4 + 4) |= 0x20u;
      }
      if ( (v6 & 0x40) != 0 && v48 )
      {
        v34 = UrlpTransferString(v27, v48, (__int64)v20, v28, a4 + 88);
        if ( v34 < 0 )
        {
          goto LABEL_68;
        }
        *(_DWORD *)(a4 + 4) |= 0x40u;
      }
      if ( (v6 & 0x80u) == 0 || !(_WORD)v33 )
      {
        goto LABEL_66;
      }
      v34 = UrlpTransferString((__int64)v42, v33, (__int64)v20, v28, a4 + 104);
      if ( v34 >= 0 )
      {
        *(_DWORD *)(a4 + 4) |= 0x80u;
LABEL_66:
        v34 = 0;
        *(_DWORD *)(a4 + 8) = v40;
        *(_DWORD *)(a4 + 64) = v39;
        return (unsigned int)v34;
      }
LABEL_68:
      RtlFreeCookedUrlComponents(a4);
      return (unsigned int)v34;
    }
    v14 = (unsigned __int16)v47;
    v41 = 0LL;
    if ( (_WORD)v47 == 1 && *v13 == 42 )
    {
      v39 = -1;
      goto LABEL_11;
    }
    v15 = UrlpStringToULongLong(v13, (unsigned __int16)v47, v11, v12, &v41);
    if ( v15 <= 0xFFFF && v41 == &v13[v14] )
    {
      v39 = (unsigned __int16)v15;
      goto LABEL_11;
    }
  }
  return 3221225485LL;
}
