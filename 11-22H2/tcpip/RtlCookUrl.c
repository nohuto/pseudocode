/*
 * XREFs of RtlCookUrl @ 0x1C02505B0
 * Callers:
 *     EQoSpPolicyParseUrl @ 0x1C024EE1C (EQoSpPolicyParseUrl.c)
 * Callees:
 *     RtlFreeCookedUrlComponents @ 0x1C017BEC4 (RtlFreeCookedUrlComponents.c)
 *     UrlpDetectScheme @ 0x1C0250B88 (UrlpDetectScheme.c)
 *     UrlpLocateAuthorityParts @ 0x1C0251438 (UrlpLocateAuthorityParts.c)
 *     UrlpStringToULongLong @ 0x1C02516BC (UrlpStringToULongLong.c)
 *     UrlpTransferString @ 0x1C0251798 (UrlpTransferString.c)
 */

__int64 __fastcall RtlCookUrl(unsigned __int16 *a1, int a2, char a3, __int64 a4)
{
  unsigned __int64 v4; // rax
  __int64 v5; // rdi
  int v6; // esi
  _WORD *v8; // r15
  int v9; // eax
  int v10; // r13d
  int v11; // r8d
  int v12; // r9d
  _WORD *v13; // r14
  __int64 v14; // rdi
  unsigned __int64 v15; // rax
  _WORD *v16; // rcx
  _WORD *v17; // r12
  _WORD *v18; // rax
  _WORD *v19; // rdx
  _WORD *v20; // r8
  _WORD *v21; // rdi
  _WORD *v22; // r10
  _WORD *v23; // r14
  _WORD *v24; // r11
  _WORD *v25; // r13
  __int64 v26; // rax
  _WORD *v27; // r14
  int v28; // r9d
  bool v29; // zf
  _WORD *v30; // rax
  _WORD *v31; // rdx
  __int64 v32; // rax
  __int64 v33; // r13
  NTSTATUS v34; // edi
  __int64 v35; // r12
  const WCHAR *v36; // r15
  unsigned __int16 v38[2]; // [rsp+60h] [rbp-29h] BYREF
  int v39; // [rsp+64h] [rbp-25h]
  int v40; // [rsp+68h] [rbp-21h]
  _WORD *v41; // [rsp+70h] [rbp-19h] BYREF
  _WORD *v42; // [rsp+78h] [rbp-11h] BYREF
  __int64 v43; // [rsp+80h] [rbp-9h] BYREF
  __int64 v44; // [rsp+88h] [rbp-1h] BYREF
  PCWSTR S[10]; // [rsp+90h] [rbp+7h] BYREF
  PCWSTR Terminator; // [rsp+F0h] [rbp+67h] BYREF
  int v47; // [rsp+F8h] [rbp+6Fh] BYREF
  unsigned __int16 v48; // [rsp+100h] [rbp+77h] BYREF
  unsigned __int16 v49; // [rsp+108h] [rbp+7Fh] BYREF

  LOBYTE(v48) = a3;
  v47 = a2;
  v4 = *a1;
  v5 = *((_QWORD *)a1 + 1);
  v6 = *(_DWORD *)(a4 + 4);
  v43 = 0LL;
  LOWORD(Terminator) = 0;
  v8 = (_WORD *)(v4 + v5);
  v44 = 0LL;
  v49 = 0;
  S[0] = 0LL;
  v38[0] = 0;
  v41 = 0LL;
  LOWORD(v47) = 0;
  *(_DWORD *)(a4 + 4) = 0;
  v48 = v4 >> 1;
  v9 = UrlpDetectScheme(v5, v48, &v48);
  v40 = v9;
  if ( v9 )
  {
    v10 = 443;
    if ( v9 == 1 )
      v10 = 80;
    v39 = v10;
    v42 = (_WORD *)(v5 + 2LL * v48);
    UrlpLocateAuthorityParts(
      v5 + 2 * v48,
      v8 - v42,
      (unsigned int)&v43,
      (unsigned int)&Terminator,
      (__int64)&v44,
      (__int64)&v49,
      (__int64)S,
      (__int64)v38,
      (__int64)&v41,
      (__int64)&v47,
      (__int64)&v42);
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
            break;
          v18 = v21;
          v19 = v23;
          v20 = v25;
          if ( *v16 == 35 )
            break;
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
      LODWORD(v27) = 0;
      v48 = 0;
      v28 = (unsigned __int16)v26;
      if ( v26 <= 0 )
        LOWORD(v28) = 0;
      v29 = *v16 == 63;
      LOWORD(v47) = v28;
      if ( v29 )
      {
        v27 = v20;
        if ( v26 <= 0 )
          v27 = v19;
        v30 = v27;
        if ( v27 != v8 )
        {
          v31 = v27;
          do
          {
            if ( *v16 == 35 )
              break;
            v16 = v31 + 1;
            v30 = v16;
            ++v31;
          }
          while ( v16 != v8 );
        }
        v32 = v30 - v27;
        if ( v32 > 0 )
          v48 = v32;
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
        v34 = UrlpTransferString(v43, (unsigned __int16)Terminator, (_DWORD)v20, v28, a4 + 16);
        if ( v34 < 0 )
          goto LABEL_68;
        *(_DWORD *)(a4 + 4) |= 1u;
      }
      if ( (v6 & 2) != 0 && v49 )
      {
        v34 = UrlpTransferString(v44, v49, (_DWORD)v20, v28, a4 + 32);
        if ( v34 < 0 )
          goto LABEL_68;
        *(_DWORD *)(a4 + 4) |= 2u;
      }
      if ( (v6 & 0x1C) != 0 )
      {
        v35 = v38[0];
        if ( v38[0] )
        {
          v36 = S[0];
          if ( (v6 & 8) != 0 && v38[0] >= 2u && *S[0] == 91 && S[0][v38[0] - 1] == 93 )
          {
            Terminator = 0LL;
            v34 = RtlIpv6StringToAddressW(S[0] + 1, &Terminator, (struct in6_addr *)(a4 + 48));
            if ( v34 < 0 )
              goto LABEL_68;
            if ( Terminator != &v36[v35 - 1] )
              return (unsigned int)v34;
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
            v34 = UrlpTransferString((_DWORD)v36, (unsigned __int16)v35, (_DWORD)v20, v28, a4 + 48);
            if ( v34 < 0 )
              goto LABEL_68;
            *(_DWORD *)(a4 + 4) |= 4u;
          }
        }
        LODWORD(v17) = (_DWORD)v41;
      }
      if ( (v6 & 0x20) != 0 && (_WORD)v47 )
      {
        v34 = UrlpTransferString((_DWORD)v17, (unsigned __int16)v47, (_DWORD)v20, v28, a4 + 72);
        if ( v34 < 0 )
          goto LABEL_68;
        *(_DWORD *)(a4 + 4) |= 0x20u;
      }
      if ( (v6 & 0x40) != 0 && v48 )
      {
        v34 = UrlpTransferString((_DWORD)v27, v48, (_DWORD)v20, v28, a4 + 88);
        if ( v34 < 0 )
          goto LABEL_68;
        *(_DWORD *)(a4 + 4) |= 0x40u;
      }
      if ( (v6 & 0x80u) == 0 || !(_WORD)v33 )
        goto LABEL_66;
      v34 = UrlpTransferString((_DWORD)v42, (unsigned __int16)v33, (_DWORD)v20, v28, a4 + 104);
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
    v15 = UrlpStringToULongLong((_DWORD)v13, (unsigned __int16)v47, v11, v12, (__int64)&v41);
    if ( v15 <= 0xFFFF && v41 == &v13[v14] )
    {
      v39 = (unsigned __int16)v15;
      goto LABEL_11;
    }
  }
  return 3221225485LL;
}
