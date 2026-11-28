/*
 * XREFs of MultiByteToWideChar @ 0x18004BDD0
 * Callers:
 *     SHRegOpenUSKeyA @ 0x180004B40 (SHRegOpenUSKeyA.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18003C9D0 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     CompareStringA @ 0x18004B810 (CompareStringA.c)
 *     K32GetDeviceDriverBaseNameW @ 0x18006E360 (K32GetDeviceDriverBaseNameW.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1800B2ADC (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     NlsAnsiToUnicode @ 0x1800CC8DE (NlsAnsiToUnicode.c)
 *     UnicodeFromAnsi @ 0x1800FCFAC (UnicodeFromAnsi.c)
 *     IsCharSpaceA @ 0x1800FD1A0 (IsCharSpaceA.c)
 *     SHRegCreateUSKeyA @ 0x1800FEC60 (SHRegCreateUSKeyA.c)
 *     SHRegDeleteEmptyUSKeyA @ 0x1800FED00 (SHRegDeleteEmptyUSKeyA.c)
 *     SHRegDeleteUSValueA @ 0x1800FEDC0 (SHRegDeleteUSValueA.c)
 *     SHRegGetBoolUSValueA @ 0x1800FEE60 (SHRegGetBoolUSValueA.c)
 *     InternetTimeFromSystemTimeW @ 0x180101C80 (InternetTimeFromSystemTimeW.c)
 *     K32GetDeviceDriverFileNameW @ 0x180116EA0 (K32GetDeviceDriverFileNameW.c)
 * Callees:
 *     GetCPHashNode @ 0x180035920 (GetCPHashNode.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x18004DD70 (NlsValidateLocale.c)
 *     InsertLegacyDecomposedCharacter @ 0x18005DB00 (InsertLegacyDecomposedCharacter.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 *     GetMacCodePage @ 0x18010AC84 (GetMacCodePage.c)
 *     GetWCDecomposedMB @ 0x18010AE14 (GetWCDecomposedMB.c)
 *     GetWCDecomposedMBErr @ 0x18010AE94 (GetWCDecomposedMBErr.c)
 *     GetWCDecomposedSBErr @ 0x18010AF80 (GetWCDecomposedSBErr.c)
 *     UTF7ToUnicode @ 0x18010FB20 (UTF7ToUnicode.c)
 */

int __stdcall MultiByteToWideChar(
        UINT CodePage,
        DWORD dwFlags,
        LPCCH lpMultiByteStr,
        int cbMultiByte,
        LPWSTR lpWideCharStr,
        int cchWideChar)
{
  const CHAR *v6; // r11
  __int64 v7; // r15
  unsigned __int64 UTF8StringByteCount; // rsi
  UINT v11; // edi
  _QWORD *v12; // r13
  __int64 v13; // rcx
  LPCCH v14; // rax
  DWORD v15; // ecx
  UINT v16; // edi
  WCHAR *v17; // rcx
  NTSTATUS v18; // ebx
  ULONG v19; // ecx
  __int64 (__fastcall *v21)(_QWORD, _QWORD, LPCCH, _QWORD, const CHAR *, int, _QWORD); // rax
  const CHAR *v22; // r9
  DWORD v23; // ecx
  __int64 v24; // rsi
  _WORD *v25; // r8
  DWORD v26; // r14d
  __int16 v27; // dx
  unsigned __int64 v28; // r15
  char *v29; // rdi
  int v30; // eax
  int i; // edx
  __int64 v32; // rax
  __int64 v33; // rax
  __int16 v34; // cx
  int v35; // edx
  __int16 v36; // cx
  __int64 v37; // r8
  __int64 v38; // rcx
  LPCCH v39; // rax
  DWORD v40; // ecx
  __int64 v41; // rax
  int inserted; // eax
  unsigned __int64 v43; // rdi
  __int64 v44; // rdx
  __int64 v45; // r10
  __int64 v46; // rax
  __int16 v47; // ax
  __int64 v48; // rdx
  __int64 v49; // rax
  __int16 v50; // ax
  __int64 v51; // rdx
  __int64 v52; // r10
  int v53; // r8d
  UINT MacCodePage; // eax
  unsigned __int64 v55; // rdi
  int v56; // eax
  int v57; // eax
  int v58; // eax
  __int64 v59; // r10
  _WORD *v60; // rcx
  __int64 v61; // r11
  __int64 v62; // rax
  __int64 v63; // rax
  unsigned __int16 v64; // dx
  __int64 v65; // rdx
  __int64 v66; // r8
  __int64 v67; // rcx
  int v68; // eax
  __int16 v69; // cx
  int WCDecomposedSBErr; // eax
  int WCDecomposedMBErr; // eax
  int WCDecomposedMB; // eax
  unsigned __int16 v73; // cx
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int16 v76; // ax
  ULONG UnicodeStringActualByteCount; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int64 v78; // [rsp+48h] [rbp-30h] BYREF
  _QWORD *v79; // [rsp+50h] [rbp-28h] BYREF
  LPWSTR v80; // [rsp+58h] [rbp-20h] BYREF
  _BYTE v81[4]; // [rsp+64h] [rbp-14h] BYREF

  v6 = (const CHAR *)lpWideCharStr;
  v7 = 0LL;
  LODWORD(UTF8StringByteCount) = cbMultiByte;
  v80 = lpWideCharStr;
  v11 = CodePage;
  if ( CodePage >= 0xEA60 )
  {
    v12 = v80;
    goto LABEL_3;
  }
  switch ( CodePage )
  {
    case 0x2EE1u:
      v12 = v80;
      goto LABEL_34;
    case 0x4B0u:
      v12 = v80;
LABEL_31:
      if ( v11 == 1200 )
        goto LABEL_4;
      goto LABEL_32;
    case 0x4B1u:
      v12 = v80;
LABEL_32:
      if ( v11 == 1201 )
        goto LABEL_4;
      goto LABEL_33;
  }
  if ( CodePage != 12000 )
  {
    if ( CodePage != 3 )
      goto LABEL_52;
    if ( gAnsiCodePage == 65001 )
    {
      v11 = 65001;
      goto LABEL_54;
    }
    LODWORD(v78) = NtCurrentTeb()->CurrentLocale;
    v41 = NlsValidateLocale(&v78, 0LL);
    if ( !v41 )
      goto LABEL_53;
    v11 = *(unsigned __int16 *)(*(_QWORD *)(v41 + 40) + 110LL);
    if ( v11 <= 3 )
    {
      v11 = 65001;
    }
    else
    {
LABEL_52:
      if ( !v11 )
      {
        v11 = gAnsiCodePage;
        v12 = (_QWORD *)gpACPHashN;
        v6 = (const CHAR *)v80;
        goto LABEL_3;
      }
    }
LABEL_53:
    if ( v11 == gAnsiCodePage )
    {
LABEL_54:
      v12 = (_QWORD *)gpACPHashN;
LABEL_55:
      v6 = (const CHAR *)v80;
      goto LABEL_3;
    }
    if ( v11 == 65001 )
    {
      v12 = 0LL;
      goto LABEL_55;
    }
    if ( v11 == 1 )
    {
      v11 = gOemCodePage;
      v12 = (_QWORD *)gpOEMCPHashN;
      v6 = (const CHAR *)v80;
    }
    else if ( v11 == gOemCodePage )
    {
      v12 = (_QWORD *)gpOEMCPHashN;
      v6 = (const CHAR *)v80;
    }
    else
    {
      if ( v11 != 42 )
      {
        if ( v11 == 2 )
        {
          MacCodePage = GetMacCodePage();
          v12 = (_QWORD *)gpMACCPHashN;
          v11 = MacCodePage;
        }
        else if ( (unsigned int)GetCPHashNode(v11, (__int64 *)&v79) )
        {
          v12 = 0LL;
        }
        else
        {
          v12 = v79;
        }
        goto LABEL_55;
      }
      v6 = (const CHAR *)v80;
      v12 = 0LL;
    }
LABEL_3:
    if ( v11 >= 0xEA60 )
    {
LABEL_4:
      if ( v11 - 65000 > 1
        || !(_DWORD)UTF8StringByteCount
        || cchWideChar < 0
        || !lpMultiByteStr
        || cchWideChar && (!v6 || lpMultiByteStr == v6) )
      {
        goto LABEL_17;
      }
      if ( v11 == 65001 )
      {
        dwFlags &= 0xFFFFFFF8;
        if ( (dwFlags & 0xFFFFFFF7) != 0 )
        {
          v15 = 1004;
          goto LABEL_18;
        }
      }
      else if ( dwFlags )
      {
        v15 = 1004;
        goto LABEL_18;
      }
      if ( (int)UTF8StringByteCount <= -1 )
      {
        v13 = 0x7FFFFFFFLL;
        v14 = lpMultiByteStr;
        while ( *v14 )
        {
          ++v14;
          if ( !--v13 )
            goto LABEL_17;
        }
        UTF8StringByteCount = 0x7FFFFFFF - v13 + 1;
        if ( UTF8StringByteCount > 0x7FFFFFFF )
        {
LABEL_17:
          v15 = 87;
LABEL_18:
          SetLastError_0(v15);
          return v7;
        }
      }
      v16 = v11 - 65000;
      if ( !v16 )
      {
        LODWORD(v7) = UTF7ToUnicode(lpMultiByteStr, (unsigned int)UTF8StringByteCount, v6, (unsigned int)cchWideChar);
        return v7;
      }
      if ( v16 == 1 )
      {
        UnicodeStringActualByteCount = 0;
        v17 = 0LL;
        if ( cchWideChar )
          v17 = (WCHAR *)v6;
        v18 = RtlUTF8ToUnicodeN(
                v17,
                2 * cchWideChar,
                &UnicodeStringActualByteCount,
                lpMultiByteStr,
                UTF8StringByteCount);
        if ( v18 < 0 )
        {
          v15 = 87;
          if ( v18 == -1073741789 )
            v15 = 122;
          goto LABEL_18;
        }
        v19 = UnicodeStringActualByteCount;
        if ( !UnicodeStringActualByteCount )
        {
          SetLastError_0(0);
          v19 = UnicodeStringActualByteCount;
        }
        if ( v18 == 263 && (dwFlags & 8) != 0 )
        {
          SetLastError_0(0x459u);
          return v7;
        }
        if ( v19 <= 0x7FFFFFFF )
        {
          LODWORD(v7) = v19 >> 1;
          return v7;
        }
        goto LABEL_17;
      }
      return v7;
    }
    goto LABEL_31;
  }
  v12 = v80;
LABEL_33:
  if ( v11 == 12000 )
    goto LABEL_4;
LABEL_34:
  if ( v11 == 12001 )
    goto LABEL_4;
  if ( !(_DWORD)UTF8StringByteCount
    || cchWideChar < 0
    || !lpMultiByteStr
    || cchWideChar && (!v6 || lpMultiByteStr == v6) )
  {
    goto LABEL_91;
  }
  if ( (int)UTF8StringByteCount <= -1 )
  {
    v38 = 0x7FFFFFFFLL;
    v39 = lpMultiByteStr;
    while ( *v39 )
    {
      ++v39;
      if ( !--v38 )
        goto LABEL_91;
    }
    UTF8StringByteCount = 0x7FFFFFFF - v38 + 1;
    if ( UTF8StringByteCount > 0x7FFFFFFF )
      goto LABEL_91;
  }
  if ( v12 )
  {
    v21 = (__int64 (__fastcall *)(_QWORD, _QWORD, LPCCH, _QWORD, const CHAR *, int, _QWORD))v12[1];
    if ( !v21 )
    {
      if ( (dwFlags & 0xFFFFFFF0) != 0 || (dwFlags & 3) == 3 )
        goto LABEL_46;
      v22 = &lpMultiByteStr[(int)UTF8StringByteCount];
      v23 = dwFlags & 2;
      v78 = (unsigned __int64)v22;
      if ( (dwFlags & 4) == 0 || (v24 = v12[4]) == 0 )
        v24 = v12[3];
      v25 = (_WORD *)v12[2];
      v26 = dwFlags & 8;
      v27 = v25[1];
      if ( cchWideChar )
      {
        v28 = (unsigned __int64)&v6[2 * cchWideChar];
        v29 = (char *)v6;
        if ( v27 == 1 )
        {
          if ( !v23 )
          {
            v30 = (_DWORD)v22 - (_DWORD)lpMultiByteStr;
            LODWORD(v7) = (_DWORD)v22 - (_DWORD)lpMultiByteStr;
            if ( !v26 )
            {
              if ( cchWideChar < v30 )
                LODWORD(v7) = cchWideChar;
              for ( i = v7; i > 0; *((_WORD *)v29 - 1) = *(_WORD *)(v24 + 2 * v32) )
              {
                v32 = *(unsigned __int8 *)lpMultiByteStr;
                v29 += 2;
                ++lpMultiByteStr;
                --i;
              }
              goto LABEL_66;
            }
            if ( cchWideChar < v30 )
              LODWORD(v7) = cchWideChar;
            v35 = v7;
            if ( (int)v7 <= 0 )
            {
LABEL_66:
              if ( lpMultiByteStr >= v22 )
                return v7;
              goto LABEL_67;
            }
            while ( 1 )
            {
              v36 = *(_WORD *)(v24 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
              *(_WORD *)v29 = v36;
              v37 = v12[2];
              if ( v36 == *(_WORD *)(v37 + 6) && *(unsigned __int8 *)lpMultiByteStr != *(_WORD *)(v37 + 10) )
                goto LABEL_153;
              if ( (unsigned __int16)(v36 + 0x2000) <= 0x18FFu )
                goto LABEL_153;
              ++lpMultiByteStr;
              v29 += 2;
              if ( --v35 <= 0 )
                goto LABEL_66;
            }
          }
          if ( v26 )
          {
            if ( lpMultiByteStr >= v22 )
              goto LABEL_105;
            do
            {
              if ( (unsigned __int64)v29 >= v28 )
                break;
              WCDecomposedSBErr = GetWCDecomposedSBErr((_DWORD)v12, v24, (_DWORD)lpMultiByteStr, (_DWORD)v29, v28);
              if ( !WCDecomposedSBErr )
                return 0;
              v22 = (const CHAR *)v78;
              ++lpMultiByteStr;
              v29 += 2 * WCDecomposedSBErr;
            }
            while ( (unsigned __int64)lpMultiByteStr < v78 );
          }
          else
          {
            if ( lpMultiByteStr >= v22 )
            {
LABEL_105:
              LODWORD(v7) = (v29 - v6) >> 1;
              goto LABEL_66;
            }
            do
            {
              if ( (unsigned __int64)v29 >= v28 )
                break;
              *(_WORD *)v29 = *(_WORD *)(v24 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
              inserted = InsertLegacyDecomposedCharacter(v29, v28);
              v22 = (const CHAR *)v78;
              ++lpMultiByteStr;
              v29 += 2 * inserted;
            }
            while ( (unsigned __int64)lpMultiByteStr < v78 );
          }
        }
        else
        {
          if ( !v23 )
          {
            if ( v26 )
            {
              if ( lpMultiByteStr < v22 )
              {
                while ( (unsigned __int64)v29 < v28 )
                {
                  v44 = v12[6];
                  if ( v44 && (v45 = *(unsigned __int16 *)(v44 + 2LL * *(unsigned __int8 *)lpMultiByteStr), (_WORD)v45) )
                  {
                    if ( lpMultiByteStr + 1 == v22 )
                      goto LABEL_153;
                    v46 = *((unsigned __int8 *)lpMultiByteStr + 1);
                    if ( !(_BYTE)v46 )
                      goto LABEL_153;
                    v47 = *(_WORD *)(v44 + 2 * (v45 + v46));
                    *(_WORD *)v29 = v47;
                    v48 = v12[2];
                    if ( v47 == *(_WORD *)(v48 + 6)
                      && _byteswap_ushort(*(_WORD *)lpMultiByteStr) != *(_WORD *)(v48 + 10) )
                    {
                      goto LABEL_153;
                    }
                    v49 = 2LL;
                  }
                  else
                  {
                    v73 = *(_WORD *)(v24 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
                    *(_WORD *)v29 = v73;
                    v74 = v12[2];
                    if ( v73 == *(_WORD *)(v74 + 6) && *(unsigned __int8 *)lpMultiByteStr != *(_WORD *)(v74 + 10) )
                      goto LABEL_153;
                    v49 = 1LL;
                    if ( v73 >= 0xE000u && v73 <= 0xF8FFu )
                      goto LABEL_153;
                  }
                  lpMultiByteStr += v49;
                  v29 += 2;
                  if ( lpMultiByteStr >= v22 )
                    goto LABEL_105;
                }
              }
            }
            else
            {
              for ( ; lpMultiByteStr < v22; lpMultiByteStr += v53 )
              {
                if ( (unsigned __int64)v29 >= v28 )
                  break;
                v51 = v12[6];
                if ( v51 && (v52 = *(unsigned __int16 *)(v51 + 2LL * *(unsigned __int8 *)lpMultiByteStr), (_WORD)v52) )
                {
                  if ( lpMultiByteStr + 1 == v22 || (v75 = *((unsigned __int8 *)lpMultiByteStr + 1), !(_BYTE)v75) )
                  {
                    v53 = 1;
                    v76 = *(_WORD *)(v12[2] + 6LL);
                  }
                  else
                  {
                    v53 = 2;
                    v76 = *(_WORD *)(v51 + 2 * (v52 + v75));
                  }
                  *(_WORD *)v29 = v76;
                }
                else
                {
                  v53 = 1;
                  *(_WORD *)v29 = *(_WORD *)(v24 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
                }
                v29 += 2;
              }
            }
            goto LABEL_105;
          }
          if ( v26 )
          {
            if ( lpMultiByteStr >= v22 )
              goto LABEL_105;
            do
            {
              if ( (unsigned __int64)v29 >= v28 )
                break;
              WCDecomposedMBErr = GetWCDecomposedMBErr(
                                    (_DWORD)v12,
                                    v24,
                                    (_DWORD)lpMultiByteStr,
                                    (_DWORD)v22,
                                    (__int64)v29,
                                    v28,
                                    (__int64)&UnicodeStringActualByteCount);
              if ( !WCDecomposedMBErr )
                return 0;
              v22 = (const CHAR *)v78;
              lpMultiByteStr += (int)UnicodeStringActualByteCount;
              v29 += 2 * WCDecomposedMBErr;
            }
            while ( (unsigned __int64)lpMultiByteStr < v78 );
          }
          else
          {
            if ( lpMultiByteStr >= v22 )
              goto LABEL_105;
            while ( (unsigned __int64)v29 < v28 )
            {
              WCDecomposedMB = GetWCDecomposedMB(
                                 (_DWORD)v12,
                                 v24,
                                 (_DWORD)lpMultiByteStr,
                                 (_DWORD)v22,
                                 (__int64)v29,
                                 v28,
                                 (__int64)&UnicodeStringActualByteCount);
              v22 = (const CHAR *)v78;
              lpMultiByteStr += (int)UnicodeStringActualByteCount;
              v29 += 2 * WCDecomposedMB;
              if ( (unsigned __int64)lpMultiByteStr >= v78 )
              {
                v6 = (const CHAR *)v80;
                goto LABEL_105;
              }
            }
          }
        }
        v6 = (const CHAR *)v80;
        goto LABEL_105;
      }
      if ( v27 == 1 )
      {
        if ( v23 )
        {
          if ( !v26 )
          {
            if ( lpMultiByteStr < v22 )
            {
              v43 = v78;
              do
              {
                LOWORD(v80) = *(_WORD *)(v24 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
                LODWORD(v7) = InsertLegacyDecomposedCharacter(&v80, v81) + v7;
                ++lpMultiByteStr;
              }
              while ( (unsigned __int64)lpMultiByteStr < v43 );
            }
            return v7;
          }
          if ( lpMultiByteStr >= v22 )
            return v7;
          v55 = v78;
          while ( 1 )
          {
            v56 = GetWCDecomposedSBErr((_DWORD)v12, v24, (_DWORD)lpMultiByteStr, (unsigned int)&v80, (__int64)v81);
            if ( !v56 )
              break;
            ++lpMultiByteStr;
            LODWORD(v7) = v56 + v7;
            if ( (unsigned __int64)lpMultiByteStr >= v55 )
              return v7;
          }
          return 0;
        }
        LODWORD(v7) = (_DWORD)v22 - (_DWORD)lpMultiByteStr;
        if ( !v26 || lpMultiByteStr >= v22 )
          return v7;
        while ( 1 )
        {
          v33 = *(unsigned __int8 *)lpMultiByteStr;
          v34 = *(_WORD *)(v24 + 2 * v33);
          LOWORD(v80) = v34;
          if ( v34 == v25[3] && (_WORD)v33 != v25[5] )
            break;
          if ( (unsigned __int16)(v34 + 0x2000) <= 0x18FFu )
            break;
          if ( ++lpMultiByteStr >= v22 )
            return v7;
        }
LABEL_153:
        SetLastError_0(0x459u);
        return 0;
      }
      if ( v23 )
      {
        if ( !v26 )
        {
          if ( lpMultiByteStr < v22 )
          {
            do
            {
              v58 = GetWCDecomposedMB(
                      (_DWORD)v12,
                      v24,
                      (_DWORD)lpMultiByteStr,
                      (_DWORD)v22,
                      (__int64)&v80,
                      (__int64)v81,
                      (__int64)&UnicodeStringActualByteCount);
              LODWORD(v22) = v78;
              LODWORD(v7) = v58 + v7;
              lpMultiByteStr += (int)UnicodeStringActualByteCount;
            }
            while ( (unsigned __int64)lpMultiByteStr < v78 );
          }
          return v7;
        }
        if ( lpMultiByteStr >= v22 )
          return v7;
        while ( 1 )
        {
          v57 = GetWCDecomposedMBErr(
                  (_DWORD)v12,
                  v24,
                  (_DWORD)lpMultiByteStr,
                  (_DWORD)v22,
                  (__int64)&v80,
                  (__int64)v81,
                  (__int64)&UnicodeStringActualByteCount);
          if ( !v57 )
            break;
          LODWORD(v7) = v57 + v7;
          LODWORD(v22) = v78;
          lpMultiByteStr += (int)UnicodeStringActualByteCount;
          if ( (unsigned __int64)lpMultiByteStr >= v78 )
            return v7;
        }
        return 0;
      }
      if ( v26 )
      {
        if ( lpMultiByteStr < v22 )
        {
          v59 = v12[6];
          v60 = (_WORD *)v12[2];
          while ( 1 )
          {
            if ( v59 && (v61 = *(unsigned __int16 *)(v59 + 2LL * *(unsigned __int8 *)lpMultiByteStr), (_WORD)v61) )
            {
              if ( lpMultiByteStr + 1 == v22 )
                goto LABEL_153;
              v62 = *((unsigned __int8 *)lpMultiByteStr + 1);
              if ( !(_BYTE)v62 )
                goto LABEL_153;
              LOWORD(v80) = *(_WORD *)(v59 + 2 * (v61 + v62));
              if ( (_WORD)v80 == v25[3] && _byteswap_ushort(*(_WORD *)lpMultiByteStr) != v25[5] )
                goto LABEL_153;
              v60 = v25;
              v63 = 2LL;
            }
            else
            {
              v64 = *(_WORD *)(v24 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
              LOWORD(v80) = v64;
              if ( v64 == v60[3] && *(unsigned __int8 *)lpMultiByteStr != v60[5] )
                goto LABEL_153;
              v63 = 1LL;
              if ( v64 >= 0xE000u && v64 <= 0xF8FFu )
                goto LABEL_153;
            }
            lpMultiByteStr += v63;
            LODWORD(v7) = v7 + 1;
            if ( lpMultiByteStr >= v22 )
              return v7;
          }
        }
        return v7;
      }
      if ( lpMultiByteStr >= v22 )
        return v7;
      v65 = v12[6];
      while ( v65 )
      {
        v66 = *(unsigned __int16 *)(v65 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
        if ( !(_WORD)v66 )
          break;
        if ( lpMultiByteStr + 1 == v22 || (v67 = *((unsigned __int8 *)lpMultiByteStr + 1), !(_BYTE)v67) )
        {
          v69 = *(_WORD *)(v12[2] + 6LL);
LABEL_204:
          v68 = 1;
          LOWORD(v80) = v69;
          goto LABEL_205;
        }
        LOWORD(v80) = *(_WORD *)(v65 + 2 * (v66 + v67));
        v68 = 2;
LABEL_205:
        LODWORD(v7) = v7 + 1;
        lpMultiByteStr += v68;
        if ( lpMultiByteStr >= v22 )
          return v7;
      }
      v69 = *(_WORD *)(v24 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
      goto LABEL_204;
    }
    if ( (dwFlags & 0xFFFFFFF7) != 0 )
    {
LABEL_46:
      SetLastError_0(0x3ECu);
      return 0;
    }
    return v21(v11, dwFlags | 0x40000000, lpMultiByteStr, (unsigned int)UTF8StringByteCount, v6, cchWideChar, 0LL);
  }
  else
  {
    if ( v11 != 42 )
    {
LABEL_91:
      v40 = 87;
LABEL_92:
      SetLastError_0(v40);
      return 0;
    }
    if ( dwFlags )
    {
      v40 = 1004;
      goto LABEL_92;
    }
    if ( cchWideChar )
    {
      if ( cchWideChar < (int)UTF8StringByteCount )
      {
LABEL_67:
        SetLastError_0(0x7Au);
        return 0;
      }
      if ( (int)UTF8StringByteCount > 0 )
      {
        do
        {
          v50 = (unsigned __int8)lpMultiByteStr[v7];
          if ( (unsigned __int8)v50 < 0x20u )
            v50 = (char)v50;
          else
            v50 |= 0xF000u;
          *(_WORD *)&v6[2 * v7++] = v50;
        }
        while ( v7 < (int)UTF8StringByteCount );
      }
    }
    return UTF8StringByteCount;
  }
}
