/*
 * XREFs of WideCharToMultiByte @ 0x180059CF0
 * Callers:
 *     GetAcceptLanguagesA @ 0x180005C80 (GetAcceptLanguagesA.c)
 *     ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x18003D894 (-EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z.c)
 *     ?GetEscapeStringSize@@YAHPEBGKPEAK@Z @ 0x18003DEB0 (-GetEscapeStringSize@@YAHPEBGKPEAK@Z.c)
 *     GetLocaleInfoA @ 0x180051DB0 (GetLocaleInfoA.c)
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180059B6C (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     K32GetModuleBaseNameA @ 0x180059C40 (K32GetModuleBaseNameA.c)
 *     QueryFullProcessImageNameA @ 0x1800F50E0 (QueryFullProcessImageNameA.c)
 *     FastWideCharStringToMultiByteString @ 0x180101AE8 (FastWideCharStringToMultiByteString.c)
 *     LCMapStringA @ 0x1801036E0 (LCMapStringA.c)
 *     NlsEnumUnicodeToAnsi @ 0x1801077D8 (NlsEnumUnicodeToAnsi.c)
 *     vhwprintf_s @ 0x180112198 (vhwprintf_s.c)
 *     CallBackConvertToAscii @ 0x180116F40 (CallBackConvertToAscii.c)
 *     K32GetModuleFileNameExA @ 0x1801171D0 (K32GetModuleFileNameExA.c)
 *     K32GetProcessImageFileNameA @ 0x1801172D0 (K32GetProcessImageFileNameA.c)
 *     K32GetMappedFileNameA @ 0x1801174A0 (K32GetMappedFileNameA.c)
 * Callees:
 *     GetCPHashNode @ 0x180035920 (GetCPHashNode.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x18004DD70 (NlsValidateLocale.c)
 *     GetMBNoDefault @ 0x18005A3A0 (GetMBNoDefault.c)
 *     GetMBDefault @ 0x18005A52C (GetMBDefault.c)
 *     GetMBDefaultComp @ 0x18005AFF0 (GetMBDefaultComp.c)
 *     GetLegacyComposition @ 0x18005B158 (GetLegacyComposition.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 *     GetMacCodePage @ 0x18010AC84 (GetMacCodePage.c)
 *     UnicodeToUTF7 @ 0x18010FCA0 (UnicodeToUTF7.c)
 */

int __stdcall WideCharToMultiByte(
        UINT CodePage,
        DWORD dwFlags,
        LPCWCH lpWideCharStr,
        int cchWideChar,
        LPSTR lpMultiByteStr,
        int cbMultiByte,
        LPCCH lpDefaultChar,
        LPBOOL lpUsedDefaultChar)
{
  __int64 v8; // r12
  DWORD v11; // r11d
  UINT v12; // edi
  _QWORD *v13; // r13
  LPBOOL v14; // rsi
  LPCWCH i; // rax
  UINT v16; // edi
  CHAR *v17; // rcx
  NTSTATUS v18; // ebx
  ULONG v19; // ecx
  int v21; // ebp
  LPSTR v22; // rsi
  __int64 (__fastcall *v23)(_QWORD, _QWORD, LPSTR, _QWORD, LPCWCH, int, _QWORD); // rax
  int v24; // edi
  unsigned __int16 *v25; // r8
  LPBOOL v26; // r15
  LPCWCH j; // rbx
  __int16 v28; // dx
  LPBOOL v29; // rcx
  int v30; // r8d
  int MBDefaultComp; // eax
  int v32; // ebx
  __int64 v33; // rdx
  DWORD v34; // ecx
  LCID *v35; // rax
  DWORD v36; // ecx
  int LegacyComposition; // eax
  UINT MacCodePage; // eax
  WCHAR v39; // ax
  _QWORD *v40; // [rsp+40h] [rbp-58h] BYREF
  _QWORD *v41; // [rsp+48h] [rbp-50h] BYREF
  PVOID P[2]; // [rsp+50h] [rbp-48h] BYREF
  ULONG UTF8StringActualByteCount; // [rsp+A0h] [rbp+8h] BYREF
  DWORD v44; // [rsp+A8h] [rbp+10h]

  v44 = dwFlags;
  v8 = 0LL;
  P[0] = 0LL;
  v11 = dwFlags;
  v12 = CodePage;
  if ( CodePage >= 0xEA60 )
  {
    v13 = v41;
    goto LABEL_3;
  }
  switch ( CodePage )
  {
    case 0x2EE1u:
      v13 = v41;
      goto LABEL_59;
    case 0x4B0u:
      v13 = v41;
      goto LABEL_56;
    case 0x4B1u:
      v13 = v41;
      goto LABEL_57;
    case 0x2EE0u:
      v13 = v41;
      goto LABEL_58;
  }
  if ( CodePage != 3 )
  {
LABEL_50:
    if ( !v12 )
    {
      v12 = gAnsiCodePage;
      v13 = (_QWORD *)gpACPHashN;
LABEL_77:
      v11 = v44;
      goto LABEL_3;
    }
    goto LABEL_51;
  }
  if ( gAnsiCodePage == 65001 )
  {
    v12 = 65001;
    goto LABEL_96;
  }
  UTF8StringActualByteCount = NtCurrentTeb()->CurrentLocale;
  v35 = NlsValidateLocale(&UTF8StringActualByteCount, 0);
  if ( v35 )
  {
    v12 = *(unsigned __int16 *)(*((_QWORD *)v35 + 5) + 110LL);
    if ( v12 <= 3 )
    {
      v12 = 65001;
      goto LABEL_51;
    }
    goto LABEL_50;
  }
LABEL_51:
  if ( v12 == gAnsiCodePage )
  {
LABEL_96:
    v13 = (_QWORD *)gpACPHashN;
    v11 = v44;
    goto LABEL_3;
  }
  if ( v12 == 65001 )
  {
    v13 = 0LL;
    goto LABEL_77;
  }
  if ( v12 != 1 )
  {
    if ( v12 == gOemCodePage )
    {
      v13 = (_QWORD *)gpOEMCPHashN;
      v11 = v44;
      goto LABEL_3;
    }
    if ( v12 == 42 )
    {
      v13 = 0LL;
    }
    else if ( v12 == 2 )
    {
      MacCodePage = GetMacCodePage();
      v13 = (_QWORD *)gpMACCPHashN;
      v12 = MacCodePage;
    }
    else if ( (unsigned int)GetCPHashNode(v12, (__int64 *)&v40) )
    {
      v13 = 0LL;
    }
    else
    {
      v13 = v40;
    }
    goto LABEL_77;
  }
  v12 = gOemCodePage;
  v13 = (_QWORD *)gpOEMCPHashN;
  v11 = v44;
LABEL_3:
  if ( v12 >= 0xEA60 )
    goto LABEL_4;
LABEL_56:
  if ( v12 == 1200 )
    goto LABEL_4;
LABEL_57:
  if ( v12 == 1201 )
    goto LABEL_4;
LABEL_58:
  if ( v12 == 12000 )
    goto LABEL_4;
LABEL_59:
  if ( v12 == 12001 )
  {
LABEL_4:
    if ( v12 - 65000 <= 1
      && cchWideChar
      && cbMultiByte >= 0
      && lpWideCharStr
      && (!cbMultiByte || lpMultiByteStr && lpWideCharStr != (LPCWCH)lpMultiByteStr) )
    {
      v14 = lpUsedDefaultChar;
      if ( v12 != 65000 || !lpDefaultChar && !lpUsedDefaultChar )
      {
        if ( cchWideChar <= -1 )
        {
          for ( i = lpWideCharStr; *i; ++i )
          {
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
            if ( !*++i )
              break;
          }
          cchWideChar = i - lpWideCharStr + 1;
        }
        v16 = v12 - 65000;
        if ( v16 )
        {
          if ( v16 != 1 )
            return v8;
          if ( (v11 & 0xFFFFF90F) == 0 )
          {
            UTF8StringActualByteCount = 0;
            v17 = 0LL;
            if ( cbMultiByte )
              v17 = lpMultiByteStr;
            v18 = RtlUnicodeToUTF8N(v17, cbMultiByte, &UTF8StringActualByteCount, lpWideCharStr, 2 * cchWideChar);
            if ( v18 < 0 )
            {
              if ( v18 == -1073741789 )
              {
                SetLastError_0(0x7Au);
                return v8;
              }
            }
            else
            {
              v19 = UTF8StringActualByteCount;
              if ( !UTF8StringActualByteCount )
              {
                SetLastError_0(0);
                v19 = UTF8StringActualByteCount;
              }
              if ( v14 )
                *v14 = v18 == 263;
              if ( v18 == 263 && (v44 & 0x80u) != 0 )
              {
                v34 = 1113;
                goto LABEL_113;
              }
              if ( v19 <= 0x7FFFFFFF )
              {
                LODWORD(v8) = v19;
                return v8;
              }
            }
            goto LABEL_112;
          }
        }
        else if ( !v11 )
        {
          LODWORD(v8) = UnicodeToUTF7(
                          lpWideCharStr,
                          (unsigned int)cchWideChar,
                          lpMultiByteStr,
                          (unsigned int)cbMultiByte);
          return v8;
        }
        v34 = 1004;
        goto LABEL_113;
      }
    }
LABEL_112:
    v34 = 87;
LABEL_113:
    SetLastError_0(v34);
    return v8;
  }
  if ( !cchWideChar )
    goto LABEL_123;
  v21 = cbMultiByte;
  if ( cbMultiByte < 0 )
    goto LABEL_123;
  if ( !lpWideCharStr )
    goto LABEL_123;
  v22 = lpMultiByteStr;
  if ( cbMultiByte )
  {
    if ( !lpMultiByteStr || lpWideCharStr == (LPCWCH)lpMultiByteStr )
      goto LABEL_123;
  }
  if ( cchWideChar <= -1 )
  {
    for ( j = lpWideCharStr; *j; ++j )
    {
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
      if ( !*++j )
        break;
    }
    cchWideChar = j - lpWideCharStr + 1;
  }
  if ( v13 )
  {
    v23 = (__int64 (__fastcall *)(_QWORD, _QWORD, LPSTR, _QWORD, LPCWCH, int, _QWORD))v13[1];
    if ( !v23 )
    {
      v24 = v11 & 0x200;
      if ( ((v11 & 0x200) != 0 || (v11 & 0x70) == 0) && (v11 & 0xFFFFF98F) == 0 )
      {
        v25 = (unsigned __int16 *)lpDefaultChar;
        v26 = lpUsedDefaultChar;
        if ( lpDefaultChar || lpUsedDefaultChar )
        {
          LODWORD(v40) = 0;
        }
        else
        {
          LODWORD(v40) = 1;
          if ( (v11 & 0x200) == 0 )
            return GetMBNoDefault(
                     (_DWORD)v13,
                     (_DWORD)lpWideCharStr,
                     (int)lpWideCharStr + 2 * cchWideChar,
                     (_DWORD)lpMultiByteStr,
                     cbMultiByte,
                     v11);
        }
        LOWORD(UTF8StringActualByteCount) = *(_WORD *)(v13[2] + 4LL);
        if ( (v11 & 0x200) != 0 )
        {
          LegacyComposition = GetLegacyComposition(lpWideCharStr, (unsigned int)cchWideChar, P);
          v25 = (unsigned __int16 *)lpDefaultChar;
          v11 = v44;
          if ( (unsigned int)(LegacyComposition - 1) <= 0x7FFFFFFD )
          {
            LODWORD(lpWideCharStr) = P[0];
            cchWideChar = LegacyComposition;
          }
        }
        if ( !(_DWORD)v40 && v25 )
        {
          v33 = v13[6];
          if ( v33 && *(_WORD *)(v33 + 2LL * *(unsigned __int8 *)v25) )
            v28 = _byteswap_ushort(*v25);
          else
            v28 = *(unsigned __int8 *)v25;
        }
        else
        {
          v28 = UTF8StringActualByteCount;
        }
        v29 = (LPBOOL)&v41;
        if ( v26 )
          v29 = v26;
        v30 = (_DWORD)lpWideCharStr + 2 * cchWideChar;
        *v29 = 0;
        if ( v24 )
          MBDefaultComp = GetMBDefaultComp(
                            (_DWORD)v13,
                            (_DWORD)lpWideCharStr,
                            v30,
                            (_DWORD)v22,
                            v21,
                            v28,
                            (__int64)v29,
                            v11);
        else
          MBDefaultComp = GetMBDefault(
                            (_DWORD)v13,
                            (_DWORD)lpWideCharStr,
                            v30,
                            (_DWORD)v22,
                            v21,
                            v28,
                            (__int64)v29,
                            v11);
        v32 = MBDefaultComp;
        if ( P[0] )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[0]);
        return v32;
      }
LABEL_158:
      SetLastError_0(0x3ECu);
      return 0;
    }
    if ( !lpDefaultChar && !lpUsedDefaultChar )
    {
      if ( (v11 & 0xFFFFFF7F) == 0 )
        return v23(v12, v11 | 0x80000000, lpMultiByteStr, (unsigned int)cbMultiByte, lpWideCharStr, cchWideChar, 0LL);
      goto LABEL_158;
    }
    goto LABEL_123;
  }
  if ( v12 != 42 )
    goto LABEL_123;
  if ( v11 )
  {
    v36 = 1004;
    goto LABEL_124;
  }
  if ( lpDefaultChar || lpUsedDefaultChar )
  {
LABEL_123:
    v36 = 87;
LABEL_124:
    SetLastError_0(v36);
    return 0;
  }
  if ( !cbMultiByte )
    return cchWideChar;
  if ( cbMultiByte < cchWideChar )
  {
    SetLastError_0(0x7Au);
    return 0;
  }
  if ( cchWideChar <= 0 )
    return cchWideChar;
  while ( 1 )
  {
    v39 = lpWideCharStr[v8];
    if ( v39 >= 0x20u && (v39 < 0xF020u || v39 > 0xF0FFu) )
      break;
    v22[v8] = v39;
    if ( ++v8 >= cchWideChar )
      return cchWideChar;
  }
  SetLastError_0(0x459u);
  return 0;
}
