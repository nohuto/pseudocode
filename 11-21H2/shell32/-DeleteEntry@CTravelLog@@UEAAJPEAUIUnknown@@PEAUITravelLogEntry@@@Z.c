/*
 * XREFs of ?DeleteEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@@Z @ 0x1803FB810
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_DeleteFrameSetEntry@CTravelLog@@IEAAXPEAUIUnknown@@PEAVCTravelEntry@@@Z @ 0x1803FD110 (-_DeleteFrameSetEntry@CTravelLog@@IEAAXPEAUIUnknown@@PEAVCTravelEntry@@@Z.c)
 *     ?_FindEntryByPunk@CTravelLog@@IEAAJPEAUIUnknown@@PEAUITravelLogEntry@@PEAPEAVCTravelEntry@@@Z @ 0x1803FD2D0 (-_FindEntryByPunk@CTravelLog@@IEAAJPEAUIUnknown@@PEAUITravelLogEntry@@PEAPEAVCTravelEntry@@@Z.c)
 */

__int64 __fastcall CTravelLog::DeleteEntry(struct CTravelEntry **this, struct IUnknown *a2, struct ITravelLogEntry *a3)
{
  int EntryByPunk; // ebx
  struct CTravelEntry *v7; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+28h] [rbp-30h] BYREF

  EntryByPunk = CTravelLog::_FindEntryByPunk((CTravelLog *)(this - 1), a2, a3, &v7);
  if ( EntryByPunk < 0 || v7 == this[4] )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    CTravelLog::_DeleteFrameSetEntry((CTravelLog *)(this - 1), a2, v7);
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
           &v8) >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 88LL))(v8);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)EntryByPunk;
}
