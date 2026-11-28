/*
 * XREFs of ?Append@CACLMulti@@UEAAJPEAUIUnknown@@@Z @ 0x180483570
 * Callers:
 *     ?CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z @ 0x1804836B8 (-CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x18007602C (DSA_Create.c)
 *     DSA_InsertItem @ 0x180099F60 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FreeListItem@CACLMulti@@KAHPEAX0@Z @ 0x1801C6580 (-_FreeListItem@CACLMulti@@KAHPEAX0@Z.c)
 */

__int64 __fastcall CACLMulti::Append(CACLMulti *this, struct IUnknown *a2)
{
  unsigned int v4; // ebx
  struct IUnknown *pitem; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+28h] [rbp-30h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF

  v4 = -2147467259;
  if ( a2 )
  {
    if ( !*((_QWORD *)this + 5) )
      *((_QWORD *)this + 5) = DSA_Create(32, 8);
    if ( *((_QWORD *)this + 5) )
    {
      v8 = 0LL;
      v7 = 0LL;
      pitem = a2;
      ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
      ((void (__fastcall *)(struct IUnknown *, GUID *, __int128 *))pitem->lpVtbl->QueryInterface)(
        pitem,
        &GUID_00000101_0000_0000_c000_000000000046,
        &v7);
      ((void (__fastcall *)(struct IUnknown *, GUID *, char *))pitem->lpVtbl->QueryInterface)(
        pitem,
        &GUID_8e74c210_cf9d_4eaf_a403_7356428f0a5a,
        (char *)&v7 + 8);
      ((void (__fastcall *)(struct IUnknown *, GUID *, __int64 *))pitem->lpVtbl->QueryInterface)(
        pitem,
        &GUID_77a130b0_94fd_11d0_a544_00c04fd7d062,
        &v8);
      if ( DSA_InsertItem(*((HDSA *)this + 5), 0x7FFFFFFF, &pitem) == -1 )
        CACLMulti::_FreeListItem((__int64 *)&pitem, 0LL);
      else
        return 0;
    }
  }
  return v4;
}
