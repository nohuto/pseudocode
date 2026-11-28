/*
 * XREFs of ?Release@CContextMenuOnContextMenuArray@@UEAAKXZ @ 0x1801DC090
 * Callers:
 *     ?Release@CContextMenuOnContextMenuArray@@W7EAAKXZ @ 0x180181090 (-Release@CContextMenuOnContextMenuArray@@W7EAAKXZ.c)
 *     ?Release@CContextMenuOnContextMenuArray@@WBA@EAAKXZ @ 0x1801810B0 (-Release@CContextMenuOnContextMenuArray@@WBA@EAAKXZ.c)
 *     ?Release@CContextMenuOnContextMenuArray@@WCA@EAAKXZ @ 0x1801810D0 (-Release@CContextMenuOnContextMenuArray@@WCA@EAAKXZ.c)
 *     ?Release@CContextMenuOnContextMenuArray@@WCI@EAAKXZ @ 0x1801810F0 (-Release@CContextMenuOnContextMenuArray@@WCI@EAAKXZ.c)
 *     ?Release@CContextMenuOnContextMenuArray@@WDA@EAAKXZ @ 0x180181110 (-Release@CContextMenuOnContextMenuArray@@WDA@EAAKXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CContextMenuOnContextMenuArray::Release(CContextMenuOnContextMenuArray *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 52);
  if ( !v1 && this )
    (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 2) + 40LL))((char *)this + 16, 1LL);
  return v1;
}
