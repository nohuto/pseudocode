/*
 * XREFs of MultiByteToWideChar @ 0x180034DD0
 * Callers:
 *     K32GetDeviceDriverBaseNameW @ 0x1800216D0 (K32GetDeviceDriverBaseNameW.c)
 *     CompareStringA @ 0x1800347E0 (CompareStringA.c)
 *     SHRegOpenUSKeyA @ 0x180057480 (SHRegOpenUSKeyA.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x18005832C (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18005C168 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     NlsAnsiToUnicode @ 0x1800F4742 (NlsAnsiToUnicode.c)
 *     UnicodeFromAnsi @ 0x18012B604 (UnicodeFromAnsi.c)
 *     IsCharSpaceA @ 0x18012B7F0 (IsCharSpaceA.c)
 *     SHRegCreateUSKeyA @ 0x18012D250 (SHRegCreateUSKeyA.c)
 *     SHRegDeleteEmptyUSKeyA @ 0x18012D2F0 (SHRegDeleteEmptyUSKeyA.c)
 *     SHRegDeleteUSValueA @ 0x18012D3B0 (SHRegDeleteUSValueA.c)
 *     SHRegGetBoolUSValueA @ 0x18012D450 (SHRegGetBoolUSValueA.c)
 *     InternetTimeFromSystemTimeW @ 0x180133D40 (InternetTimeFromSystemTimeW.c)
 *     K32GetDeviceDriverFileNameW @ 0x1801491B0 (K32GetDeviceDriverFileNameW.c)
 * Callees:
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 *     GetCPHashNode @ 0x1800412C0 (GetCPHashNode.c)
 *     InsertLegacyDecomposedCharacter @ 0x18004BC10 (InsertLegacyDecomposedCharacter.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 *     GetWCDecomposedMB @ 0x1800F4AB0 (GetWCDecomposedMB.c)
 *     GetMacCodePage @ 0x18013DAAC (GetMacCodePage.c)
 *     GetWCDecomposedMBErr @ 0x18013DC3C (GetWCDecomposedMBErr.c)
 *     GetWCDecomposedSBErr @ 0x18013DD24 (GetWCDecomposedSBErr.c)
 *     UTF7ToUnicode @ 0x180142840 (UTF7ToUnicode.c)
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
  __int64 v7; // r14
  unsigned __int64 UTF8StringByteCount; // rsi
  UINT v11; // ebx
  _QWORD *v12; // r13
  __int64 v13; // rcx
  LPCCH v14; // rax
  DWORD v15; // ecx
  UINT v16; // ebx
  WCHAR *v17; // rcx
  NTSTATUS v18; // ebx
  ULONG v19; // ecx
  __int64 (__fastcall *v21)(_QWORD, _QWORD, LPCCH, _QWORD, const CHAR *, int, _QWORD); // rax
  const CHAR *v22; // r9
  DWORD v23; // ecx
  __int64 v24; // rsi
  _WORD *v25; // r8
  DWORD v26; // r15d
  __int16 v27; // dx
  unsigned __int64 v28; // r14
  char *v29; // rbx
  int v30; // eax
  int i; // edx
  __int64 v32; // rax
  int v33; // edx
  __int16 v34; // cx
  __int64 v35; // r8
  __int64 v36; // rax
  __int16 v37; // cx
  __int64 v38; // rcx
  LPCCH v39; // rax
  DWORD v40; // ecx
  int inserted; // eax
  __int64 v42; // rax
  unsigned __int64 v43; // rbx
  UINT MacCodePage; // eax
  __int16 v45; // ax
  unsigned __int64 v46; // rbx
  int v47; // eax
  int v48; // eax
  int v49; // eax
  __int64 v50; // r10
  _WORD *v51; // rcx
  __int64 v52; // r11
  __int64 v53; // rax
  __int64 v54; // rax
  unsigned __int16 v55; // dx
  __int64 v56; // rdx
  __int64 v57; // r10
  __int64 v58; // rcx
  int v59; // eax
  int WCDecomposedSBErr; // eax
  int WCDecomposedMBErr; // eax
  int WCDecomposedMB; // eax
  __int64 v63; // rdx
  __int64 v64; // r10
  __int64 v65; // rax
  __int16 v66; // ax
  __int64 v67; // rdx
  __int64 v68; // rax
  unsigned __int16 v69; // cx
  __int64 v70; // rdx
  __int64 v71; // rdx
  __int64 v72; // r10
  __int64 v73; // rcx
  int v74; // r8d
  __int16 v75; // ax
  ULONG UnicodeStringActualByteCount; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v77[2]; // [rsp+48h] [rbp-30h] BYREF
  LPWSTR v78; // [rsp+58h] [rbp-20h] BYREF
  _BYTE v79[4]; // [rsp+64h] [rbp-14h] BYREF

  v6 = (const CHAR *)lpWideCharStr;
  v7 = 0LL;
  LODWORD(UTF8StringByteCount) = cbMultiByte;
  v78 = lpWideCharStr;
  v11 = CodePage;
  if ( CodePage >= 0xEA60 )
  {
    v12 = v78;
    goto LABEL_3;
  }
  if ( CodePage == 1200 )
  {
    v12 = v78;
LABEL_31:
    if ( v11 == 1200 )
      goto LABEL_4;
    goto LABEL_32;
  }
  if ( CodePage == 1201 )
  {
    v12 = v78;
LABEL_32:
    if ( v11 == 1201 )
      goto LABEL_4;
    goto LABEL_33;
  }
  if ( CodePage != 12000 )
  {
    if ( CodePage == 12001 )
    {
      v12 = v78;
      goto LABEL_34;
    }
    if ( CodePage != 3 )
      goto LABEL_52;
    if ( gAnsiCodePage == 65001 )
    {
      v11 = 65001;
      goto LABEL_54;
    }
    LODWORD(v77[0]) = NtCurrentTeb()->CurrentLocale;
    v42 = NlsValidateLocale(v77, 0LL);
    if ( !v42 )
      goto LABEL_53;
    v11 = *(unsigned __int16 *)(*(_QWORD *)(v42 + 40) + 110LL);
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
        v6 = (const CHAR *)v78;
        goto LABEL_3;
      }
    }
LABEL_53:
    if ( v11 == gAnsiCodePage )
    {
LABEL_54:
      v12 = (_QWORD *)gpACPHashN;
LABEL_55:
      v6 = (const CHAR *)v78;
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
      v6 = (const CHAR *)v78;
    }
    else
    {
      if ( v11 != gOemCodePage )
      {
        if ( v11 == 42 )
        {
          v12 = 0LL;
        }
        else if ( v11 == 2 )
        {
          MacCodePage = GetMacCodePage();
          v12 = (_QWORD *)gpMACCPHashN;
          v11 = MacCodePage;
        }
        else if ( (unsigned int)GetCPHashNode(v11) )
        {
          v12 = 0LL;
        }
        else
        {
          v12 = (_QWORD *)v77[1];
        }
        goto LABEL_55;
      }
      v12 = (_QWORD *)gpOEMCPHashN;
      v6 = (const CHAR *)v78;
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
          v15 = 1113;
          goto LABEL_18;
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
  v12 = v78;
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
      v77[0] = v22;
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
            v33 = v7;
            if ( (int)v7 <= 0 )
            {
LABEL_66:
              if ( lpMultiByteStr >= v22 )
                return v7;
              goto LABEL_67;
            }
            while ( 1 )
            {
              v34 = *(_WORD *)(v24 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
              *(_WORD *)v29 = v34;
              v35 = v12[2];
              if ( v34 == *(_WORD *)(v35 + 6) && *(unsigned __int8 *)lpMultiByteStr != *(_WORD *)(v35 + 10) )
                goto LABEL_174;
              if ( (unsigned __int16)(v34 + 0x2000) <= 0x18FFu )
                goto LABEL_174;
              ++lpMultiByteStr;
              v29 += 2;
              if ( --v33 <= 0 )
                goto LABEL_66;
            }
          }
          if ( v26 )
          {
            if ( lpMultiByteStr >= v22 )
              goto LABEL_101;
            do
            {
              if ( (unsigned __int64)v29 >= v28 )
                break;
              WCDecomposedSBErr = GetWCDecomposedSBErr((_DWORD)v12, v24, (_DWORD)lpMultiByteStr, (_DWORD)v29, v28);
              if ( !WCDecomposedSBErr )
                return 0;
              v22 = (const CHAR *)v77[0];
              ++lpMultiByteStr;
              v29 += 2 * WCDecomposedSBErr;
            }
            while ( (unsigned __int64)lpMultiByteStr < v77[0] );
          }
          else
          {
            if ( lpMultiByteStr >= v22 )
            {
LABEL_101:
              LODWORD(v7) = (v29 - v6) >> 1;
              goto LABEL_66;
            }
            do
            {
              if ( (unsigned __int64)v29 >= v28 )
                break;
              *(_WORD *)v29 = *(_WORD *)(v24 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
              inserted = InsertLegacyDecomposedCharacter(v29, v28);
              v22 = (const CHAR *)v77[0];
              ++lpMultiByteStr;
              v29 += 2 * inserted;
            }
            while ( (unsigned __int64)lpMultiByteStr < v77[0] );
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
                  v63 = v12[6];
                  if ( v63 && (v64 = *(unsigned __int16 *)(v63 + 2LL * *(unsigned __int8 *)lpMultiByteStr), (_WORD)v64) )
                  {
                    if ( lpMultiByteStr + 1 == v22 )
                      goto LABEL_174;
                    v65 = *((unsigned __int8 *)lpMultiByteStr + 1);
                    if ( !(_BYTE)v65 )
                      goto LABEL_174;
                    v66 = *(_WORD *)(v63 + 2 * (v64 + v65));
                    *(_WORD *)v29 = v66;
                    v67 = v12[2];
                    if ( v66 == *(_WORD *)(v67 + 6)
                      && _byteswap_ushort(*(_WORD *)lpMultiByteStr) != *(_WORD *)(v67 + 10) )
                    {
                      goto LABEL_174;
                    }
                    v68 = 2LL;
                  }
                  else
                  {
                    v69 = *(_WORD *)(v24 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
                    *(_WORD *)v29 = v69;
                    v70 = v12[2];
                    if ( v69 == *(_WORD *)(v70 + 6) && *(unsigned __int8 *)lpMultiByteStr != *(_WORD *)(v70 + 10) )
                      goto LABEL_174;
                    v68 = 1LL;
                    if ( v69 >= 0xE000u && v69 <= 0xF8FFu )
                      goto LABEL_174;
                  }
                  lpMultiByteStr += v68;
                  v29 += 2;
                  if ( lpMultiByteStr >= v22 )
                    goto LABEL_101;
                }
              }
            }
            else
            {
              for ( ; lpMultiByteStr < v22; lpMultiByteStr += v74 )
              {
                if ( (unsigned __int64)v29 >= v28 )
                  break;
                v71 = v12[6];
                if ( v71 && (v72 = *(unsigned __int16 *)(v71 + 2LL * *(unsigned __int8 *)lpMultiByteStr), (_WORD)v72) )
                {
                  if ( lpMultiByteStr + 1 == v22 || (v73 = *((unsigned __int8 *)lpMultiByteStr + 1), !(_BYTE)v73) )
                  {
                    v74 = 1;
                    v75 = *(_WORD *)(v12[2] + 6LL);
                  }
                  else
                  {
                    v74 = 2;
                    v75 = *(_WORD *)(v71 + 2 * (v72 + v73));
                  }
                  *(_WORD *)v29 = v75;
                }
                else
                {
                  v74 = 1;
                  *(_WORD *)v29 = *(_WORD *)(v24 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
                }
                v29 += 2;
              }
            }
            goto LABEL_101;
          }
          if ( v26 )
          {
            if ( lpMultiByteStr >= v22 )
              goto LABEL_101;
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
              v22 = (const CHAR *)v77[0];
              lpMultiByteStr += (int)UnicodeStringActualByteCount;
              v29 += 2 * WCDecomposedMBErr;
            }
            while ( (unsigned __int64)lpMultiByteStr < v77[0] );
          }
          else
          {
            if ( lpMultiByteStr >= v22 )
              goto LABEL_101;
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
              v22 = (const CHAR *)v77[0];
              lpMultiByteStr += (int)UnicodeStringActualByteCount;
              v29 += 2 * WCDecomposedMB;
              if ( (unsigned __int64)lpMultiByteStr >= v77[0] )
              {
                v6 = (const CHAR *)v78;
                goto LABEL_101;
              }
            }
          }
        }
        v6 = (const CHAR *)v78;
        goto LABEL_101;
      }
      if ( v27 == 1 )
      {
        if ( v23 )
        {
          if ( !v26 )
          {
            if ( lpMultiByteStr < v22 )
            {
              v43 = v77[0];
              do
              {
                LOWORD(v78) = *(_WORD *)(v24 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
                LODWORD(v7) = InsertLegacyDecomposedCharacter(&v78, v79) + v7;
                ++lpMultiByteStr;
              }
              while ( (unsigned __int64)lpMultiByteStr < v43 );
            }
            return v7;
          }
          if ( lpMultiByteStr >= v22 )
            return v7;
          v46 = v77[0];
          while ( 1 )
          {
            v47 = GetWCDecomposedSBErr((_DWORD)v12, v24, (_DWORD)lpMultiByteStr, (unsigned int)&v78, (__int64)v79);
            if ( !v47 )
              break;
            ++lpMultiByteStr;
            LODWORD(v7) = v47 + v7;
            if ( (unsigned __int64)lpMultiByteStr >= v46 )
              return v7;
          }
          return 0;
        }
        LODWORD(v7) = (_DWORD)v22 - (_DWORD)lpMultiByteStr;
        if ( !v26 || lpMultiByteStr >= v22 )
          return v7;
        while ( 1 )
        {
          v36 = *(unsigned __int8 *)lpMultiByteStr;
          v37 = *(_WORD *)(v24 + 2 * v36);
          LOWORD(v78) = v37;
          if ( v37 == v25[3] && (_WORD)v36 != v25[5] )
            break;
          if ( (unsigned __int16)(v37 + 0x2000) <= 0x18FFu )
            break;
          if ( ++lpMultiByteStr >= v22 )
            return v7;
        }
LABEL_174:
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
              v49 = GetWCDecomposedMB(
                      (_DWORD)v12,
                      v24,
                      (_DWORD)lpMultiByteStr,
                      (_DWORD)v22,
                      (__int64)&v78,
                      (__int64)v79,
                      (__int64)&UnicodeStringActualByteCount);
              LODWORD(v22) = v77[0];
              LODWORD(v7) = v49 + v7;
              lpMultiByteStr += (int)UnicodeStringActualByteCount;
            }
            while ( (unsigned __int64)lpMultiByteStr < v77[0] );
          }
          return v7;
        }
        if ( lpMultiByteStr >= v22 )
          return v7;
        while ( 1 )
        {
          v48 = GetWCDecomposedMBErr(
                  (_DWORD)v12,
                  v24,
                  (_DWORD)lpMultiByteStr,
                  (_DWORD)v22,
                  (__int64)&v78,
                  (__int64)v79,
                  (__int64)&UnicodeStringActualByteCount);
          if ( !v48 )
            break;
          LODWORD(v7) = v48 + v7;
          LODWORD(v22) = v77[0];
          lpMultiByteStr += (int)UnicodeStringActualByteCount;
          if ( (unsigned __int64)lpMultiByteStr >= v77[0] )
            return v7;
        }
        return 0;
      }
      if ( v26 )
      {
        if ( lpMultiByteStr < v22 )
        {
          v50 = v12[6];
          v51 = (_WORD *)v12[2];
          while ( 1 )
          {
            if ( v50 && (v52 = *(unsigned __int16 *)(v50 + 2LL * *(unsigned __int8 *)lpMultiByteStr), (_WORD)v52) )
            {
              if ( lpMultiByteStr + 1 == v22 )
                goto LABEL_174;
              v53 = *((unsigned __int8 *)lpMultiByteStr + 1);
              if ( !(_BYTE)v53 )
                goto LABEL_174;
              LOWORD(v78) = *(_WORD *)(v50 + 2 * (v52 + v53));
              if ( (_WORD)v78 == v25[3] && _byteswap_ushort(*(_WORD *)lpMultiByteStr) != v25[5] )
                goto LABEL_174;
              v51 = v25;
              v54 = 2LL;
            }
            else
            {
              v55 = *(_WORD *)(v24 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
              LOWORD(v78) = v55;
              if ( v55 == v51[3] && *(unsigned __int8 *)lpMultiByteStr != v51[5] )
                goto LABEL_174;
              v54 = 1LL;
              if ( v55 >= 0xE000u && v55 <= 0xF8FFu )
                goto LABEL_174;
            }
            lpMultiByteStr += v54;
            LODWORD(v7) = v7 + 1;
            if ( lpMultiByteStr >= v22 )
              return v7;
          }
        }
        return v7;
      }
      if ( lpMultiByteStr >= v22 )
        return v7;
      v56 = v12[6];
      while ( v56 )
      {
        v57 = *(unsigned __int16 *)(v56 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
        if ( !(_WORD)v57 )
          break;
        if ( lpMultiByteStr + 1 == v22 || (v58 = *((unsigned __int8 *)lpMultiByteStr + 1), !(_BYTE)v58) )
        {
          LOWORD(v78) = v25[3];
LABEL_184:
          v59 = 1;
          goto LABEL_185;
        }
        LOWORD(v78) = *(_WORD *)(v56 + 2 * (v57 + v58));
        v59 = 2;
LABEL_185:
        LODWORD(v7) = v7 + 1;
        lpMultiByteStr += v59;
        if ( lpMultiByteStr >= v22 )
          return v7;
      }
      LOWORD(v78) = *(_WORD *)(v24 + 2LL * *(unsigned __int8 *)lpMultiByteStr);
      goto LABEL_184;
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
          v45 = (unsigned __int8)lpMultiByteStr[v7];
          if ( (unsigned __int8)v45 >= 0x20u )
            v45 |= 0xF000u;
          else
            v45 = (char)v45;
          *(_WORD *)&v6[2 * v7++] = v45;
        }
        while ( v7 < (int)UTF8StringByteCount );
      }
    }
    return UTF8StringByteCount;
  }
}
