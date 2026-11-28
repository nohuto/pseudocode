/*
 * XREFs of ?_InitializeFromLocation@CSearchConnectorFolder@@AEAAJPEAUILocationDescription@@@Z @ 0x1806282D0
 * Callers:
 *     ?Initialize@CSearchConnectorFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180628180 (-Initialize@CSearchConnectorFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     WrapLocationWithLibraryDescription @ 0x180646C64 (WrapLocationWithLibraryDescription.c)
 */

__int64 __fastcall CSearchConnectorFolder::_InitializeFromLocation(
        CSearchConnectorFolder *this,
        struct ILocationDescription *a2)
{
  HRESULT v4; // ebx
  LPBC ppbc; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h] BYREF

  v4 = CreateBindCtx(0, &ppbc);
  if ( v4 >= 0 )
  {
    v4 = WrapLocationWithLibraryDescription(a2, &v8);
    if ( v4 >= 0 )
    {
      v4 = ((__int64 (__fastcall *)(LPBC, const wchar_t *, __int64))ppbc->lpVtbl->RegisterObjectParam)(
             ppbc,
             L"InitWithSubLocationLibraryDescription",
             v8);
      if ( v4 >= 0 )
      {
        v4 = SHWeakQueryInterface(
               ((unsigned __int64)this + 32) & -(__int64)(this != 0LL),
               *((_QWORD *)this + 6),
               &GUID_cef04fdf_fe72_11d2_87a5_00c04f6837cf,
               &v7);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(__int64, LPBC, _QWORD, _QWORD))(*(_QWORD *)v7 + 48LL))(
                 v7,
                 ppbc,
                 *((_QWORD *)this + 7),
                 0LL);
          SHWeakReleaseInterface(((unsigned __int64)this + 32) & -(__int64)(this != 0LL), &v7);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  return (unsigned int)v4;
}
