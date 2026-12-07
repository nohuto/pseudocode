/*
 * XREFs of bAddFlEntry
 * Callers:
 *     BuildAndLoadLinkedFontRoutine
 *     GreEudcLoadLinkW
 * Callees:
 *     ??1?$AutoResource@$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 *     ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 *     ?bUnloadEUDCFont@PFTOBJ@@QEAAHPEAG@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     cCapString
 *     memmove
 */

__int64 __fastcall bAddFlEntry(char *a1, __int64 a2, int a3, int a4, _QWORD *a5)
{
  struct PFF *v7; // rax
  __int64 v8; // rcx
  WCHAR *v9; // rdi
  wchar_t *v10; // r14
  _QWORD *v11; // r15
  __int64 v12; // rdx
  wchar_t *v13; // rcx
  __int64 v14; // rbx
  wchar_t v15; // ax
  wchar_t *v16; // rbx
  const wchar_t *v17; // rbx
  size_t v18; // rax
  wint_t v19; // cx
  wchar_t *v20; // rbx
  size_t v21; // rax
  bool v22; // zf
  wchar_t *v23; // rbx
  WCHAR *v24; // rbx
  __int64 v25; // rsi
  __int64 v26; // rdx
  WCHAR *v27; // rcx
  WCHAR v28; // ax
  PWSTR NtSystemRoot; // rax
  __int64 v30; // rdx
  WCHAR *v31; // rcx
  __int64 v32; // r10
  signed __int64 v33; // r9
  __int64 v34; // r8
  WCHAR v35; // ax
  WCHAR *v36; // rax
  __int64 v37; // rcx
  char *v38; // rdx
  __int64 v39; // r8
  signed __int64 v40; // r9
  __int16 v41; // ax
  __int64 v42; // rax
  WCHAR *v43; // rcx
  signed __int64 v44; // r14
  WCHAR v45; // dx
  WCHAR *v46; // rsi
  __int64 v47; // rsi
  __int64 v48; // r12
  __int64 v49; // rcx
  _QWORD *v50; // r12
  _QWORD *v51; // rsi
  _QWORD *v52; // rbx
  __int64 v53; // rdx
  const wchar_t *v54; // rdx
  const wchar_t *v55; // rcx
  __int64 *i; // rsi
  _QWORD *v57; // rbx
  unsigned int v58; // r14d
  __int64 v59; // rax
  unsigned int v60; // r13d
  void *v61; // rbx
  __int64 v62; // rax
  __int64 v63; // rax
  WCHAR *v64; // rax
  unsigned __int16 *v65; // rsi
  unsigned int v66; // r8d
  WCHAR *v67; // rbx
  WCHAR *v68; // rdx
  __int64 v69; // rbx
  int v70; // ebx
  PFTOBJ *v71; // rcx
  void *v72; // rcx
  UNICODE_STRING *v73; // rdx
  WCHAR *v74; // rax
  UNICODE_STRING **v75; // rcx
  int v77; // eax
  wchar_t *v78; // rsi
  wint_t *v79; // rsi
  signed int v80; // eax
  signed int v81; // eax
  __int64 v82; // rax
  PFTOBJ *v83; // rcx
  _QWORD *v84; // rax
  __int64 v85; // rax
  wchar_t *v86; // rax
  _WORD *v87; // rdx
  __int64 v88; // r8
  __int64 v89; // rdx
  WCHAR *v90; // rcx
  WCHAR v91; // ax
  WCHAR *v92; // rax
  __int64 v93; // rcx
  size_t v94; // [rsp+28h] [rbp-D8h]
  __int64 v95; // [rsp+70h] [rbp-90h]
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING *v97; // [rsp+88h] [rbp-78h]
  UNICODE_STRING SourceString; // [rsp+90h] [rbp-70h] BYREF
  wchar_t *EndPtr; // [rsp+A0h] [rbp-60h] BYREF
  wchar_t *Str1[2]; // [rsp+A8h] [rbp-58h] BYREF
  void *v101; // [rsp+B8h] [rbp-48h]
  struct PFF *v102; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v103; // [rsp+C8h] [rbp-38h]
  __int128 v104; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v105; // [rsp+E0h] [rbp-20h]
  UNICODE_STRING v106; // [rsp+E8h] [rbp-18h] BYREF
  UNICODE_STRING *p_SourceString; // [rsp+F8h] [rbp-8h] BYREF
  wchar_t *v108; // [rsp+100h] [rbp+0h]

  v7 = (struct PFF *)Win32AllocPoolZInit(1104LL, 1886221383LL);
  v102 = v7;
  v9 = (WCHAR *)v7;
  if ( !v7 )
  {
    EngSetLastError(8u);
LABEL_153:
    AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((void **)&v102);
    return 0LL;
  }
  v10 = (wchar_t *)((char *)v7 + 520);
  v11 = 0LL;
  v101 = 0LL;
  v103 = *(_QWORD *)(SGDGetSessionState(v8) + 32);
  *(_DWORD *)(v103 + 13304) = 1;
  if ( a5 )
  {
    *a5 = 0LL;
  }
  v12 = 292LL;
  v13 = v10;
  v14 = a2 - (_QWORD)v10;
  while ( v12 != -2147483354 )
  {
    v15 = *(wchar_t *)((char *)v13 + v14);
    if ( !v15 )
    {
      break;
    }
    *v13++ = v15;
    if ( !--v12 )
    {
      *(v13 - 1) = 0;
      goto LABEL_153;
    }
  }
  *v13 = 0;
  v105 = 0LL;
  v104 = 0LL;
  v16 = &v10[wcscspn(v10, L",")];
  if ( *v16 )
  {
    *v16 = 0;
    v17 = v16 + 1;
    v18 = wcsspn(v17, L" ");
    v19 = v17[v18];
    v20 = (wchar_t *)&v17[v18];
    if ( iswdigit(v19) )
    {
      Str1[0] = *((wchar_t **)&v104 + 1);
    }
    else
    {
      Str1[0] = v20;
      v21 = wcscspn(v20, L",");
      v22 = v20[v21] == 0;
      v23 = &v20[v21];
      if ( v22 )
      {
        v95 = v105;
        goto LABEL_13;
      }
      *v23 = 0;
      v20 = &v23[wcsspn(v23 + 1, L" ") + 1];
    }
    v78 = &v20[wcscspn(v20, L",")];
    if ( !*v78 )
    {
      goto LABEL_153;
    }
    *v78 = 0;
    v79 = &v78[wcsspn(v78 + 1, L" ") + 1];
    if ( !iswdigit(*v20) )
    {
      goto LABEL_153;
    }
    EndPtr = 0LL;
    v80 = wcstoul(v20, &EndPtr, 10);
    LODWORD(v95) = v80;
    if ( *EndPtr )
    {
      goto LABEL_153;
    }
    if ( v80 <= 0 )
    {
      goto LABEL_153;
    }
    if ( !iswdigit(*v79) )
    {
      goto LABEL_153;
    }
    *(_QWORD *)&DestinationString.Length = 0LL;
    v81 = wcstoul(v79, (wchar_t **)&DestinationString, 10);
    HIDWORD(v95) = v81;
    if ( **(_WORD **)&DestinationString.Length || v81 <= 0 )
    {
      goto LABEL_153;
    }
  }
  else
  {
    v95 = v105;
    Str1[0] = *((wchar_t **)&v104 + 1);
  }
LABEL_13:
  *(_QWORD *)&DestinationString.Length = Win32AllocPoolZInit(520LL, 1886221383LL);
  v24 = *(WCHAR **)&DestinationString.Length;
  if ( !*(_QWORD *)&DestinationString.Length )
  {
    EngSetLastError(8u);
    goto LABEL_152;
  }
  v25 = 260LL;
  if ( !wcschr(v10, 0x5Cu) )
  {
    v26 = 260LL;
    v27 = v24;
    while ( v26 != -2147483386 )
    {
      v28 = *(WCHAR *)((char *)v27 + (char *)L"\\??\\" - (char *)v24);
      if ( !v28 )
      {
        break;
      }
      *v27++ = v28;
      if ( !--v26 )
      {
LABEL_151:
        *(v27 - 1) = 0;
        goto LABEL_152;
      }
    }
    *v27 = 0;
    NtSystemRoot = RtlGetNtSystemRoot();
    v30 = 260LL;
    v31 = v24;
    while ( *v31 )
    {
      ++v31;
      if ( !--v30 )
      {
        goto LABEL_152;
      }
    }
    v27 = &v24[260 - v30];
    v32 = 2147483646LL;
    v33 = (char *)NtSystemRoot - (char *)v27;
    v34 = 2147483646LL;
    while ( v34 )
    {
      v35 = *(WCHAR *)((char *)v27 + v33);
      if ( !v35 )
      {
        break;
      }
      *v27 = v35;
      --v34;
      ++v27;
      if ( !--v30 )
      {
        goto LABEL_151;
      }
    }
    *v27 = 0;
    v36 = v24;
    v37 = 260LL;
    while ( *v36 )
    {
      ++v36;
      if ( !--v37 )
      {
        goto LABEL_152;
      }
    }
    v38 = (char *)&v24[260 - v37];
    v39 = 2147483646LL;
    v40 = (char *)L"\\fonts\\" - v38;
    while ( v39 )
    {
      v41 = *(_WORD *)&v38[v40];
      if ( !v41 )
      {
        break;
      }
      *(_WORD *)v38 = v41;
      --v39;
      v38 += 2;
      if ( !--v37 )
      {
        *((_WORD *)v38 - 1) = 0;
        goto LABEL_152;
      }
    }
    *(_WORD *)v38 = 0;
    v42 = 260LL;
    v43 = v24;
    while ( *v43 )
    {
      ++v43;
      if ( !--v42 )
      {
        goto LABEL_152;
      }
    }
    v27 = &v24[260 - v42];
    v44 = (char *)v10 - (char *)v27;
    while ( v32 )
    {
      v45 = *(WCHAR *)((char *)v27 + v44);
      if ( !v45 )
      {
        break;
      }
      *v27 = v45;
      --v32;
      ++v27;
      if ( !--v42 )
      {
        goto LABEL_151;
      }
    }
    *v27 = 0;
    v46 = v24;
    SourceString = 0LL;
    for ( DestinationString = 0LL; v46 < v24 + 259; ++v46 )
    {
      if ( !*v46 )
      {
        break;
      }
    }
    v47 = v46 - v24;
    if ( (_DWORD)v47 )
    {
      SourceString.Buffer = v24;
      DestinationString.Buffer = v9;
      SourceString.Length = 2 * v47;
      SourceString.MaximumLength = 520;
      DestinationString.MaximumLength = 520;
      RtlUpcaseUnicodeString(&DestinationString, &SourceString, 0);
    }
    v9[(int)v47] = 0;
    goto LABEL_53;
  }
  cCapString(v9, v10, 260);
  v86 = wcsstr(v9, L"%SYSTEMROOT%");
  if ( v86 )
  {
    v87 = v86 + 12;
    *v86 = 92;
    v88 = -1LL;
    do
    {
      v22 = v87[++v88] == 0;
    }
    while ( !v22 );
    memmove(v86 + 11, v87, 2 * v88 + 2);
    goto LABEL_53;
  }
  if ( v9[1] == 58 && v9[2] == 92 )
  {
    if ( (int)StringCchCopyW((char *)v24, 260LL, (char *)v9) < 0 )
    {
      goto LABEL_152;
    }
    v90 = v9;
    do
    {
      if ( v25 == -2147483386 )
      {
        break;
      }
      v91 = *(WCHAR *)((char *)v90 + (char *)L"\\??\\" - (char *)v9);
      if ( !v91 )
      {
        break;
      }
      *v90++ = v91;
      --v25;
    }
    while ( v25 );
    v92 = v90 - 1;
    if ( v25 )
    {
      v92 = v90;
    }
    *v92 = 0;
    if ( !v25 || StringCchCatW(v9, v89, (size_t *)v24) < 0 )
    {
LABEL_152:
      AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((void **)&DestinationString);
      goto LABEL_153;
    }
  }
LABEL_53:
  if ( v24 )
  {
    Win32FreePool(v24);
  }
  v48 = v103;
  if ( !_wcsicmp(v9, (const wchar_t *)(v103 + 13336)) )
  {
    goto LABEL_153;
  }
  v50 = (_QWORD *)(v48 + 13912);
  *(_QWORD *)&DestinationString.Length = v50;
  if ( (_QWORD *)*v50 != v50 )
  {
    v11 = 0LL;
    v51 = (_QWORD *)(*(_QWORD *)(SGDGetSessionState(v49) + 32) + 13912LL);
    v52 = (_QWORD *)*v51;
    if ( (_QWORD *)*v51 != v51 )
    {
      do
      {
        v53 = 34LL;
        v11 = v52;
        if ( *((_WORD *)v52 + 16) != 64 )
        {
          v53 = 32LL;
        }
        v54 = (const wchar_t *)((char *)v52 + v53);
        if ( *(_WORD *)a1 == 64 )
        {
          v55 = (const wchar_t *)(a1 + 2);
        }
        else
        {
          v55 = (const wchar_t *)a1;
        }
        if ( !_wcsicmp(v55, v54) )
        {
          break;
        }
        v52 = (_QWORD *)*v52;
        v11 = 0LL;
      }
      while ( v52 != v51 );
      v50 = *(_QWORD **)&DestinationString.Length;
    }
    if ( v11 )
    {
      for ( i = (__int64 *)v11[2]; i != v11 + 2; i = (__int64 *)*i )
      {
        v57 = (_QWORD *)i[4];
        if ( !_wcsicmp(*(const wchar_t **)(*v57 + 24LL), v9) )
        {
          v77 = *((_DWORD *)i + 5) & 1;
          if ( Str1[0] )
          {
            if ( v77 && !_wcsicmp((const wchar_t *)(v57[4] + *(int *)(v57[4] + 8LL)), Str1[0]) )
            {
LABEL_104:
              AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((void **)&v102);
              return 1LL;
            }
          }
          else if ( !v77 )
          {
            goto LABEL_104;
          }
        }
      }
    }
  }
  v58 = 8;
  SourceString = 0LL;
  LODWORD(EndPtr) = 0;
  *(_QWORD *)&v104 = *(_QWORD *)(v103 + 20272);
  p_SourceString = &SourceString;
  v108 = Str1[0];
  if ( !a3 )
  {
    v58 = 10;
  }
  if ( Str1[0] && !_wcsicmp(Str1[0], L"Segoe UI Symbol") )
  {
    v58 |= 0x4000u;
  }
  if ( !v11 )
  {
    v82 = Win32AllocPool(112LL, 1718382187LL);
    v101 = (void *)v82;
    v11 = (_QWORD *)v82;
    if ( !v82 )
    {
      v60 = 0;
      v61 = 0LL;
      goto LABEL_87;
    }
    if ( (int)StringCchCopyW((char *)(v82 + 32), 33LL, a1) < 0 )
    {
      PFTOBJ::bUnloadEUDCFont(v83, v9);
      v60 = 0;
      v72 = v11;
      v61 = 0LL;
LABEL_121:
      Win32FreePool(v72);
LABEL_88:
      if ( v61 )
      {
        Win32FreePool(v61);
      }
      goto LABEL_98;
    }
  }
  v59 = Win32AllocPool(48LL, 1718382187LL);
  v60 = 0;
  v97 = (UNICODE_STRING *)v59;
  v61 = (void *)v59;
  if ( !v59 )
  {
    goto LABEL_87;
  }
  *(_QWORD *)(v59 + 24) = v95;
  v62 = -1LL;
  v102 = 0LL;
  do
  {
    ++v62;
  }
  while ( v9[v62] );
  v63 = (unsigned int)(v62 + 1);
  *(_QWORD *)&DestinationString.Length = v63;
  if ( (unsigned int)v63 > 0x1388000 || (v64 = (WCHAR *)AllocFreeTmpBuffer((unsigned int)(2 * v63)), (v65 = v64) == 0LL) )
  {
LABEL_87:
    v72 = v101;
    if ( !v101 )
    {
      goto LABEL_88;
    }
    goto LABEL_121;
  }
  v66 = *(_DWORD *)&DestinationString.Length;
  v67 = v9;
  *(_OWORD *)Str1 = 0LL;
  v106 = 0LL;
  v68 = &v9[*(int *)&DestinationString.Length - 1];
  if ( v9 < v68 )
  {
    do
    {
      if ( !*v67 )
      {
        break;
      }
      ++v67;
    }
    while ( v67 < v68 );
  }
  v69 = v67 - v9;
  if ( (_DWORD)v69 )
  {
    Str1[1] = v9;
    v106.Buffer = v64;
    LOWORD(Str1[0]) = 2 * v69;
    WORD1(Str1[0]) = 2 * DestinationString.Length;
    v106.MaximumLength = 2 * DestinationString.Length;
    RtlUpcaseUnicodeString(&v106, (PCUNICODE_STRING)Str1, 0);
    v66 = *(_DWORD *)&DestinationString.Length;
  }
  v65[(int)v69] = 0;
  LODWORD(v94) = 0;
  v70 = PUBLIC_PFTOBJ::bLoadFonts(
          (struct PFT **)&v104,
          v65,
          v66,
          1u,
          0LL,
          v94,
          (unsigned int *)&EndPtr,
          v58,
          &v102,
          0,
          0,
          (struct _EUDCLOAD *)&p_SourceString,
          0,
          0);
  FreeTmpBuffer((__int64)v65);
  if ( !v70 )
  {
    goto LABEL_86;
  }
  if ( !*(_QWORD *)&SourceString.Length )
  {
    PFTOBJ::bUnloadEUDCFont(v71, v9);
LABEL_86:
    v61 = v97;
    goto LABEL_87;
  }
  *(_DWORD *)(*(_QWORD *)&SourceString.Length + 12LL) |= 0x200u;
  *((_DWORD *)SourceString.Buffer + 3) |= 0x200u;
  if ( v101 )
  {
    *(_QWORD *)((char *)v11 + 100) = 0LL;
    v11[3] = v11 + 2;
    v11[2] = v11 + 2;
    v84 = (_QWORD *)v50[1];
    if ( (_QWORD *)*v84 != v50 )
    {
      goto LABEL_149;
    }
    v11[1] = v84;
    *v11 = v50;
    *v84 = v11;
    v85 = v103;
    v50[1] = v11;
    ++*(_DWORD *)(v85 + 13904);
    if ( a5 )
    {
      *a5 = v11;
    }
    ++*(_DWORD *)(v85 + 13900);
  }
  v73 = v97;
  v97[2] = SourceString;
  *(_DWORD *)&v73[1].Length = a3;
  *(_DWORD *)(&v73[1].MaximumLength + 1) = 0;
  if ( v108 )
  {
    *(_DWORD *)(&v73[1].MaximumLength + 1) = 1;
  }
  ++*((_DWORD *)v11 + 25);
  v74 = (WCHAR *)(v11 + 2);
  ++*((_DWORD *)v11 + 26);
  if ( a4 >= 0 )
  {
    v93 = *(_QWORD *)v74;
    if ( *(WCHAR **)(*(_QWORD *)v74 + 8LL) == v74 )
    {
      *(_QWORD *)&v73->Length = v93;
      v73->Buffer = v74;
      *(_QWORD *)(v93 + 8) = v73;
      *(_QWORD *)v74 = v73;
      goto LABEL_97;
    }
LABEL_149:
    __fastfail(3u);
  }
  v75 = (UNICODE_STRING **)v11[3];
  if ( *v75 != (UNICODE_STRING *)v74 )
  {
    goto LABEL_149;
  }
  *(_QWORD *)&v73->Length = v74;
  v73->Buffer = (PWCH)v75;
  *v75 = v73;
  v11[3] = v73;
LABEL_97:
  v60 = 1;
LABEL_98:
  if ( v9 )
  {
    Win32FreePool(v9);
  }
  return v60;
}
