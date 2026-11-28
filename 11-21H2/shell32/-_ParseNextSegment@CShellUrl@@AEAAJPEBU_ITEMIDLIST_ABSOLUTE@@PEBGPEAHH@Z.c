/*
 * XREFs of ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1803AD170
 * Callers:
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x1803AD6B0 (-_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1803AD730 (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x18002272C (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180070AFC (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ILClone @ 0x18008BDB0 (ILClone.c)
 *     SHBindToObject @ 0x18008BEC0 (SHBindToObject.c)
 *     ILRemoveLastID @ 0x1800BA9B0 (ILRemoveLastID.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     IsSpecialFolderChild @ 0x18017828E (IsSpecialFolderChild.c)
 *     ?ILIsRooted@@YAHPEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803AB11C (-ILIsRooted@@YAHPEFBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1803AC2DC (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAPEAU3@PEBGPEAPEBGK@Z @ 0x1803AC350 (-_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAP.c)
 *     ?_FixDriveDisplayName@@YAHPEBG0PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803AC57C (-_FixDriveDisplayName@@YAHPEBG0PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z @ 0x1803ACA64 (-_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z.c)
 *     ?_IsDotDotSegment@CShellUrl@@AEAAHPEBG@Z @ 0x1803ACC14 (-_IsDotDotSegment@CShellUrl@@AEAAHPEBG@Z.c)
 *     ?_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803ACC4C (-_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1803AD730 (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z @ 0x1803AE138 (-_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z.c)
 */

__int64 __fastcall CShellUrl::_ParseNextSegment(
        CShellUrl *this,
        ITEMIDLIST *a2,
        const unsigned __int16 *a3,
        struct IShellFolder *a4,
        int a5)
{
  int *v5; // r12
  int v9; // r15d
  CShellUrl *v10; // rcx
  int CanContinue; // ebx
  ITEMIDLIST *v12; // rax
  const struct _ITEMIDLIST_ABSOLUTE *v13; // rsi
  int v15; // r13d
  int v16; // eax
  struct IBindCtx *v17; // r8
  void *v18; // rcx
  CShellUrl *v19; // rcx
  unsigned __int16 *v20; // r15
  int NextPossibleSegment; // r12d
  int v22; // eax
  int v23; // eax
  const unsigned __int16 *v24; // r8
  unsigned __int16 *v25; // r9
  CShellUrl *v26; // rcx
  const struct _ITEMIDLIST_ABSOLUTE *v27; // r15
  unsigned __int16 *v28; // rbx
  unsigned int ppv; // [rsp+20h] [rbp-51h]
  unsigned __int16 *v30; // [rsp+40h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-29h] BYREF
  struct IShellFolder *v32; // [rsp+50h] [rbp-21h] BYREF
  struct _ITEMID_CHILD *v33; // [rsp+58h] [rbp-19h] BYREF
  LPCWSTR pszPath; // [rsp+60h] [rbp-11h] BYREF
  unsigned __int16 *v35; // [rsp+68h] [rbp-9h] BYREF

  v5 = (int *)a4;
  v32 = a4;
  v9 = 0;
  CanContinue = CShellUrl::_CanContinue(this);
  if ( CanContinue >= 0 )
  {
    CanContinue = -2147467259;
    if ( !a2 || !a3 )
      return 2147942487LL;
    if ( (unsigned int)CShellUrl::_IsDotDotSegment(v10, a3) )
    {
      v12 = ILClone(a2);
      v13 = (const struct _ITEMIDLIST_ABSOLUTE *)v12;
      if ( v12 && v12->mkid.cb )
      {
        ILRemoveLastID(v12);
        CanContinue = CShellUrl::_ParseSeparator(this, v13, a3 + 2, v5, a5);
        CoTaskMemFree(v13);
      }
      goto LABEL_8;
    }
    v35 = 0LL;
    v15 = 0;
    LOBYTE(v16) = ILIsRooted((const struct _ITEMIDLIST_ABSOLUTE *)a2);
    if ( !v16 )
    {
      if ( (unsigned int)IsSpecialFolderChild(a2, 17, 0) )
      {
        if ( !(unsigned int)SHGetAttributesWithBindCtx(0LL, (const struct _ITEMIDLIST_RELATIVE *)a2, v17, 1342177280) )
          goto LABEL_35;
      }
      else if ( !(unsigned int)IsSpecialFolderChild(a2, 18, 0) || (unsigned int)CShellUrl::_IsNetworkServer(this, a2) )
      {
        goto LABEL_35;
      }
      v9 = 1;
      if ( (int)CShellUrl::_CanContinue(this) >= 0 )
      {
        CanContinue = _AllocArray<unsigned short,CTLocalAllocPolicy>(v18, 0x40u, 0x105uLL, (void **)&pszPath);
        if ( CanContinue >= 0 )
        {
          v20 = (unsigned __int16 *)pszPath;
          while ( 1 )
          {
            ++v15;
            NextPossibleSegment = CShellUrl::_GetNextPossibleSegment(
                                    v19,
                                    a3,
                                    (const unsigned __int16 **)&v35,
                                    v20,
                                    ppv,
                                    1);
            if ( !NextPossibleSegment )
            {
              v22 = CShellUrl::_QuickParse(this, (const struct _ITEMIDLIST_ABSOLUTE *)a2, v20, v35, (int *)v32, a5);
              CanContinue = v22;
              if ( ((v22 + 2147024894) & 0xFFFFFFFC) != 0 || v22 == -2147024892 )
              {
                if ( !v22 )
                  goto LABEL_30;
                if ( v15 != 1 )
                  goto LABEL_30;
                if ( !PathIsUNCServerShareW(v20) )
                  goto LABEL_30;
                v35 = 0LL;
                NextPossibleSegment = CShellUrl::_GetNextPossibleSegment(
                                        v26,
                                        a3,
                                        (const unsigned __int16 **)&v35,
                                        v20,
                                        ppv,
                                        0);
                if ( NextPossibleSegment )
                  goto LABEL_30;
                v25 = v35;
                v24 = v20;
              }
              else
              {
                v23 = lstrlenW(a3);
                v24 = a3;
                v25 = (unsigned __int16 *)&a3[v23];
              }
              CanContinue = CShellUrl::_QuickParse(
                              this,
                              (const struct _ITEMIDLIST_ABSOLUTE *)a2,
                              v24,
                              v25,
                              (int *)v32,
                              a5);
            }
LABEL_30:
            if ( CanContinue >= 0
              || NextPossibleSegment == 1
              || CanContinue == -2147024891
              || (int)CShellUrl::_CanContinue(this) < 0 )
            {
              LocalFree(v20);
              v5 = (int *)v32;
              v9 = 1;
              break;
            }
          }
        }
      }
    }
LABEL_35:
    if ( (int)CShellUrl::_CanContinue(this) >= 0
      && (!v9 || CanContinue < 0)
      && SHBindToObject(0LL, a2, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&v32) >= 0 )
    {
      if ( !((unsigned int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, LPCWSTR *))v32->lpVtbl->EnumObjects)(
              v32,
              0LL,
              8416LL,
              &pszPath) )
      {
        while ( (int)CShellUrl::_CanContinue(this) >= 0
             && CanContinue < 0
             && !(*(unsigned int (__fastcall **)(LPCWSTR, __int64, struct _ITEMID_CHILD **, unsigned __int16 **))(*(_QWORD *)pszPath + 24LL))(
                   pszPath,
                   1LL,
                   &v33,
                   &v35)
             && (_DWORD)v35 )
        {
          v30 = 0LL;
          if ( (int)CShellUrl::_CheckItem(
                      this,
                      v32,
                      a2,
                      (const ITEMIDLIST *)v33,
                      (struct _ITEMIDLIST_ABSOLUTE **)&pv,
                      a3,
                      (const unsigned __int16 **)&v30,
                      0x8000u) >= 0
            || (int)CShellUrl::_CheckItem(
                      this,
                      v32,
                      a2,
                      (const ITEMIDLIST *)v33,
                      (struct _ITEMIDLIST_ABSOLUTE **)&pv,
                      a3,
                      (const unsigned __int16 **)&v30,
                      0x8001u) >= 0
            || (CanContinue = CShellUrl::_CheckItem(
                                this,
                                v32,
                                a2,
                                (const ITEMIDLIST *)v33,
                                (struct _ITEMIDLIST_ABSOLUTE **)&pv,
                                a3,
                                (const unsigned __int16 **)&v30,
                                1u),
                CanContinue >= 0) )
          {
            v27 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
            v28 = v30;
            if ( (unsigned int)_FixDriveDisplayName(a3, (char *)v30, (const struct _ITEMIDLIST_ABSOLUTE *)pv) )
              --v28;
            CanContinue = CShellUrl::_ParseSeparator(this, v27, v28, v5, a5);
            CoTaskMemFree(v27);
          }
          CoTaskMemFree(v33);
        }
        (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)pszPath + 16LL))(pszPath);
      }
      ((void (__fastcall *)(struct IShellFolder *))v32->lpVtbl->Release)(v32);
    }
  }
LABEL_8:
  if ( (int)CShellUrl::_CanContinue(this) < 0 )
    return (unsigned int)-2147023673;
  return (unsigned int)CanContinue;
}
