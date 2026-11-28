/*
 * XREFs of ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x18042E604
 * Callers:
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x18042EB5C (-_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x18042EBDC (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1800269CC (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180087D44 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180090690 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ILRemoveLastID @ 0x1800919C0 (ILRemoveLastID.c)
 *     ILClone @ 0x1800933E0 (ILClone.c)
 *     SHBindToObject @ 0x1800934F0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1801C0BB2 (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_SHIsRooted@@YAPEFBU_IDREGITEM@@PEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801C0CF0 (-_SHIsRooted@@YAPEFBU_IDREGITEM@@PEFBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     IsSpecialFolderChild @ 0x1801DBCF6 (IsSpecialFolderChild.c)
 *     ?_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAPEAU3@PEBGPEAPEBGK@Z @ 0x18042D794 (-_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAP.c)
 *     ?_FixDriveDisplayName@@YAHPEBG0PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18042DA9C (-_FixDriveDisplayName@@YAHPEBG0PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z @ 0x18042DEF8 (-_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z.c)
 *     ?_IsDotDotSegment@CShellUrl@@AEAAHPEBG@Z @ 0x18042E0A8 (-_IsDotDotSegment@CShellUrl@@AEAAHPEBG@Z.c)
 *     ?_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18042E0E0 (-_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x18042EBDC (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z @ 0x18042F624 (-_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z.c)
 */

__int64 __fastcall CShellUrl::_ParseNextSegment(
        CShellUrl *this,
        ITEMIDLIST *a2,
        const unsigned __int16 *a3,
        int *a4,
        int a5)
{
  CShellUrl *v9; // rcx
  int CanContinue; // ebx
  const struct _ITEMIDLIST_RELATIVE *v11; // rax
  const struct _ITEMIDLIST_ABSOLUTE *v12; // rsi
  ITEMIDLIST *v13; // rcx
  unsigned int v15; // r13d
  int v16; // r12d
  void *v17; // rcx
  struct IBindCtx *v18; // r8
  __int64 v19; // rcx
  CShellUrl *v20; // rcx
  unsigned __int16 *v21; // r15
  int NextPossibleSegment; // r13d
  int v23; // eax
  int v24; // eax
  const unsigned __int16 *v25; // r8
  const unsigned __int16 *v26; // r9
  bool v27; // sf
  CShellUrl *v28; // rcx
  int v29; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v30; // r15
  unsigned __int16 *v31; // rbx
  unsigned int ppv; // [rsp+20h] [rbp-51h]
  unsigned __int16 *v33; // [rsp+40h] [rbp-31h] BYREF
  int *v34; // [rsp+48h] [rbp-29h]
  LPVOID pv; // [rsp+50h] [rbp-21h] BYREF
  struct IShellFolder *v36; // [rsp+58h] [rbp-19h] BYREF
  struct _ITEMID_CHILD *v37; // [rsp+60h] [rbp-11h] BYREF
  LPCWSTR pszPath; // [rsp+68h] [rbp-9h] BYREF
  unsigned int v39; // [rsp+70h] [rbp-1h] BYREF

  v34 = a4;
  CanContinue = CShellUrl::_CanContinue(this);
  if ( CanContinue >= 0 )
  {
    CanContinue = -2147467259;
    if ( !a2 || !a3 )
      return 2147942487LL;
    if ( (unsigned int)CShellUrl::_IsDotDotSegment(v9, a3) )
    {
      v11 = (const struct _ITEMIDLIST_RELATIVE *)ILClone(a2);
      v12 = v11;
      if ( v11 && !(unsigned int)ILIsEmpty(v11) )
      {
        ILRemoveLastID(v13);
        CanContinue = CShellUrl::_ParseSeparator(this, v12, a3 + 2, a4, a5);
        CoTaskMemFree(v12);
      }
      goto LABEL_8;
    }
    v36 = 0LL;
    v15 = 0;
    v16 = 0;
    if ( !_SHIsRooted((const struct _ITEMIDLIST_ABSOLUTE *)a2) )
    {
      if ( (unsigned int)IsSpecialFolderChild(v17, 17, 0) )
      {
        v39 = 0;
        _GetAttributesFromFolderAndIDList(0LL, (const struct _ITEMIDLIST_RELATIVE *)a2, v18, 1342177280, &v39);
        LOBYTE(v16) = v39 != 0;
        if ( !v16 )
          goto LABEL_38;
      }
      else
      {
        if ( !(unsigned int)IsSpecialFolderChild(a2, 18, 0) || (unsigned int)CShellUrl::_IsNetworkServer(this, a2) )
          goto LABEL_38;
        v16 = 1;
      }
      if ( (int)CShellUrl::_CanContinue(this) >= 0 )
      {
        CanContinue = _AllocArray<unsigned short,CTLocalAllocPolicy>(v19, 64, 0x105uLL, &pszPath);
        if ( CanContinue >= 0 )
        {
          v21 = (unsigned __int16 *)pszPath;
          while ( 1 )
          {
            v39 = v15 + 1;
            NextPossibleSegment = CShellUrl::_GetNextPossibleSegment(
                                    v20,
                                    a3,
                                    (const unsigned __int16 **)&v36,
                                    v21,
                                    ppv,
                                    1);
            if ( !NextPossibleSegment )
            {
              v23 = CShellUrl::_QuickParse(
                      this,
                      (const struct _ITEMIDLIST_ABSOLUTE *)a2,
                      v21,
                      (const unsigned __int16 *)v36,
                      v34,
                      a5);
              CanContinue = v23;
              if ( v23 == -2147021872 )
                goto LABEL_37;
              if ( ((v23 + 2147024894) & 0xFFFFFFFC) == 0 && v23 != -2147024892 )
              {
                v24 = lstrlenW(a3);
                v25 = a3;
                v26 = &a3[v24];
LABEL_31:
                CanContinue = CShellUrl::_QuickParse(this, (const struct _ITEMIDLIST_ABSOLUTE *)a2, v25, v26, v34, a5);
                goto LABEL_32;
              }
              v27 = v23 < 0;
              if ( !v23 )
                goto LABEL_33;
              if ( v39 == 1 )
              {
                if ( PathIsUNCServerShareW(v21) )
                {
                  v36 = 0LL;
                  NextPossibleSegment = CShellUrl::_GetNextPossibleSegment(
                                          v28,
                                          a3,
                                          (const unsigned __int16 **)&v36,
                                          v21,
                                          ppv,
                                          0);
                  if ( !NextPossibleSegment )
                  {
                    v26 = (const unsigned __int16 *)v36;
                    v25 = v21;
                    goto LABEL_31;
                  }
                }
              }
            }
LABEL_32:
            v27 = CanContinue < 0;
LABEL_33:
            if ( v27 && NextPossibleSegment != 1 && CanContinue != -2147024891 )
            {
              v29 = CShellUrl::_CanContinue(this);
              v15 = v39;
              if ( v29 >= 0 )
                continue;
            }
LABEL_37:
            LocalFree(v21);
            break;
          }
        }
      }
    }
LABEL_38:
    if ( (int)CShellUrl::_CanContinue(this) >= 0
      && (!v16 || CanContinue < 0)
      && SHBindToObject(0LL, a2, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&v36) >= 0 )
    {
      if ( !((unsigned int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, LPCWSTR *))v36->lpVtbl->EnumObjects)(
              v36,
              0LL,
              8416LL,
              &pszPath) )
      {
        while ( (int)CShellUrl::_CanContinue(this) >= 0
             && CanContinue < 0
             && !(*(unsigned int (__fastcall **)(LPCWSTR, __int64, struct _ITEMID_CHILD **, unsigned int *))(*(_QWORD *)pszPath + 24LL))(
                   pszPath,
                   1LL,
                   &v37,
                   &v39)
             && v39 )
        {
          v33 = 0LL;
          if ( (int)CShellUrl::_CheckItem(
                      this,
                      v36,
                      a2,
                      (const ITEMIDLIST *)v37,
                      (struct _ITEMIDLIST_ABSOLUTE **)&pv,
                      a3,
                      (const unsigned __int16 **)&v33,
                      0x8000u) >= 0
            || (int)CShellUrl::_CheckItem(
                      this,
                      v36,
                      a2,
                      (const ITEMIDLIST *)v37,
                      (struct _ITEMIDLIST_ABSOLUTE **)&pv,
                      a3,
                      (const unsigned __int16 **)&v33,
                      0x8001u) >= 0
            || (CanContinue = CShellUrl::_CheckItem(
                                this,
                                v36,
                                a2,
                                (const ITEMIDLIST *)v37,
                                (struct _ITEMIDLIST_ABSOLUTE **)&pv,
                                a3,
                                (const unsigned __int16 **)&v33,
                                1u),
                CanContinue >= 0) )
          {
            v30 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
            v31 = v33;
            if ( (unsigned int)_FixDriveDisplayName(a3, (char *)v33, (const struct _ITEMIDLIST_ABSOLUTE *)pv) )
              --v31;
            CanContinue = CShellUrl::_ParseSeparator(this, v30, v31, v34, a5);
            CoTaskMemFree(v30);
          }
          CoTaskMemFree(v37);
        }
        (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)pszPath + 16LL))(pszPath);
      }
      ((void (__fastcall *)(struct IShellFolder *))v36->lpVtbl->Release)(v36);
    }
  }
LABEL_8:
  if ( (int)CShellUrl::_CanContinue(this) < 0 )
    return (unsigned int)-2147023673;
  return (unsigned int)CanContinue;
}
