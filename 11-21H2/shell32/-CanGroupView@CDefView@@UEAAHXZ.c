/*
 * XREFs of ?CanGroupView@CDefView@@UEAAHXZ @ 0x18004E2C0
 * Callers:
 *     ?_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z @ 0x18004E21C (-_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z.c)
 *     ?ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z @ 0x1802222F0 (-ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z.c)
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18023D790 (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x18005C170 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     GetRootLibraryFromItemOrSearch @ 0x18059C450 (GetRootLibraryFromItemOrSearch.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::CanGroupView(CDefView *this)
{
  int v2; // eax
  __int64 v3; // rcx
  int v4; // eax
  struct IShellItem *v5; // rsi
  __int64 v6; // rcx
  unsigned int v7; // ebx
  int v8; // eax
  BOOL v9; // r14d
  BOOL v10; // r14d
  int (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // rcx
  int v12; // edi
  __int64 v13; // rcx
  BOOL v15; // r14d
  __int64 v16; // rax
  __int64 v17; // [rsp+30h] [rbp-40h] BYREF
  __int64 v18; // [rsp+38h] [rbp-38h] BYREF
  __int64 v19; // [rsp+40h] [rbp-30h]
  _BYTE v20[16]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v21; // [rsp+58h] [rbp-18h]
  __int64 v22; // [rsp+60h] [rbp-10h]

  v2 = *((_DWORD *)this + 102);
  if ( (v2 & 0x10000000) != 0
    || (v2 & 0x20000000) == 0 && IViewSettings_GetViewMode(*((struct IViewSettings **)this + 116)) == FVM_LIST )
  {
    return 0;
  }
  v3 = *((_QWORD *)this + 116);
  v4 = 0;
  LODWORD(v18) = 0;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 64LL))(v3, &v18);
    v4 = v18;
  }
  if ( (v4 & 0x100000) != 0 )
    return 0;
  v5 = (struct IShellItem *)*((_QWORD *)this + 42);
  v19 = 0LL;
  v6 = 0LL;
  v18 = 0LL;
  v7 = 1;
  v9 = 0;
  if ( v5 )
  {
    v8 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))v5->lpVtbl->BindToHandler)(
           v5,
           0LL,
           &BHID_SFViewObject,
           &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
           &v18);
    v6 = v18;
    if ( v8 >= 0 )
      v9 = 1;
  }
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  v10 = v9 && (int)GetRootLibraryFromItemOrSearch(v5) >= 0;
  if ( v19 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  if ( v10 )
  {
    v15 = 1;
    if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))v5->lpVtbl->BindToHandler)(
           v5,
           0LL,
           &BHID_SFViewObject,
           &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
           &v17) < 0 )
      return 0;
    if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v17 + 24LL))(v17, v20) >= 0 )
    {
      v16 = TOPVIEWID_ByFolder - v21;
      if ( (_QWORD)TOPVIEWID_ByFolder == v21 )
        v16 = *((_QWORD *)&TOPVIEWID_ByFolder + 1) - v22;
      v15 = v16 != 0;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    if ( v15 )
      return 0;
  }
  v11 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 56);
  if ( v11 )
  {
    v18 = 0LL;
    if ( (**v11)(v11, &GUID_7b88ea95_1c91_42aa_bae5_6d730cbec794, &v18) < 0 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
      return v7;
    }
    v12 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 24LL))(v18, 1LL);
    v13 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    if ( !v12 )
      return 0;
  }
  return v7;
}
