/*
 * XREFs of ?Release@CMockLocalProvider@@UEAAKXZ @ 0x18058DB30
 * Callers:
 *     ?Release@CMockLocalProvider@@W7EAAKXZ @ 0x18014B7D0 (-Release@CMockLocalProvider@@W7EAAKXZ.c)
 *     CMockLocalProvider_CreateInstance @ 0x18058DE10 (CMockLocalProvider_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CMockLocalProvider@@QEAA@XZ @ 0x18058D3C0 (--1CMockLocalProvider@@QEAA@XZ.c)
 */

__int64 __fastcall CMockLocalProvider::Release(CMockLocalProvider *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CMockLocalProvider::~CMockLocalProvider(this);
    operator delete(this);
  }
  return v2;
}
