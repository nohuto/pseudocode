/*
 * XREFs of ?Release@CMockHistoryProvider@@UEAAKXZ @ 0x18063C800
 * Callers:
 *     ?Release@CMockHistoryProvider@@W7EAAKXZ @ 0x180180CD0 (-Release@CMockHistoryProvider@@W7EAAKXZ.c)
 *     CMockHistoryProvider_CreateInstance @ 0x18063CA84 (CMockHistoryProvider_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CMockHistoryProvider@@QEAA@XZ @ 0x18063C080 (--1CMockHistoryProvider@@QEAA@XZ.c)
 */

__int64 __fastcall CMockHistoryProvider::Release(CMockHistoryProvider *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CMockHistoryProvider::~CMockHistoryProvider(this);
    operator delete(this);
  }
  return v2;
}
