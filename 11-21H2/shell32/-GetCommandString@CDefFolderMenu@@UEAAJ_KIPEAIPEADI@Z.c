/*
 * XREFs of ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18009D5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x18004FE28 (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x1800DDC5C (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DCMIDMtoDFM@@YAJIPEAI@Z @ 0x1802778A8 (-DCMIDMtoDFM@@YAJIPEAI@Z.c)
 *     ?DFMtoDCMIDM@@YAJIPEAI@Z @ 0x1802778E4 (-DFMtoDCMIDM@@YAJIPEAI@Z.c)
 *     HDXA_GetCommandString @ 0x18027B32C (HDXA_GetCommandString.c)
 */

__int64 __fastcall CDefFolderMenu::GetCommandString(
        CDefFolderMenu *this,
        const CHAR *a2,
        unsigned int a3,
        unsigned int *a4,
        char *lpBuffer,
        int cchBufferMax)
{
  char *v6; // rbx
  wchar_t **v7; // rdi
  unsigned int v8; // r12d
  unsigned int v13; // ecx
  unsigned __int64 v14; // rax
  int v15; // eax
  const WCHAR *v16; // rdx
  int v17; // r10d
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int16 v20; // ax
  __int64 result; // rax
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // r8
  struct _DSA *v24; // r14
  unsigned __int64 v25; // rsi
  int v26; // edi
  unsigned int *ItemPtr; // rax
  unsigned __int64 v28; // rdx
  LPCSTR *v29; // r13
  WCHAR *v30; // rdx
  unsigned int v31; // r9d
  unsigned int v32; // eax
  HINSTANCE v33; // r13
  int v34; // ebp
  unsigned int v35; // r14d
  const struct ICIVERBTOIDMAP *v36; // rax
  UINT v37; // edx
  int StringW; // eax
  __int64 v39; // rcx
  __int16 v40; // ax
  char *v41; // rax
  const CHAR *v42; // rdx
  const char *v43; // r8
  unsigned int v44; // [rsp+40h] [rbp-278h]
  unsigned int v45[3]; // [rsp+44h] [rbp-274h] BYREF
  WCHAR pwszDst[264]; // [rsp+50h] [rbp-268h] BYREF

  v6 = lpBuffer;
  v7 = &off_180618FF0;
  v8 = 0;
  v13 = -2147024809;
  if ( (unsigned __int64)a2 < 0x10000 )
  {
    v14 = *((unsigned int *)this + 40);
    if ( (unsigned __int64)a2 < v14 )
      goto LABEL_3;
    v22 = *((unsigned int *)this + 41);
    if ( (unsigned __int64)a2 < v22 )
    {
      v31 = (_DWORD)a2 - v14;
    }
    else
    {
      v23 = *((unsigned int *)this + 42);
      if ( (unsigned __int64)a2 < v23 )
      {
        v24 = (struct _DSA *)*((_QWORD *)this + 23);
        v25 = (unsigned int)((_DWORD)a2 - v22);
        v45[0] = v25;
        if ( !v24 )
          return v13;
        if ( (a3 & 4) != 0 )
          *(_WORD *)lpBuffer = 0;
        else
          *lpBuffer = 0;
        v26 = 0;
        if ( *(int *)v24 > 0 )
        {
          while ( 1 )
          {
            ItemPtr = (unsigned int *)DSA_GetItemPtr(v24, v26);
            if ( v25 >= 0x10000 )
            {
              if ( !(*(unsigned int (__fastcall **)(_QWORD, unsigned __int64, _QWORD, unsigned int *, char *, int))(**(_QWORD **)ItemPtr + 40LL))(
                      *(_QWORD *)ItemPtr,
                      v25,
                      a3,
                      a4,
                      lpBuffer,
                      cchBufferMax) )
              {
                if ( a3 )
                {
                  if ( a3 == 4 && *(_WORD *)lpBuffer )
                  {
LABEL_62:
                    v13 = 0;
LABEL_36:
                    if ( a3 )
                    {
                      if ( a3 != 4 || *(_WORD *)lpBuffer )
                        return v13;
                    }
                    else if ( *lpBuffer )
                    {
                      return v13;
                    }
                    return (unsigned int)-2147024809;
                  }
                }
                else if ( *lpBuffer )
                {
                  goto LABEL_62;
                }
              }
            }
            else
            {
              v28 = ItemPtr[2];
              if ( v25 >= v28 && v25 < ItemPtr[3] )
              {
                v13 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, _QWORD, unsigned int *, char *, int))(**(_QWORD **)ItemPtr + 40LL))(
                        *(_QWORD *)ItemPtr,
                        v25 - v28,
                        a3,
                        a4,
                        lpBuffer,
                        cchBufferMax);
                break;
              }
            }
            if ( ++v26 >= *(_DWORD *)v24 )
              return (unsigned int)-2147024809;
          }
        }
        if ( (v13 & 0x80000000) == 0 )
          goto LABEL_36;
        return v13;
      }
      if ( (unsigned __int64)a2 >= *((unsigned int *)this + 43) )
        return v13;
      v31 = (_DWORD)a2 - v23;
    }
    v45[0] = v31;
LABEL_68:
    switch ( a3 )
    {
      case 0u:
        v32 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, char *))(**((_QWORD **)this + 13)
                                                                                             + 24LL))(
                *((_QWORD *)this + 13),
                *((_QWORD *)this + 17),
                *((_QWORD *)this + 18),
                *((_QWORD *)this + 14),
                16,
                (unsigned __int16)v31 | ((unsigned __int16)cchBufferMax << 16),
                lpBuffer);
        break;
      case 1u:
        v32 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, char *))(**((_QWORD **)this + 13)
                                                                                             + 24LL))(
                *((_QWORD *)this + 13),
                *((_QWORD *)this + 17),
                *((_QWORD *)this + 18),
                *((_QWORD *)this + 14),
                5,
                (unsigned __int16)v31 | ((unsigned __int16)cchBufferMax << 16),
                lpBuffer);
        break;
      case 2u:
      case 6u:
        v32 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, _QWORD))(**((_QWORD **)this + 13)
                                                                                             + 24LL))(
                *((_QWORD *)this + 13),
                *((_QWORD *)this + 17),
                *((_QWORD *)this + 18),
                *((_QWORD *)this + 14),
                9,
                v31,
                0LL);
        break;
      case 4u:
        v32 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, char *))(**((_QWORD **)this + 13)
                                                                                             + 24LL))(
                *((_QWORD *)this + 13),
                *((_QWORD *)this + 17),
                *((_QWORD *)this + 18),
                *((_QWORD *)this + 14),
                15,
                (unsigned __int16)v31 | ((unsigned __int16)cchBufferMax << 16),
                lpBuffer);
        break;
      case 5u:
        v32 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, char *))(**((_QWORD **)this + 13)
                                                                                             + 24LL))(
                *((_QWORD *)this + 13),
                *((_QWORD *)this + 17),
                *((_QWORD *)this + 18),
                *((_QWORD *)this + 14),
                11,
                (unsigned __int16)v31 | ((unsigned __int16)cchBufferMax << 16),
                lpBuffer);
        break;
      default:
        return (unsigned int)-2147467263;
    }
    v13 = v32;
    if ( v32 == 1 )
    {
      v13 = DFMtoDCMIDM(v45[0], v45);
      if ( (v13 & 0x80000000) == 0 )
      {
LABEL_3:
        if ( a3 != 4 && a3 )
        {
          if ( a3 != 1 )
          {
            if ( a3 == 2 )
            {
LABEL_85:
              LOBYTE(v8) = _CmdIDToMap(a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_180618FF0) == 0LL;
              return v8;
            }
            if ( a3 != 5 )
            {
              if ( a3 != 6 )
                return 2147500033LL;
              goto LABEL_85;
            }
          }
          v33 = g_hinst;
          v34 = a3 & 4;
          v35 = -2147467259;
          v36 = _CmdIDToMap(a2, v34, (const struct ICIVERBTOIDMAP *)&off_180618FF0);
          if ( v36 )
          {
            v37 = *((_DWORD *)v36 + 5);
            if ( v37 )
            {
              if ( v34 )
                StringW = LoadStringW(v33, v37, (LPWSTR)lpBuffer, cchBufferMax);
              else
                StringW = LoadStringA(v33, v37, lpBuffer, cchBufferMax);
              if ( StringW )
                return 0;
              v35 = -2147024882;
            }
          }
          if ( v34 )
          {
            v39 = (unsigned int)cchBufferMax;
            if ( (unsigned __int64)(unsigned int)cchBufferMax - 1 > 0x7FFFFFFE )
            {
              if ( cchBufferMax )
                *(_WORD *)lpBuffer = 0;
            }
            else
            {
              do
              {
                if ( !(2147483646LL - (unsigned int)cchBufferMax + v39) )
                  break;
                v40 = *(_WORD *)&v6[(char *)&pszStart - lpBuffer];
                if ( !v40 )
                  break;
                *(_WORD *)v6 = v40;
                v6 += 2;
                --v39;
              }
              while ( v39 );
              v41 = v6 - 2;
              if ( v39 )
                v41 = v6;
              *(_WORD *)v41 = 0;
            }
          }
          else
          {
            StringCchCopyA(lpBuffer, (unsigned int)cchBufferMax, byte_18067EDF8);
          }
          return v35;
        }
        if ( (unsigned __int64)a2 >= 0x10000 )
        {
          if ( (a3 & 4) != 0 )
          {
            while ( !*v7 || StrCmpICW((LPCWSTR)a2, *v7) )
            {
              v7 += 3;
              if ( *((_DWORD *)v7 + 4) == -1 )
                goto LABEL_114;
            }
LABEL_10:
            if ( v7 && (v16 = *v7) != 0LL )
            {
              v17 = 1;
            }
            else
            {
              v17 = 0;
              v16 = &pszStart;
            }
            v18 = (unsigned int)cchBufferMax;
            if ( (unsigned __int64)(unsigned int)cchBufferMax - 1 > 0x7FFFFFFE )
            {
              if ( cchBufferMax )
                *(_WORD *)lpBuffer = 0;
            }
            else
            {
              v19 = (char *)v16 - lpBuffer;
              while ( 2147483646LL - (unsigned int)cchBufferMax + v18 )
              {
                v20 = *(_WORD *)&v6[v19];
                if ( !v20 )
                {
                  if ( v18 )
                    break;
LABEL_116:
                  v6 -= 2;
                  break;
                }
                *(_WORD *)v6 = v20;
                v6 += 2;
                if ( !--v18 )
                  goto LABEL_116;
              }
              *(_WORD *)v6 = 0;
            }
            goto LABEL_21;
          }
          while ( 1 )
          {
            v42 = (const CHAR *)v7[1];
            if ( v42 )
            {
              if ( !StrCmpICA(a2, v42) )
                break;
            }
            v7 += 3;
            if ( *((_DWORD *)v7 + 4) == -1 )
            {
LABEL_114:
              v7 = 0LL;
              goto LABEL_9;
            }
          }
        }
        else
        {
          v15 = 17;
          while ( v15 != (_DWORD)a2 )
          {
            v15 = *((_DWORD *)v7 + 10);
            v7 += 3;
            if ( v15 == -1 )
              goto LABEL_114;
          }
LABEL_9:
          if ( (a3 & 4) != 0 )
            goto LABEL_10;
        }
        if ( !v7 || (v43 = (const char *)v7[1]) == 0LL )
          v43 = byte_18067EDF8;
        StringCchCopyA(lpBuffer, (unsigned int)cchBufferMax, v43);
LABEL_21:
        if ( !v17 )
          return (unsigned int)-2147467259;
        return v8;
      }
    }
    return v13;
  }
  result = HDXA_GetCommandString(*((HDSA *)this + 23), (__int64)lpBuffer, cchBufferMax);
  if ( (_DWORD)result )
  {
    v44 = 0;
    v29 = (LPCSTR *)&off_180618FF8;
    do
    {
      if ( !StrCmpICW((LPCWSTR)a2, (LPCWSTR)*(v29 - 1)) || !StrCmpICA(a2, *v29) )
      {
        DCMIDMtoDFM((unsigned int)(&off_180618FF0)[3 * (int)v44 + 1], v45);
        goto LABEL_53;
      }
      v29 += 3;
      ++v44;
    }
    while ( v44 < 8 );
    if ( (a3 & 4) != 0 )
    {
      v30 = (WCHAR *)a2;
    }
    else
    {
      SHAnsiToUnicode(a2, pwszDst, 260);
      v30 = pwszDst;
    }
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, unsigned int *, WCHAR *))(**((_QWORD **)this + 13)
                                                                                             + 24LL))(
           *((_QWORD *)this + 13),
           *((_QWORD *)this + 17),
           *((_QWORD *)this + 18),
           *((_QWORD *)this + 14),
           13,
           v45,
           v30) < 0 )
      return 2147942487LL;
LABEL_53:
    v31 = v45[0];
    goto LABEL_68;
  }
  return result;
}
