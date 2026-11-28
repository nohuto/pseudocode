/*
 * XREFs of Internal_EnumSystemLocales @ 0x180052E40
 * Callers:
 *     EnumSystemLocalesEx @ 0x180086240 (EnumSystemLocalesEx.c)
 *     EnumSystemLocalesA @ 0x1800B6AD0 (EnumSystemLocalesA.c)
 *     EnumSystemLocalesW @ 0x180106E20 (EnumSystemLocalesW.c)
 * Callees:
 *     StringCchCopyW @ 0x1800397D4 (StringCchCopyW.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     GetSystemLocaleHashNode @ 0x18004DADC (GetSystemLocaleHashNode.c)
 *     GetUserDefaultLCID @ 0x180050BB0 (GetUserDefaultLCID.c)
 *     GetCurrentNlsCache @ 0x180050DC0 (GetCurrentNlsCache.c)
 *     FindNamedLocaleHashNode @ 0x1800517F4 (FindNamedLocaleHashNode.c)
 *     GetNamedLocaleHashNode @ 0x180051CF0 (GetNamedLocaleHashNode.c)
 *     StringCchCopyNW @ 0x180054158 (StringCchCopyNW.c)
 *     GetLocHashNode @ 0x1800541C0 (GetLocHashNode.c)
 *     IsValidLocale @ 0x18007A7A0 (IsValidLocale.c)
 *     OpenExtendedLocaleKey @ 0x180086350 (OpenExtendedLocaleKey.c)
 *     OpenCustomLocaleKey @ 0x1800864C4 (OpenCustomLocaleKey.c)
 *     UnicodeOrASCIIFromUnicode @ 0x1800B5B20 (UnicodeOrASCIIFromUnicode.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Internal_EnumSystemLocales(
        unsigned int (__fastcall *a1)(unsigned int *, __int64, const wchar_t *),
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5)
{
  unsigned int *v5; // rbp
  int v7; // edi
  unsigned int v8; // ebx
  int v9; // r14d
  BOOL v10; // r12d
  __int64 v11; // rcx
  HANDLE v12; // rdi
  __int64 SystemLocaleHashNode; // r15
  unsigned int (__fastcall *v14)(unsigned int *, _QWORD, __int64); // r13
  HANDLE v15; // rcx
  BOOL v16; // r15d
  NTSTATUS v17; // eax
  int v18; // ecx
  HANDLE v19; // rbx
  ULONG v20; // r14d
  NTSTATUS v21; // eax
  bool v22; // cf
  __int64 v23; // rdi
  signed int v24; // ebx
  __int64 v25; // r12
  __int64 v26; // r15
  __int64 v27; // rax
  int v28; // r11d
  unsigned int v29; // r11d
  int v30; // eax
  int v31; // eax
  int v32; // ebx
  int v33; // edi
  unsigned int v34; // ebx
  int v35; // r15d
  int v36; // r12d
  __int64 LocHashNode; // rax
  _WORD *v39; // rdx
  char v40; // cl
  __int64 v41; // rax
  DWORD v42; // ecx
  char v43; // r11
  char v44; // r11
  ULONG v45; // ebx
  int v46; // r14d
  HANDLE NamedLocaleHashNode; // rax
  int v48; // ecx
  bool v49; // zf
  unsigned int v50; // r11d
  const wchar_t *v51; // r8
  __int64 v52; // rdx
  _BYTE *v53; // rcx
  int v54; // ebx
  HANDLE v55; // rax
  int v56; // r11d
  bool v57; // zf
  unsigned int v58; // r11d
  int v59; // r11d
  char v60; // r11
  int v61; // eax
  unsigned int v62; // r8d
  _WORD *v63; // rdx
  char v64; // cl
  __int64 v65; // rax
  int v66; // [rsp+50h] [rbp+0h] BYREF

  v5 = (unsigned int *)((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL);
  v5[11] = a3;
  *((_QWORD *)v5 + 2) = a1;
  v5[1] = a4;
  v7 = 0;
  if ( !a1 )
  {
    v42 = 87;
    goto LABEL_124;
  }
  if ( a4 )
  {
    v8 = 55;
    if ( a2 )
      v8 = a2;
    if ( (v8 & 0xFFFFFFC8) == 0 )
    {
      v9 = (v8 >> 2) & 1;
      v10 = (v8 & 0x21) != 0;
      *(_DWORD *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 0x1C) = v10;
      v11 = (v8 & 0x11) != 0;
      *(_DWORD *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) = v10;
      *v5 = v11;
      *(_DWORD *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = v11;
      *(_DWORD *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 0x24) = v11;
      if ( (v8 & 0x21) == 0 )
        goto LABEL_12;
      v12 = GetCurrentNlsCache()[2];
      SystemLocaleHashNode = GetSystemLocaleHashNode();
      if ( v12
        && (*((_DWORD *)v12 + 19) & 0x10000) != 0
        && !StringCchCopyW((STRSAFE_LPWSTR)v5 + 40, 0x55uLL, *((STRSAFE_LPCWSTR *)v12 + 2)) )
      {
        v14 = *(unsigned int (__fastcall **)(unsigned int *, _QWORD, __int64))(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                             + 0x10);
        if ( v14(v5 + 20, v43 & 0x3F, a5) != 1 )
          return 1LL;
      }
      else
      {
        v14 = *(unsigned int (__fastcall **)(unsigned int *, _QWORD, __int64))(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                             + 0x10);
      }
      if ( (HANDLE)SystemLocaleHashNode == v12
        || !SystemLocaleHashNode
        || (*(_DWORD *)(SystemLocaleHashNode + 76) & 0x10000) == 0
        || StringCchCopyW((STRSAFE_LPWSTR)v5 + 40, 0x55uLL, *(STRSAFE_LPCWSTR *)(SystemLocaleHashNode + 16))
        || v14(v5 + 20, v44 & 0x3F, a5) == 1 )
      {
        v11 = *v5;
LABEL_12:
        if ( (v8 & 0x32) != 0 )
        {
          OpenCustomLocaleKey(v11);
          v15 = hCustomLocaleKey;
          v7 = *v5;
          v16 = (v8 & 0x21) != 0;
          *(_DWORD *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 8) = v9;
          *(_QWORD *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = 0LL;
          if ( v15 )
          {
            *(_DWORD *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 0x3C) = v8 & 0x12;
            *(_DWORD *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = v8 & 0x22;
            v17 = NtEnumerateValueKey(v15, 0, KeyValueFullInformation, v5 + 72, 0x213u, v5 + 6);
            *(_DWORD *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 8) = v9;
            *(_QWORD *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = 0LL;
            if ( v17 != -2147483622 )
            {
              *(_DWORD *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 8) = v9;
              v45 = 0;
              v46 = *(_DWORD *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 0x3C);
              *(_QWORD *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = 0LL;
              while ( v17 >= 0 )
              {
                *(_WORD *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL)
                         + 0x134
                         + 2
                         * ((unsigned __int64)*(unsigned int *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 0x130) >> 1)) = 0;
                NamedLocaleHashNode = GetNamedLocaleHashNode((__int16 *)v5 + 154, 0);
                if ( NamedLocaleHashNode )
                {
                  v48 = *((_DWORD *)NamedLocaleHashNode + 19);
                  if ( ((v48 & 2) != 0
                     || *(_DWORD *)NamedLocaleHashNode == 1281
                     || *(_DWORD *)NamedLocaleHashNode == 1534
                     || *(_DWORD *)NamedLocaleHashNode == 2305
                     || *(_DWORD *)NamedLocaleHashNode == 2559)
                    && (v48 & 0x10000) == 0 )
                  {
                    v49 = (v48 & 0x10) != 0
                        ? v46 == 0
                        : *(_DWORD *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) == 0;
                    if ( !v49
                      && !StringCchCopyW(
                            (STRSAFE_LPWSTR)v5 + 40,
                            0x55uLL,
                            *((STRSAFE_LPCWSTR *)NamedLocaleHashNode + 2))
                      && (*(unsigned int (__fastcall **)(unsigned int *, _QWORD, __int64))(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                         + 0x10))(
                           v5 + 20,
                           v50,
                           a5) != 1 )
                    {
                      return 1LL;
                    }
                  }
                }
                ++v45;
                memset_0(v5 + 72, 0, 0x214uLL);
                v17 = NtEnumerateValueKey(hCustomLocaleKey, v45, KeyValueFullInformation, v5 + 72, 0x213u, v5 + 6);
                if ( v17 == -2147483622 )
                  break;
              }
            }
          }
        }
        else
        {
          *(_DWORD *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 8) = v9;
          v16 = (v8 & 0x21) != 0;
          v7 = v11;
          *(_QWORD *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = 0LL;
        }
LABEL_15:
        v18 = *(_DWORD *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 4);
        if ( v18 && (v16 || v7) )
        {
          OpenExtendedLocaleKey();
          v19 = hExtendedLocaleKey;
          if ( hExtendedLocaleKey )
          {
            v20 = 0;
            memset_0(v5 + 72, 0, 0x214uLL);
            v21 = NtEnumerateValueKey(v19, 0, KeyValueFullInformation, v5 + 72, 0x213u, v5 + 6);
            if ( v21 != -2147483622 )
            {
              v54 = *v5;
              while ( v21 >= 0 )
              {
                *(_WORD *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL)
                         + 0x134
                         + 2
                         * ((unsigned __int64)*(unsigned int *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 0x130) >> 1)) = 0;
                v55 = GetNamedLocaleHashNode((__int16 *)v5 + 154, 0);
                if ( v55 )
                {
                  v56 = *((_DWORD *)v55 + 19);
                  if ( (v56 & 0x8000) != 0 )
                  {
                    v57 = (v56 & 0x10) != 0 ? v54 == 0 : !v10;
                    if ( !v57
                      && !StringCchCopyW((STRSAFE_LPWSTR)v5 + 40, 0x55uLL, *((STRSAFE_LPCWSTR *)v55 + 2))
                      && (*(unsigned int (__fastcall **)(unsigned int *, _QWORD, __int64))(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                         + 0x10))(
                           v5 + 20,
                           v58,
                           a5) != 1 )
                    {
                      return 1LL;
                    }
                  }
                }
                ++v20;
                memset_0(v5 + 72, 0, 0x214uLL);
                v21 = NtEnumerateValueKey(hExtendedLocaleKey, v20, KeyValueFullInformation, v5 + 72, 0x213u, v5 + 6);
                if ( v21 == -2147483622 )
                  break;
              }
            }
          }
          v18 = *(_DWORD *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 4);
        }
        if ( *(_DWORD *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 8) | v16 | v7 )
        {
          v22 = word_18033A5AA != 0;
          *v5 = 0;
          if ( v22 )
          {
            v23 = 0LL;
            while ( 1 )
            {
              v24 = *(_DWORD *)(v23 + qword_18033A5C8 + 4);
              if ( !v18 && v24 == 4096 || v24 < 0 )
                goto LABEL_39;
              v25 = qword_18033A5D0;
              v26 = *(unsigned __int16 *)(v23 + qword_18033A5C8);
              v27 = FindNamedLocaleHashNode((__int16 *)(qword_18033A5D0 + 2 + 2 * v26));
              if ( v27 )
                v28 = *(_DWORD *)(v27 + 76) & 0x3F;
              else
                LOWORD(v28) = 16
                            * (*(_WORD *)((unsigned __int16)word_18033A5B0
                                        * *(unsigned __int16 *)(v23 + qword_18033A5C8 + 2)
                                        + qword_18033A5B8
                                        + 24) & 1)
                            + 17;
              v18 = *(_DWORD *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 4);
              if ( (v24 & 0xF0000) != 0 || v24 == 1034 && v18 )
                break;
              if ( (v28 & 0x10) == 0 && v24 != 127 )
              {
                if ( !*(_DWORD *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 0x1C) )
                  goto LABEL_39;
                goto LABEL_34;
              }
              if ( *(_DWORD *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) )
                goto LABEL_34;
LABEL_39:
              v23 += 8LL;
              v31 = (unsigned __int16)word_18033A5AA;
              v32 = *v5 + 1;
              *v5 = v32;
              if ( v32 >= v31 )
                goto LABEL_40;
            }
            if ( !*(_DWORD *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 8) )
              goto LABEL_39;
LABEL_34:
            if ( v18 )
            {
              if ( StringCchCopyNW(
                     (STRSAFE_LPWSTR)v5 + 40,
                     0x55uLL,
                     (STRSAFE_PCNZWCH)(v25 + 2 + 2 * v26),
                     *(unsigned __int16 *)(v25 + 2 * v26)) )
              {
LABEL_122:
                v42 = 1009;
                goto LABEL_124;
              }
              v30 = (*(__int64 (__fastcall **)(unsigned int *, _QWORD, __int64))(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                               + 0x10))(
                      v5 + 20,
                      v29,
                      a5);
            }
            else
            {
              if ( *(_QWORD *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) && !IsValidLocale(v24, 1u) )
              {
LABEL_38:
                v18 = *(_DWORD *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 4);
                goto LABEL_39;
              }
              *(_WORD *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60) = 0;
              v39 = (_WORD *)v5 + 47;
              do
              {
                v40 = v24;
                v24 = (unsigned int)v24 >> 4;
                *v39-- = (v40 & 0xF) + ((v40 & 0xFu) < 0xA ? 48 : 87);
              }
              while ( v39 >= (_WORD *)v5 + 40 );
              v41 = UnicodeOrASCIIFromUnicode(
                      *(unsigned int *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 0x2C),
                      v5 + 20,
                      v5 + 64);
              v30 = (*(__int64 (__fastcall **)(__int64))(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10))(v41);
            }
            if ( v30 != 1 )
              return 1LL;
            goto LABEL_38;
          }
LABEL_40:
          v33 = *(_DWORD *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 4);
          v34 = 0x2000;
          v35 = *(_DWORD *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 0x24);
          v36 = *(_DWORD *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28);
          do
          {
            LocHashNode = GetLocHashNode(v34, 1LL);
            if ( LocHashNode )
            {
              v59 = *(_DWORD *)(LocHashNode + 76);
              if ( (v59 & 0x10) != 0 || v34 == 127 )
              {
                if ( !v35 )
                  goto LABEL_42;
              }
              else if ( !v36 )
              {
                goto LABEL_42;
              }
              if ( (v59 & 0x10000) != 0 )
              {
                if ( v33 )
                {
                  if ( StringCchCopyW((STRSAFE_LPWSTR)v5 + 40, 0x55uLL, *(STRSAFE_LPCWSTR *)(LocHashNode + 16)) )
                    goto LABEL_122;
                  v61 = (*(__int64 (__fastcall **)(unsigned int *, _QWORD, __int64))(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                   + 0x10))(
                          v5 + 20,
                          v60 & 0x3D | 2u,
                          a5);
                }
                else
                {
                  v62 = v34;
                  *(_WORD *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60) = 0;
                  v63 = (_WORD *)v5 + 47;
                  do
                  {
                    v64 = v62;
                    v62 >>= 4;
                    *v63-- = (v64 & 0xF) + ((v64 & 0xFu) < 0xA ? 48 : 87);
                  }
                  while ( v63 >= (_WORD *)v5 + 40 );
                  v65 = UnicodeOrASCIIFromUnicode(
                          *(unsigned int *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 0x2C),
                          v5 + 20,
                          v5 + 64);
                  v61 = (*(__int64 (__fastcall **)(__int64))(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10))(v65);
                }
                if ( v61 != 1 )
                  return 1LL;
              }
            }
LABEL_42:
            v34 += 1024;
          }
          while ( v34 <= 0x4C00 );
        }
      }
      return 1LL;
    }
  }
  else if ( ((unsigned __int8)a2 & (unsigned __int8)(a2 - 1) & 3) == 0 && (a2 & 0xFFFFFFF8) == 0 )
  {
    *v5 = 0;
    *(_DWORD *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = 0;
    *(_DWORD *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 0x24) = 0;
    *(_QWORD *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = 1LL;
    *(_DWORD *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 8) = a2 & 4;
    v16 = a2 != 4;
    *(_DWORD *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 0x1C) = v16;
    v10 = v16;
    *(_DWORD *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) = v16;
    if ( (a2 & 1) == 0 )
      *(_QWORD *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = 0LL;
    if ( GetUserDefaultLCID() != 3072 )
      goto LABEL_15;
    v51 = L"00000c00";
    v52 = 8LL;
    if ( *(_DWORD *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 0x2C) )
    {
      *(_WORD *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60) = 0;
      *(_OWORD *)(((unsigned __int64)&v66 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50) = *(_OWORD *)L"00000c00";
    }
    else
    {
      v53 = v5 + 20;
      do
      {
        v52 = (unsigned int)(v52 - 1);
        *v53++ = *v51++;
      }
      while ( (int)v52 > 0 );
      *v53 = 0;
    }
    if ( a1(v5 + 20, v52, v51) == 1 )
      goto LABEL_15;
    return 1LL;
  }
  v42 = 1004;
LABEL_124:
  SetLastError_0(v42);
  return 0LL;
}
