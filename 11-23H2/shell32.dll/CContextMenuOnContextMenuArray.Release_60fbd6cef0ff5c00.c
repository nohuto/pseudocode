/*
 * XREFs of ?Release@CContextMenuOnContextMenuArray@@UEAAKXZ
 * Callers:
 *     ?Release@CContextMenuOnContextMenuArray@@W7EAAKXZ
 *     ?Release@CContextMenuOnContextMenuArray@@WBA@EAAKXZ
 *     ?Release@CContextMenuOnContextMenuArray@@WCA@EAAKXZ
 *     ?Release@CContextMenuOnContextMenuArray@@WCI@EAAKXZ
 *     ?Release@CContextMenuOnContextMenuArray@@WDA@EAAKXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CContextMenuOnContextMenuArray::Release(CContextMenuOnContextMenuArray *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 52);
  if ( !v1 && this )
  {
    (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 2) + 40LL))((char *)this + 16, 1LL);
  }
  return v1;
}
