/*
 * XREFs of ?CanGroupView@CDefView@@UEAAHXZ
 * Callers:
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z
 *     ?_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z
 *     ?ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     GetRootLibraryFromItemOrSearch
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::CanGroupView(CDefView *this)
{
  int v2; // eax
  struct IViewSettings **v3; // rbx
  struct IViewSettings *v4; // rcx
  int v5; // eax
  IUnknown *v6; // rsi
  __int64 v7; // rcx
  unsigned int v8; // ebx
  int v9; // eax
  BOOL v10; // r14d
  BOOL v11; // r14d
  int (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rcx
  int v13; // edi
  __int64 v14; // rcx
  BOOL v16; // r14d
  __int64 v17; // [rsp+30h] [rbp-40h] BYREF
  __int64 v18; // [rsp+38h] [rbp-38h] BYREF
  IUnknown *v19; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v20[16]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v21; // [rsp+58h] [rbp-18h] BYREF

  v2 = *((_DWORD *)this + 116);
  if ( (v2 & 0x10000000) != 0 )
  {
    return 0;
  }
  v3 = (struct IViewSettings **)((char *)this + 952);
  if ( (v2 & 0x20000000) == 0 && (unsigned int)IViewSettings_GetViewMode(*v3) == 3 )
  {
    return 0;
  }
  v4 = *v3;
  v5 = 0;
  LODWORD(v18) = 0;
  if ( v4 )
  {
    (*(void (__fastcall **)(struct IViewSettings *, __int64 *))(*(_QWORD *)v4 + 64LL))(v4, &v18);
    v5 = v18;
  }
  if ( (v5 & 0x100000) != 0 )
  {
    return 0;
  }
  v6 = (IUnknown *)*((_QWORD *)this + 49);
  v19 = 0LL;
  v7 = 0LL;
  v18 = 0LL;
  v8 = 1;
  v10 = 0;
  if ( v6 )
  {
    v9 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, __int64 *))v6->lpVtbl[1].QueryInterface)(
           v6,
           0LL,
           &BHID_SFViewObject,
           &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
           &v18);
    v7 = v18;
    if ( v9 >= 0 )
    {
      v10 = 1;
    }
  }
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v11 = v10 && (int)GetRootLibraryFromItemOrSearch(v6, &v19) >= 0;
  if ( v19 )
  {
    ((void (__fastcall *)(IUnknown *))v19->lpVtbl->Release)(v19);
  }
  if ( v11 )
  {
    v16 = 1;
    if ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, __int64 *))v6->lpVtbl[1].QueryInterface)(
           v6,
           0LL,
           &BHID_SFViewObject,
           &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
           &v17) < 0 )
    {
      return 0;
    }
    if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v17 + 24LL))(v17, v20) >= 0 )
    {
      v16 = !IsEqualGUID(&TOPVIEWID_ByFolder, &v21);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    if ( v16 )
    {
      return 0;
    }
  }
  v12 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 63);
  if ( v12 )
  {
    v18 = 0LL;
    if ( (**v12)(v12, &GUID_7b88ea95_1c91_42aa_bae5_6d730cbec794, &v18) < 0 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
      return v8;
    }
    v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 24LL))(v18, 1LL);
    v14 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    if ( !v13 )
    {
      return 0;
    }
  }
  return v8;
}
