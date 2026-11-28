/*
 * XREFs of ?_InitializeFromLocation@CSearchConnectorFolder@@AEAAJPEAUILocationDescription@@@Z @ 0x180579990
 * Callers:
 *     ?Initialize@CSearchConnectorFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180579840 (-Initialize@CSearchConnectorFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     WrapLocationWithLibraryDescription @ 0x18059D618 (WrapLocationWithLibraryDescription.c)
 */

__int64 __fastcall CSearchConnectorFolder::_InitializeFromLocation(
        CSearchConnectorFolder *this,
        struct ILocationDescription *a2)
{
  HRESULT Interface; // ebx
  LPBC ppbc; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h] BYREF

  Interface = CreateBindCtx(0, &ppbc);
  if ( Interface >= 0 )
  {
    Interface = WrapLocationWithLibraryDescription(a2, &v8);
    if ( Interface >= 0 )
    {
      Interface = ((__int64 (__fastcall *)(LPBC, const wchar_t *, __int64))ppbc->lpVtbl->RegisterObjectParam)(
                    ppbc,
                    L"InitWithSubLocationLibraryDescription",
                    v8);
      if ( Interface >= 0 )
      {
        Interface = SHWeakQueryInterface(
                      ((unsigned __int64)this + 32) & -(__int64)(this != 0LL),
                      *((_QWORD *)this + 6),
                      &GUID_cef04fdf_fe72_11d2_87a5_00c04f6837cf);
        if ( Interface >= 0 )
        {
          Interface = (*(__int64 (__fastcall **)(__int64, LPBC, _QWORD, _QWORD))(*(_QWORD *)v7 + 48LL))(
                        v7,
                        ppbc,
                        *((_QWORD *)this + 7),
                        0LL);
          SHWeakReleaseInterface((char *)this + 32, &v7);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  return (unsigned int)Interface;
}
