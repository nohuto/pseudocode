/*
 * XREFs of ?ParseDisplayName@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18008EE60
 * Callers:
 *     <none>
 * Callees:
 *     ?CControlPanelFolder_CreateInstance@@YAJW4tagCPCAT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18009E08C (-CControlPanelFolder_CreateInstance@@YAJW4tagCPCAT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     Pidl_Set @ 0x1800E3E6C (Pidl_Set.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::ParseDisplayName(
        CControlPanelCategoryFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  unsigned int *v7; // r12
  unsigned __int16 *v8; // rdi
  signed int v10; // ebx
  PWSTR v11; // rax
  unsigned int v12; // r15d
  PWSTR v13; // rdx
  unsigned __int64 v14; // r9
  __int64 v15; // r8
  WCHAR *p_pszSrc; // rcx
  WCHAR *v17; // rax
  int v18; // edi
  WCHAR *i; // r14
  __int64 v20; // rcx
  __int64 v21; // r14
  unsigned int v22; // eax
  int v23; // ebx
  unsigned __int16 *v24; // rax
  __int64 v25; // r8
  unsigned __int16 *v26; // rdi
  __int64 v27; // r9
  __int64 v28; // rcx
  int v29; // eax
  void *v30; // rax
  _WORD *v31; // r14
  _WORD *v32; // rcx
  unsigned int v33; // ebx
  unsigned int v34; // r12d
  char *v35; // rax
  char *v36; // r13
  __int64 (__fastcall ***v37)(_QWORD, GUID *, size_t *); // rbx
  struct IBindCtx *v38; // rdi
  void *v39; // r14
  struct _ITEMIDLIST_RELATIVE *v40; // r12
  struct _ITEMIDLIST_RELATIVE *v41; // rcx
  int v42; // edx
  __int64 v43; // r13
  _WORD *v44; // rcx
  char *v45; // rax
  char *v46; // rdi
  int IsValidCharW; // eax
  __int64 v50; // [rsp+50h] [rbp-41h]
  size_t Size; // [rsp+60h] [rbp-31h] BYREF
  __int64 v53; // [rsp+68h] [rbp-29h] BYREF
  __int64 (__fastcall ***v54)(_QWORD, GUID *, size_t *); // [rsp+70h] [rbp-21h] BYREF
  void *Src; // [rsp+78h] [rbp-19h] BYREF
  WCHAR pszSrc; // [rsp+80h] [rbp-11h] BYREF
  __int16 v57; // [rsp+82h] [rbp-Fh]
  __int16 v58; // [rsp+84h] [rbp-Dh]

  v7 = a7;
  v8 = a4;
  v10 = -2147024809;
  if ( !a6 || !a4 )
    return (unsigned int)v10;
  *a6 = 0LL;
  pszSrc = 0;
  v11 = StrChrW(a4, 0x5Cu);
  v12 = 2;
  v13 = v11;
  if ( v11 )
  {
    if ( v11 <= v8 )
      return (unsigned int)v10;
    v14 = (int)(v11 - v8);
    if ( v14 <= 0x7FFFFFFE )
    {
      v15 = 4LL;
      p_pszSrc = &pszSrc;
      do
      {
        if ( !(v15 + v14 - 4) )
          break;
        if ( !*v8 )
          break;
        *p_pszSrc++ = *v8++;
        --v15;
      }
      while ( v15 );
      v17 = p_pszSrc - 1;
      if ( v15 )
        v17 = p_pszSrc;
      *v17 = 0;
    }
    v10 = 0;
    v50 = (unsigned __int64)(v13 + 1) & -(__int64)(v13[1] != 0);
  }
  else
  {
    v10 = StringCchCopyW(&pszSrc, 4uLL, v8);
    v50 = 0LL;
    v21 = 0LL;
    if ( v10 < 0 )
      goto LABEL_18;
  }
  if ( !pszSrc || pszSrc == 46 && (!v57 || v57 == 46 && !v58) )
    return (unsigned int)-2147024809;
  v18 = 1;
  for ( i = &pszSrc; ; ++i )
  {
    v20 = *i;
    if ( !(_WORD)v20 )
      break;
    IsValidCharW = PathIsValidCharW(v20, 484LL);
    if ( IsValidCharW && *i != 46 )
      v18 = 0;
    if ( !IsValidCharW )
      return (unsigned int)-2147024809;
  }
  if ( v18 )
    return (unsigned int)-2147024809;
  v21 = v50;
LABEL_18:
  if ( v10 < 0 )
    return (unsigned int)v10;
  v22 = StrToIntW(&pszSrc);
  v23 = v22;
  if ( v22 == 4 )
  {
    v23 = 2;
LABEL_79:
    *a6 = 0LL;
    goto LABEL_23;
  }
  if ( v22 == 10 )
  {
    v23 = 5;
    goto LABEL_79;
  }
  *a6 = 0LL;
  if ( v22 != 11 )
  {
    if ( v22 < 0xC )
      goto LABEL_23;
    return (unsigned int)-2147024809;
  }
  v23 = 0;
LABEL_23:
  v24 = (unsigned __int16 *)CoTaskMemAlloc(0xEuLL);
  v25 = 0LL;
  v26 = v24;
  if ( !v24 )
    return (unsigned int)-2147024882;
  v24[6] = 0;
  *((_DWORD *)v24 + 1) = 970858884;
  *(_DWORD *)v24 = 65548;
  v27 = 1LL;
  *((_DWORD *)v24 + 2) = v23;
  *a6 = (struct _ITEMIDLIST_RELATIVE *)v24;
  if ( v21 )
  {
    v28 = 0LL;
    v53 = 0LL;
    v10 = -2147024809;
    if ( !*v24 )
      goto LABEL_95;
    if ( *((_DWORD *)v24 + 1) == 970858884 && v24[1] == 1 && *((_DWORD *)v24 + 2) < 0xCu )
    {
      v29 = CControlPanelFolder_CreateInstance(
              *((unsigned int *)v24 + 2),
              0LL,
              &GUID_000214e6_0000_0000_c000_000000000046,
              &v54);
      v25 = 0LL;
      v10 = v29;
      if ( v29 >= 0 )
      {
        v30 = (void *)*((_QWORD *)this + 6);
        v31 = (unsigned __int16 *)((char *)v26 + *v26);
        Src = v30;
        if ( v30 )
        {
          v32 = v30;
          v33 = 2;
          do
          {
            if ( !*v32 )
              break;
            v33 += (unsigned __int16)*v32;
            v32 = (_WORD *)((char *)v32 + (unsigned __int16)*v32);
          }
          while ( v32 );
          v34 = (_DWORD)v31 - (_DWORD)v26;
          if ( v33 + (_DWORD)v31 - (_DWORD)v26 < v33 )
          {
            v10 = -2147024362;
          }
          else
          {
            Size = v33 + v34;
            v35 = (char *)CoTaskMemAlloc(v33 + (_DWORD)v31 - (_DWORD)v26);
            v36 = v35;
            if ( v35 )
            {
              memset_0(v35, 0, Size);
              memcpy_0(v36, Src, v33 - 2);
              memcpy_0(&v36[v33 - 2], v26, v34);
              v37 = v54;
              if ( (int)(**v54)(v54, &GUID_000214ea_0000_0000_c000_000000000046, (size_t *)&Src) < 0 )
              {
                v10 = (**v37)(v37, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &Size);
                if ( v10 >= 0 )
                {
                  v10 = (*(__int64 (__fastcall **)(size_t, char *))(*(_QWORD *)Size + 32LL))(Size, v36);
                  (*(void (__fastcall **)(size_t))(*(_QWORD *)Size + 16LL))(Size);
                }
              }
              else
              {
                v10 = (*(__int64 (__fastcall **)(void *, char *))(*(_QWORD *)Src + 32LL))(Src, v36);
                (*(void (__fastcall **)(void *))(*(_QWORD *)Src + 16LL))(Src);
              }
              if ( v10 >= 0 )
              {
                if ( v31 && *v31 )
                {
                  v38 = a3;
                  v10 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, size_t *), _WORD *, struct IBindCtx *, GUID *, __int64 *))(*v54)[5])(
                          v54,
                          v31,
                          a3,
                          &GUID_000214e6_0000_0000_c000_000000000046,
                          &v53);
                  goto LABEL_42;
                }
                v10 = (**v54)(v54, &GUID_000214e6_0000_0000_c000_000000000046, (size_t *)&v53);
              }
              v38 = a3;
LABEL_42:
              CoTaskMemFree(v36);
              v7 = a7;
LABEL_43:
              ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, size_t *)))(*v54)[2])(v54);
              v28 = v53;
              v25 = 0LL;
              v21 = v50;
LABEL_44:
              if ( v10 >= 0 )
              {
                v10 = (*(__int64 (__fastcall **)(__int64, HWND, struct IBindCtx *, __int64, _QWORD, size_t *, unsigned int *))(*(_QWORD *)v28 + 24LL))(
                        v28,
                        a2,
                        v38,
                        v21,
                        0LL,
                        &Size,
                        v7);
                if ( v10 >= 0 )
                {
                  v39 = (void *)Size;
                  v40 = *a6;
                  if ( Size && v40 )
                  {
                    v41 = *a6;
                    v42 = 2;
                    do
                    {
                      if ( !*(_WORD *)v41 )
                        break;
                      v42 += *(unsigned __int16 *)v41;
                      v41 = (struct _ITEMIDLIST_RELATIVE *)((char *)v41 + *(unsigned __int16 *)v41);
                    }
                    while ( v41 );
                    v43 = (unsigned int)(v42 - 2);
                    v44 = (_WORD *)Size;
                    do
                    {
                      if ( !*v44 )
                        break;
                      v12 += (unsigned __int16)*v44;
                      v44 = (_WORD *)((char *)v44 + (unsigned __int16)*v44);
                    }
                    while ( v44 );
                    v45 = (char *)CoTaskMemAlloc(v12 + (unsigned int)v43);
                    v46 = v45;
                    if ( v45 )
                    {
                      memset_0(v45, 0, v12 + (unsigned int)v43);
                      memcpy_0(v46, v40, (unsigned int)v43);
                      memcpy_0(&v46[v43], v39, v12);
                    }
                    *a6 = (struct _ITEMIDLIST_RELATIVE *)v46;
                    CoTaskMemFree(v40);
                    CoTaskMemFree(v39);
                    v10 = v46 == 0LL ? 0x8007000E : 0;
                  }
                  else
                  {
                    v10 = 0;
                    if ( !v40 )
                    {
                      if ( Size )
                        *a6 = (struct _ITEMIDLIST_RELATIVE *)Size;
                      else
                        v10 = -2147024809;
                    }
                  }
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
                if ( v10 >= 0 )
                  return (unsigned int)v10;
              }
LABEL_95:
              Pidl_Set(a6, 0LL, v25, v27);
              return (unsigned int)v10;
            }
            v10 = -2147024882;
          }
          v7 = a7;
        }
        else
        {
          v10 = -2147024809;
        }
        v38 = a3;
        goto LABEL_43;
      }
      v28 = v53;
    }
    v38 = a3;
    goto LABEL_44;
  }
  v10 = 0;
  if ( a7 && *a7 )
    *a7 &= 0xA0000004;
  return (unsigned int)v10;
}
