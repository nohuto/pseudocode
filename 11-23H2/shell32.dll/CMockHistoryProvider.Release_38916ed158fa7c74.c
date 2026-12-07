/*
 * XREFs of ?Release@CMockHistoryProvider@@UEAAKXZ
 * Callers:
 *     ?Release@CMockHistoryProvider@@W7EAAKXZ
 *     CMockHistoryProvider_CreateInstance
 * Callees:
 *     ??1CMockHistoryProvider@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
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
