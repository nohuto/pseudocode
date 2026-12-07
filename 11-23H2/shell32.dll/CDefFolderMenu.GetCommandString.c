/*
 * XREFs of ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z
 *     ?DCMIDMtoDFM@@YAJIPEAI@Z
 *     ?DFMtoDCMIDM@@YAJIPEAI@Z
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_GetItemPtr
 *     HDXA_GetCommandString
 */

__int64 __fastcall CDefFolderMenu::GetCommandString(
        CDefFolderMenu *this,
        const WCHAR *a2,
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
  unsigned __int64 v25; // rdi
  int v26; // esi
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
  int v42; // ebp
  const CHAR *v43; // rdx
  const char *v44; // r8
  unsigned int v45; // [rsp+40h] [rbp-278h]
  unsigned int v46[3]; // [rsp+44h] [rbp-274h] BYREF
  WCHAR pwszDst[264]; // [rsp+50h] [rbp-268h] BYREF

  v6 = lpBuffer;
  v7 = &off_1806BF270;
  v8 = 0;
  v13 = -2147024809;
  if ( (unsigned __int64)a2 < 0x10000 )
  {
    v14 = *((unsigned int *)this + 40);
    if ( (unsigned __int64)a2 < v14 )
    {
      goto LABEL_3;
    }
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
        v46[0] = (_DWORD)a2 - v22;
        v25 = (unsigned int)((_DWORD)a2 - v22);
        if ( !v24 )
        {
          return v13;
        }
        if ( (a3 & 4) != 0 )
        {
          *(_WORD *)lpBuffer = 0;
        }
        else
        {
          *lpBuffer = 0;
        }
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
LABEL_65:
                    v13 = 0;
LABEL_40:
                    if ( a3 )
                    {
                      if ( a3 != 4 || *(_WORD *)lpBuffer )
                      {
                        return v13;
                      }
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
                  goto LABEL_65;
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
            {
              return (unsigned int)-2147024809;
            }
          }
        }
        if ( (v13 & 0x80000000) == 0 )
        {
          goto LABEL_40;
        }
        return v13;
      }
      if ( (unsigned __int64)a2 >= *((unsigned int *)this + 43) )
      {
        return v13;
      }
      v31 = (_DWORD)a2 - v23;
    }
    v46[0] = v31;
LABEL_71:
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
      v13 = DFMtoDCMIDM(v46[0], v46);
      if ( (v13 & 0x80000000) == 0 )
      {
LABEL_3:
        if ( a3 != 4 && a3 )
        {
          if ( a3 != 1 )
          {
            if ( a3 == 2 )
            {
LABEL_88:
              LOBYTE(v8) = _CmdIDToMap(a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_1806BF270) == 0LL;
              return v8;
            }
            if ( a3 != 5 )
            {
              if ( a3 != 6 )
              {
                return 2147500033LL;
              }
              goto LABEL_88;
            }
          }
          v33 = g_hinst;
          v34 = a3 & 4;
          v35 = -2147467259;
          v36 = _CmdIDToMap(a2, v34, (const struct ICIVERBTOIDMAP *)&off_1806BF270);
          if ( v36 )
          {
            v37 = *((_DWORD *)v36 + 5);
            if ( v37 )
            {
              if ( v34 )
              {
                StringW = LoadStringW(v33, v37, (LPWSTR)lpBuffer, cchBufferMax);
              }
              else
              {
                StringW = LoadStringA(v33, v37, lpBuffer, cchBufferMax);
              }
              if ( StringW )
              {
                return 0;
              }
              v35 = -2147024882;
            }
          }
          if ( v34 )
          {
            v39 = (unsigned int)cchBufferMax;
            if ( cchBufferMax )
            {
              if ( (unsigned int)cchBufferMax <= 0x7FFFFFFFuLL )
              {
                do
                {
                  if ( !(2147483646LL - (unsigned int)cchBufferMax + v39) )
                  {
                    break;
                  }
                  v40 = *(_WORD *)&v6[(char *)&pszStart - lpBuffer];
                  if ( !v40 )
                  {
                    break;
                  }
                  *(_WORD *)v6 = v40;
                  v6 += 2;
                  --v39;
                }
                while ( v39 );
                v41 = v6 - 2;
                if ( v39 )
                {
                  v41 = v6;
                }
                *(_WORD *)v41 = 0;
              }
              else
              {
                *(_WORD *)lpBuffer = 0;
              }
            }
          }
          else
          {
            StringCchCopyA(lpBuffer, (unsigned int)cchBufferMax, byte_1807316C6);
          }
          return v35;
        }
        if ( (unsigned __int64)a2 >= 0x10000 )
        {
          v42 = a3 & 4;
          if ( v42 )
          {
            while ( !*v7 || StrCmpICW(a2, *v7) )
            {
              v7 += 3;
              if ( *((_DWORD *)v7 + 4) == -1 )
              {
                goto LABEL_118;
              }
            }
LABEL_11:
            if ( v7 && *v7 )
            {
              v16 = *v7;
              v17 = 1;
            }
            else
            {
              v17 = 0;
              v16 = &pszStart;
            }
            v18 = (unsigned int)cchBufferMax;
            if ( cchBufferMax )
            {
              if ( (unsigned int)cchBufferMax > 0x7FFFFFFFuLL )
              {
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
                    {
                      break;
                    }
LABEL_121:
                    v6 -= 2;
                    break;
                  }
                  *(_WORD *)v6 = v20;
                  v6 += 2;
                  if ( !--v18 )
                  {
                    goto LABEL_121;
                  }
                }
                *(_WORD *)v6 = 0;
              }
            }
            goto LABEL_23;
          }
          while ( 1 )
          {
            v43 = (const CHAR *)v7[1];
            if ( v43 )
            {
              if ( !StrCmpICA((LPCSTR)a2, v43) )
              {
                break;
              }
            }
            v7 += 3;
            if ( *((_DWORD *)v7 + 4) == -1 )
            {
              v42 = 0;
LABEL_118:
              v7 = 0LL;
              goto LABEL_10;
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
            {
              v42 = a3 & 4;
              goto LABEL_118;
            }
          }
          v42 = a3 & 4;
LABEL_10:
          if ( v42 )
          {
            goto LABEL_11;
          }
        }
        if ( v7 && v7[1] )
        {
          v44 = (const char *)v7[1];
        }
        else
        {
          v44 = byte_1807316C6;
        }
        StringCchCopyA(lpBuffer, (unsigned int)cchBufferMax, v44);
LABEL_23:
        if ( !v17 )
        {
          return (unsigned int)-2147467259;
        }
        return v8;
      }
    }
    return v13;
  }
  result = HDXA_GetCommandString(*((HDSA *)this + 23), (unsigned __int64)a2, a3, (__int64)a4, lpBuffer, cchBufferMax);
  if ( (_DWORD)result )
  {
    v45 = 0;
    v29 = (LPCSTR *)&off_1806BF278;
    do
    {
      if ( !StrCmpICW(a2, (LPCWSTR)*(v29 - 1)) || !StrCmpICA((LPCSTR)a2, *v29) )
      {
        DCMIDMtoDFM((int)(&off_1806BF270)[3 * (int)v45 + 1], v46);
        goto LABEL_58;
      }
      v29 += 3;
      ++v45;
    }
    while ( v45 < 8 );
    if ( (a3 & 4) != 0 )
    {
      v30 = (WCHAR *)a2;
    }
    else
    {
      SHAnsiToUnicode((PCSTR)a2, pwszDst, 260);
      v30 = pwszDst;
    }
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, unsigned int *, WCHAR *))(**((_QWORD **)this + 13)
                                                                                             + 24LL))(
           *((_QWORD *)this + 13),
           *((_QWORD *)this + 17),
           *((_QWORD *)this + 18),
           *((_QWORD *)this + 14),
           13,
           v46,
           v30) < 0 )
    {
      return 2147942487LL;
    }
LABEL_58:
    v31 = v46[0];
    goto LABEL_71;
  }
  return result;
}
