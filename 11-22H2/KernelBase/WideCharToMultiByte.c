/*
 * XREFs of WideCharToMultiByte @ 0x18003A7E0
 * Callers:
 *     K32GetModuleFileNameExA @ 0x180003B50 (K32GetModuleFileNameExA.c)
 *     GetAcceptLanguagesA @ 0x180003EB0 (GetAcceptLanguagesA.c)
 *     K32GetModuleBaseNameA @ 0x180004DB0 (K32GetModuleBaseNameA.c)
 *     sub_18002195C @ 0x18002195C (sub_18002195C.c)
 *     sub_180023618 @ 0x180023618 (sub_180023618.c)
 *     sub_180059228 @ 0x180059228 (sub_180059228.c)
 *     GetLocaleInfoA @ 0x1800761A0 (GetLocaleInfoA.c)
 *     sub_1800D6E7C @ 0x1800D6E7C (sub_1800D6E7C.c)
 *     sub_1800F05D0 @ 0x1800F05D0 (sub_1800F05D0.c)
 *     QueryFullProcessImageNameA @ 0x1800FB760 (QueryFullProcessImageNameA.c)
 *     K32GetProcessImageFileNameA @ 0x1800FD2C0 (K32GetProcessImageFileNameA.c)
 *     sub_18013B2B8 @ 0x18013B2B8 (sub_18013B2B8.c)
 *     LCMapStringA @ 0x18013D860 (LCMapStringA.c)
 *     sub_180141D08 @ 0x180141D08 (sub_180141D08.c)
 *     sub_18014C618 @ 0x18014C618 (sub_18014C618.c)
 *     pCallBackRoutine @ 0x180150960 (pCallBackRoutine.c)
 *     K32GetMappedFileNameA @ 0x180150D00 (K32GetMappedFileNameA.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 *     sub_18003AE90 @ 0x18003AE90 (sub_18003AE90.c)
 *     sub_18003AFD4 @ 0x18003AFD4 (sub_18003AFD4.c)
 *     GetCPHashNode @ 0x1800413D0 (GetCPHashNode.c)
 *     sub_1800ABD88 @ 0x1800ABD88 (sub_1800ABD88.c)
 *     sub_1800ABEB0 @ 0x1800ABEB0 (sub_1800ABEB0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_1801451BC @ 0x1801451BC (sub_1801451BC.c)
 *     sub_18014A0D8 @ 0x18014A0D8 (sub_18014A0D8.c)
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
  __int64 v8; // r13
  DWORD v11; // r11d
  UINT v12; // edi
  _QWORD *v13; // rbp
  LPBOOL v14; // r14
  LPCWCH i; // rax
  UINT v16; // edi
  CHAR *v17; // rcx
  NTSTATUS v18; // ebx
  ULONG v19; // ecx
  int v21; // esi
  __int64 (__fastcall *v22)(_QWORD, _QWORD, LPSTR, _QWORD, LPCWCH, int, _QWORD); // rax
  int v23; // edi
  unsigned __int16 *v24; // r8
  int v25; // r14d
  LPCWCH j; // rbx
  __int16 v27; // r15
  LPBOOL v28; // rcx
  int v29; // r9d
  int v30; // r8d
  int v31; // eax
  LCID *v32; // rax
  ULONG v33; // ecx
  ULONG v34; // ecx
  int v35; // eax
  __int64 v36; // rdx
  UINT v37; // eax
  LPSTR v38; // rdx
  WCHAR v39; // ax
  _QWORD *v40; // [rsp+40h] [rbp-58h] BYREF
  PVOID P[3]; // [rsp+48h] [rbp-50h] BYREF
  ULONG UTF8StringActualByteCount; // [rsp+A0h] [rbp+8h] BYREF
  DWORD v43; // [rsp+A8h] [rbp+10h]

  v43 = dwFlags;
  v8 = 0LL;
  P[0] = 0LL;
  v11 = dwFlags;
  v12 = CodePage;
  if ( CodePage >= 0xEA60 )
  {
    v13 = v40;
    goto LABEL_3;
  }
  if ( CodePage == 1200 )
  {
    v13 = v40;
LABEL_54:
    if ( v12 == 1200 )
      goto LABEL_4;
    goto LABEL_55;
  }
  if ( CodePage == 1201 )
  {
    v13 = v40;
LABEL_55:
    if ( v12 == 1201 )
      goto LABEL_4;
    goto LABEL_56;
  }
  if ( CodePage != 12000 )
  {
    if ( CodePage == 12001 )
    {
      v13 = v40;
      goto LABEL_57;
    }
    if ( CodePage == 3 )
    {
      if ( dword_180381014 == 65001 )
      {
        v12 = 65001;
        goto LABEL_108;
      }
      UTF8StringActualByteCount = NtCurrentTeb()->CurrentLocale;
      v32 = NlsValidateLocale(&UTF8StringActualByteCount, 0);
      if ( !v32 )
      {
LABEL_74:
        if ( v12 != dword_180381014 )
        {
          if ( v12 == 65001 )
          {
            v13 = 0LL;
            goto LABEL_53;
          }
          if ( v12 == 1 )
          {
            v12 = dword_180381010;
            v13 = (_QWORD *)qword_180383BE8;
            v11 = v43;
          }
          else
          {
            if ( v12 != dword_180381010 )
            {
              if ( v12 == 42 )
              {
                v13 = 0LL;
              }
              else if ( v12 == 2 )
              {
                v37 = sub_1801451BC();
                v13 = (_QWORD *)qword_1803836E8;
                v12 = v37;
              }
              else if ( (unsigned int)GetCPHashNode(v12) )
              {
                v13 = 0LL;
              }
              else
              {
                v13 = P[1];
              }
              goto LABEL_53;
            }
            v13 = (_QWORD *)qword_180383BE8;
            v11 = v43;
          }
LABEL_3:
          if ( v12 >= 0xEA60 )
          {
LABEL_4:
            if ( v12 - 65000 <= 1
              && cchWideChar
              && cbMultiByte >= 0
              && lpWideCharStr
              && (!cbMultiByte || lpMultiByteStr && lpWideCharStr != (LPCWCH)lpMultiByteStr) )
            {
              if ( v12 != 65000 )
              {
                v14 = lpUsedDefaultChar;
                goto LABEL_13;
              }
              if ( !lpDefaultChar )
              {
                v14 = lpUsedDefaultChar;
                if ( !lpUsedDefaultChar )
                {
LABEL_13:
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
                      v18 = RtlUnicodeToUTF8N(
                              v17,
                              cbMultiByte,
                              &UTF8StringActualByteCount,
                              lpWideCharStr,
                              2 * cchWideChar);
                      if ( v18 < 0 )
                      {
                        if ( v18 == -1073741789 )
                        {
                          RtlSetLastWin32Error(0x7Au);
                          return v8;
                        }
                      }
                      else
                      {
                        v19 = UTF8StringActualByteCount;
                        if ( !UTF8StringActualByteCount )
                        {
                          RtlSetLastWin32Error(0);
                          v19 = UTF8StringActualByteCount;
                        }
                        if ( v14 )
                          *v14 = v18 == 263;
                        if ( v18 == 263 && (v43 & 0x80u) != 0 )
                        {
                          v33 = 1113;
                          goto LABEL_114;
                        }
                        if ( v19 <= 0x7FFFFFFF )
                        {
                          LODWORD(v8) = v19;
                          return v8;
                        }
                      }
                      goto LABEL_113;
                    }
                  }
                  else if ( !v11 )
                  {
                    LODWORD(v8) = sub_18014A0D8(
                                    lpWideCharStr,
                                    (unsigned int)cchWideChar,
                                    lpMultiByteStr,
                                    (unsigned int)cbMultiByte);
                    return v8;
                  }
                  v33 = 1004;
                  goto LABEL_114;
                }
              }
            }
LABEL_113:
            v33 = 87;
LABEL_114:
            RtlSetLastWin32Error(v33);
            return v8;
          }
          goto LABEL_54;
        }
LABEL_108:
        v13 = (_QWORD *)qword_180383BC8;
        v11 = v43;
        goto LABEL_3;
      }
      v12 = *(unsigned __int16 *)(*((_QWORD *)v32 + 5) + 110LL);
      if ( v12 <= 3 )
      {
        v12 = 65001;
        goto LABEL_74;
      }
    }
    if ( !v12 )
    {
      v12 = dword_180381014;
      v13 = (_QWORD *)qword_180383BC8;
LABEL_53:
      v11 = v43;
      goto LABEL_3;
    }
    goto LABEL_74;
  }
  v13 = v40;
LABEL_56:
  if ( v12 == 12000 )
    goto LABEL_4;
LABEL_57:
  if ( v12 == 12001 )
    goto LABEL_4;
  if ( !cchWideChar )
    goto LABEL_120;
  v21 = cbMultiByte;
  if ( cbMultiByte < 0 || !lpWideCharStr || cbMultiByte && (!lpMultiByteStr || lpWideCharStr == (LPCWCH)lpMultiByteStr) )
    goto LABEL_120;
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
  if ( !v13 )
  {
    if ( v12 == 42 )
    {
      if ( v11 )
      {
LABEL_154:
        v34 = 1004;
        goto LABEL_121;
      }
      if ( !lpDefaultChar && !lpUsedDefaultChar )
      {
        if ( cbMultiByte )
        {
          if ( cbMultiByte < cchWideChar )
          {
            v34 = 122;
            goto LABEL_121;
          }
          if ( cchWideChar > 0 )
          {
            v38 = lpMultiByteStr;
            while ( 1 )
            {
              v39 = lpWideCharStr[v8];
              if ( v39 >= 0x20u && (v39 < 0xF020u || v39 > 0xF0FFu) )
                break;
              v38[v8++] = v39;
              if ( v8 >= cchWideChar )
                return cchWideChar;
            }
            v34 = 1113;
            goto LABEL_121;
          }
        }
        return cchWideChar;
      }
    }
LABEL_120:
    v34 = 87;
LABEL_121:
    RtlSetLastWin32Error(v34);
    return 0;
  }
  v22 = (__int64 (__fastcall *)(_QWORD, _QWORD, LPSTR, _QWORD, LPCWCH, int, _QWORD))v13[1];
  if ( !v22 )
  {
    v23 = v11 & 0x200;
    if ( ((v11 & 0x200) != 0 || (v11 & 0x70) == 0) && (v11 & 0xFFFFF98F) == 0 )
    {
      v24 = (unsigned __int16 *)lpDefaultChar;
      if ( lpDefaultChar || lpUsedDefaultChar )
      {
        v25 = 0;
      }
      else
      {
        v25 = (_DWORD)lpDefaultChar + 1;
        if ( (v11 & 0x200) == 0 )
          return sub_18003AE90(
                   (_DWORD)v13,
                   (_DWORD)lpWideCharStr,
                   (int)lpWideCharStr + 2 * cchWideChar,
                   (_DWORD)lpMultiByteStr,
                   cbMultiByte,
                   v11);
      }
      v27 = *(_WORD *)(v13[2] + 4LL);
      if ( (v11 & 0x200) != 0 )
      {
        v35 = sub_1800ABD88(lpWideCharStr, (unsigned int)cchWideChar, P);
        v24 = (unsigned __int16 *)lpDefaultChar;
        v11 = v43;
        if ( (unsigned int)(v35 - 1) <= 0x7FFFFFFD )
        {
          LODWORD(lpWideCharStr) = P[0];
          cchWideChar = v35;
        }
      }
      if ( !v25 && v24 )
      {
        v36 = v13[6];
        if ( v36 && *(_WORD *)(v36 + 2LL * *(unsigned __int8 *)v24) )
          v27 = _byteswap_ushort(*v24);
        else
          v27 = *(unsigned __int8 *)v24;
      }
      v28 = (LPBOOL)&v40;
      v29 = (int)lpMultiByteStr;
      if ( lpUsedDefaultChar )
        v28 = lpUsedDefaultChar;
      *v28 = 0;
      v30 = (_DWORD)lpWideCharStr + 2 * cchWideChar;
      if ( v23 )
        v31 = sub_1800ABEB0((_DWORD)v13, (_DWORD)lpWideCharStr, v30, v29, v21, v27, (__int64)v28, v11);
      else
        v31 = sub_18003AFD4((_DWORD)v13, (_DWORD)lpWideCharStr, v30, v29, v21, v27, (__int64)v28, v11);
      cchWideChar = v31;
      if ( P[0] )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[0]);
      return cchWideChar;
    }
    goto LABEL_154;
  }
  if ( lpDefaultChar || lpUsedDefaultChar )
    goto LABEL_120;
  if ( (v11 & 0xFFFFFF7F) != 0 )
    goto LABEL_154;
  return v22(v12, v11 | 0x80000000, lpMultiByteStr, (unsigned int)cbMultiByte, lpWideCharStr, cchWideChar, 0LL);
}
