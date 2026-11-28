/*
 * XREFs of ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x18051E2E0
 * Callers:
 *     ?GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z @ 0x18051D544 (-GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Create @ 0x18009BDB0 (DPA_Create.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180108B54 (-IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Next@CACBackgroundJob@@IEAAJPEAGKPEAK@Z @ 0x1801759F0 (-_Next@CACBackgroundJob@@IEAAJPEAGKPEAK@Z.c)
 *     ?GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z @ 0x18051D6C4 (-GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z.c)
 *     ?MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z @ 0x18051D7B8 (-MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z.c)
 *     ?_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z @ 0x18051DBD0 (-_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z.c)
 *     ?_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z @ 0x18051DDC0 (-_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z.c)
 *     ?_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z @ 0x18051E094 (-_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z.c)
 */

void __fastcall CACBackgroundJob::_Search(
        CACBackgroundJob *this,
        const unsigned __int16 *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        __int16 a4,
        unsigned int a5)
{
  __int64 v9; // r13
  __int64 v10; // rcx
  int v11; // eax
  int v12; // r12d
  struct _DPA *v13; // rsi
  WCHAR *v14; // rdi
  int v15; // ebx
  DWORD v16; // eax
  __int64 v17; // r8
  CACBackgroundJob *v18; // rcx
  const WCHAR *v19; // rbx
  WCHAR *v20; // rdx
  int v21; // r8d
  const WCHAR *i; // rcx
  PWSTR v23; // rax
  unsigned int v24; // r9d
  CACBackgroundJob *v25; // rcx
  UINT v26; // ebx
  _DWORD *v27; // rax
  struct _DPA *v28; // rcx
  HDPA v29; // rbx
  UINT v30; // eax
  unsigned int v31; // [rsp+30h] [rbp-D0h] BYREF
  int nChar; // [rsp+34h] [rbp-CCh]
  int v33; // [rsp+38h] [rbp-C8h]
  int v34; // [rsp+3Ch] [rbp-C4h]
  __int64 v35; // [rsp+40h] [rbp-C0h]
  __int64 v36; // [rsp+48h] [rbp-B8h]
  unsigned int v37; // [rsp+50h] [rbp-B0h] BYREF
  DWORD pcchPath[3]; // [rsp+54h] [rbp-ACh] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF

  if ( !a2 )
    return;
  if ( *a2 != 1 || (v35 = 1LL, a2[1]) )
    v35 = 0LL;
  if ( (a4 & 8) == 0 || (v9 = 1LL, !(unsigned int)CACBackgroundJob::MatchesSpecialPrefix(a2)) )
    v9 = 0LL;
  if ( (a4 & 2) == 0 || (v36 = 1LL, (a4 & 1) != 0) )
    v36 = 0LL;
  v10 = *((_QWORD *)this + 1);
  v11 = a4 & 0x80;
  v12 = a4 & 0x100;
  v33 = v11;
  if ( !v10 )
    return;
  if ( a3 && *((_QWORD *)this + 3) )
  {
    IUnknown_SetIDList(*((struct IUnknown **)this + 3), a3);
    v10 = *((_QWORD *)this + 1);
  }
  if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v10 + 40LL))(v10) >= 0 )
  {
    v13 = DPA_Create(50);
    if ( !v13 )
      return;
    v31 = 0;
    CACBackgroundJob::_DoExpand(this, (const struct _GUID *)a2);
    nChar = lstrlenW(a2);
    v14 = (WCHAR *)LocalAlloc(0x40u, 0x1048uLL);
    if ( !v14 )
      goto LABEL_61;
    v15 = 0;
    v16 = WaitForSingleObject(*((HANDLE *)this + 4), 0);
    while ( 1 )
    {
      if ( v16 != 258 || (v31 & 1) != 0 || v15 )
      {
        LocalFree(v14);
LABEL_61:
        if ( WaitForSingleObject(*((HANDLE *)this + 4), 0) != 258 )
        {
          DPA_DestroyCallback(v13, (PFNDAENUMCALLBACK)CAutoComplete::_DPADestroyCallback, 0LL);
          ResetEvent(*((HANDLE *)this + 4));
          return;
        }
        CACBackgroundJob::_MungeACList(v25, v13);
        v26 = RegisterWindowMessageA("AC_SearchComplete");
        if ( !v26 )
          goto LABEL_67;
        v27 = operator new(8uLL);
        if ( v27 )
        {
          *v27 = v31;
          v27[1] = a5;
        }
        if ( !PostMessageW(*(HWND *)this, v26, (WPARAM)v27, (LPARAM)v13) )
        {
LABEL_67:
          v28 = v13;
          goto LABEL_72;
        }
        return;
      }
      v34 = CACBackgroundJob::_Next(this, (char *)v14, v17, &v37);
      if ( !v34 )
      {
        if ( v35
          || v12
          || !StrCmpNIW(v14, a2, nChar) && (!v9 || !(unsigned int)CACBackgroundJob::GetSpecialPrefixLen(v14)) )
        {
          v20 = v14;
LABEL_55:
          v21 = 0;
LABEL_56:
          v24 = v37;
LABEL_57:
          CACBackgroundJob::_AddToList(v18, v20, v21, v24, v13, &v31);
          goto LABEL_58;
        }
        if ( !v36 )
        {
          v19 = v14;
          if ( !StrCmpNW(v14, L"http://", 7) )
            v19 = v14 + 7;
          if ( !StrCmpNW(v14, L"https://", 8) || !StrCmpNW(v14, L"file:///", 8) )
            v19 += 8;
          if ( v19 != v14
            && !StrCmpNIW(v19, a2, nChar)
            && (!v9 || !(unsigned int)CACBackgroundJob::GetSpecialPrefixLen(v19)) )
          {
            if ( StrCmpNICW(v14, L"file:///", 8) )
            {
              v21 = v19 - v14;
              goto LABEL_41;
            }
            pcchPath[0] = 260;
            if ( PathCreateFromUrlW(v14, pszPath, pcchPath, 0) >= 0 )
            {
              v20 = pszPath;
              goto LABEL_55;
            }
          }
          if ( !StrCmpNW(v19, L"www.", 4) && !StrCmpNIW(v19 + 4, a2, nChar) )
            CACBackgroundJob::_AddToList(v18, v14, ((char *)v19 - (char *)v14 + 8) >> 1, v37, v13, &v31);
        }
        if ( !v33 )
          goto LABEL_58;
        if ( *a2 == 34 )
        {
          v21 = 1;
LABEL_41:
          v20 = v14;
          goto LABEL_56;
        }
        for ( i = v14; ; i = v23 + 1 )
        {
          v23 = StrStrIW(i, a2);
          if ( !v23 )
            break;
          v18 = (CACBackgroundJob *)*(v23 - 1);
          LOWORD(v18) = (_WORD)v18 - 32;
          if ( ((unsigned __int16)v18 & 0xFFFD) == 0 )
          {
            v20 = v14;
            v24 = v37 + 1;
            v21 = 0;
            goto LABEL_57;
          }
        }
      }
LABEL_58:
      v16 = WaitForSingleObject(*((HANDLE *)this + 4), 0);
      v15 = v34;
    }
  }
  v29 = DPA_Create(1);
  if ( v29 )
  {
    v30 = RegisterWindowMessageA("AC_SearchComplete");
    if ( !v30 || !PostMessageW(*(HWND *)this, v30, 0LL, (LPARAM)v29) )
    {
      v28 = v29;
LABEL_72:
      DPA_DestroyCallback(v28, (PFNDAENUMCALLBACK)CAutoComplete::_DPADestroyCallback, 0LL);
    }
  }
}
