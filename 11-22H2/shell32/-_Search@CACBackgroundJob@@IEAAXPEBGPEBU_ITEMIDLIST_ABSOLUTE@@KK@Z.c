/*
 * XREFs of ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x1805B622C
 * Callers:
 *     ?GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z @ 0x1805B54A0 (-GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     DPA_Create @ 0x180088EF8 (DPA_Create.c)
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Next@CACBackgroundJob@@IEAAJPEAGKPEAK@Z @ 0x1801D6E10 (-_Next@CACBackgroundJob@@IEAAJPEAGKPEAK@Z.c)
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18025ED48 (-IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z @ 0x1805B5620 (-GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z.c)
 *     ?MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z @ 0x1805B5714 (-MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z.c)
 *     ?_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z @ 0x1805B5B30 (-_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z.c)
 *     ?_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z @ 0x1805B5D20 (-_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z.c)
 *     ?_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z @ 0x1805B5FA4 (-_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z.c)
 */

void __fastcall CACBackgroundJob::_Search(
        CACBackgroundJob *this,
        const unsigned __int16 *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        __int16 a4,
        unsigned int a5)
{
  int v5; // r13d
  char v10; // al
  int v11; // r12d
  struct IUnknown *v12; // rcx
  struct _DPA *v13; // rsi
  int v14; // ebx
  WCHAR *v15; // rdi
  DWORD v16; // eax
  __int64 v17; // r8
  CACBackgroundJob *v18; // rcx
  const WCHAR *v19; // rbx
  CACBackgroundJob *v20; // rcx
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
  int v31; // [rsp+30h] [rbp-D0h]
  unsigned int v32; // [rsp+34h] [rbp-CCh] BYREF
  int nChar; // [rsp+38h] [rbp-C8h]
  int v34; // [rsp+3Ch] [rbp-C4h]
  __int64 v35; // [rsp+40h] [rbp-C0h]
  __int64 v36; // [rsp+48h] [rbp-B8h]
  __int64 v37; // [rsp+50h] [rbp-B0h]
  unsigned int v38; // [rsp+58h] [rbp-A8h] BYREF
  DWORD pcchPath; // [rsp+5Ch] [rbp-A4h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF

  if ( !a2 )
    return;
  v5 = 0;
  if ( *a2 != 1 || (v36 = 1LL, a2[1]) )
    v36 = 0LL;
  if ( (a4 & 8) == 0 || (v35 = 1LL, !(unsigned int)CACBackgroundJob::MatchesSpecialPrefix(a2)) )
    v35 = 0LL;
  if ( (a4 & 2) == 0 || (v37 = 1LL, (a4 & 1) != 0) )
    v37 = 0LL;
  v10 = a4;
  v11 = a4 & 0x100;
  v34 = v10 & 0x80;
  if ( !*((_QWORD *)this + 1) )
    return;
  if ( a3 )
  {
    v12 = (struct IUnknown *)*((_QWORD *)this + 3);
    if ( v12 )
      IUnknown_SetIDList(v12, a3);
  }
  if ( (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 40LL))(*((_QWORD *)this + 1)) >= 0 )
  {
    v13 = DPA_Create(50);
    if ( !v13 )
      return;
    v32 = 0;
    CACBackgroundJob::_DoExpand(this, (const struct _GUID *)a2);
    v14 = lstrlenW(a2);
    nChar = v14;
    v15 = (WCHAR *)LocalAlloc(0x40u, 0x1048uLL);
    if ( !v15 )
      goto LABEL_61;
    v16 = WaitForSingleObject(*((HANDLE *)this + 4), 0);
    while ( 1 )
    {
      if ( v16 != 258 || (v32 & 1) != 0 || v5 )
      {
        LocalFree(v15);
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
          *v27 = v32;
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
      v31 = CACBackgroundJob::_Next(this, (char *)v15, v17, &v38);
      v5 = v31;
      if ( !v31 )
        break;
LABEL_58:
      v16 = WaitForSingleObject(*((HANDLE *)this + 4), 0);
      v14 = nChar;
    }
    if ( v36
      || v11
      || !StrCmpNIW(v15, a2, v14) && (v35 == v31 || !(unsigned int)CACBackgroundJob::GetSpecialPrefixLen(v15)) )
    {
      v21 = 0;
    }
    else
    {
      if ( v37 != v31 )
        goto LABEL_44;
      v19 = v15;
      if ( !StrCmpNW(v15, L"http://", 7) )
        v19 = v15 + 7;
      if ( !StrCmpNW(v15, L"https://", 8) || !StrCmpNW(v15, L"file:///", 8) )
        v19 += 8;
      if ( v19 == v15
        || StrCmpNIW(v19, a2, nChar)
        || v35 != v31 && (unsigned int)CACBackgroundJob::GetSpecialPrefixLen(v19) )
      {
LABEL_41:
        if ( !StrCmpNW(v19, L"www.", 4) && !StrCmpNIW(v19 + 4, a2, nChar) )
          CACBackgroundJob::_AddToList(v18, v15, ((char *)v19 - (char *)v15 + 8) >> 1, v38, v13, &v32);
LABEL_44:
        if ( v34 )
        {
          if ( *a2 != 34 )
          {
            for ( i = v15; ; i = v23 + 1 )
            {
              v23 = StrStrIW(i, a2);
              if ( !v23 )
                break;
              v18 = (CACBackgroundJob *)*(v23 - 1);
              LOWORD(v18) = (_WORD)v18 - 32;
              if ( ((unsigned __int16)v18 & 0xFFFD) == 0 )
              {
                v24 = v38 + 1;
                v21 = 0;
                goto LABEL_56;
              }
            }
            goto LABEL_57;
          }
          v21 = 1;
          goto LABEL_55;
        }
LABEL_57:
        v5 = 0;
        goto LABEL_58;
      }
      if ( !StrCmpNICW(v15, L"file:///", 8) )
      {
        pcchPath = 260;
        if ( PathCreateFromUrlW(v15, pszPath, &pcchPath, 0) >= 0 )
        {
          CACBackgroundJob::_AddToList(v20, pszPath, 0, v38, v13, &v32);
          v5 = 1;
        }
        if ( v5 )
          goto LABEL_57;
        goto LABEL_41;
      }
      v21 = v19 - v15;
    }
LABEL_55:
    v24 = v38;
LABEL_56:
    CACBackgroundJob::_AddToList(v18, v15, v21, v24, v13, &v32);
    goto LABEL_57;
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
