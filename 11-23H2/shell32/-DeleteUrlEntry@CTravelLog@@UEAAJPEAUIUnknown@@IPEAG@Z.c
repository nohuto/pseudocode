/*
 * XREFs of ?DeleteUrlEntry@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z @ 0x180480770
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqual @ 0x180012A20 (ILIsEqual.c)
 *     SHParseDisplayName @ 0x180028340 (SHParseDisplayName.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x18005BED4 (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_DeleteFrameSetEntry@CTravelLog@@IEAAXPEAUIUnknown@@PEAVCTravelEntry@@@Z @ 0x180481CD0 (-_DeleteFrameSetEntry@CTravelLog@@IEAAXPEAUIUnknown@@PEAVCTravelEntry@@@Z.c)
 *     ?_FindEntryByPidl@CTravelLog@@IEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCTravelEntry@@@Z @ 0x180481DD8 (-_FindEntryByPidl@CTravelLog@@IEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCTravelEntry@@.c)
 */

__int64 __fastcall CTravelLog::DeleteUrlEntry(CTravelLog *this, struct IUnknown *a2, __int64 a3, unsigned __int16 *a4)
{
  int v6; // ebx
  unsigned int v7; // ebp
  LPITEMIDLIST v8; // rsi
  const ITEMIDLIST *v9; // r14
  struct CTravelEntry *v11; // [rsp+30h] [rbp-48h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-40h] BYREF
  __int64 v13; // [rsp+40h] [rbp-38h] BYREF

  v6 = 0;
  v7 = -2147467259;
  if ( SHParseDisplayName(a4, 0LL, &ppidl, 0, 0LL) >= 0 )
  {
    v8 = ppidl;
    v9 = *(const ITEMIDLIST **)(*((_QWORD *)this + 4) + 56LL);
    if ( !ILIsEqual(ppidl, v9) || !ILIsHiddenEqual((__int64)v8, (__int64)v9, -1) )
    {
      v7 = 0;
      while ( CTravelLog::_FindEntryByPidl(
                (CTravelLog *)((char *)this - 8),
                a2,
                (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                &v11) >= 0 )
      {
        CTravelLog::_DeleteFrameSetEntry((CTravelLog *)((char *)this - 8), a2, v11);
        ++v6;
      }
    }
    CoTaskMemFree(ppidl);
    if ( v6
      && ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
           &v13) >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 88LL))(v13);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  return v7;
}
