/*
 * XREFs of ?Release@CExtractConstIcon@@UEAAKXZ
 * Callers:
 *     ?Release@CExtractConstIcon@@W7EAAKXZ
 *     ?Release@CExtractConstIcon@@WBA@EAAKXZ
 *     ?Release@CExtractConstIcon@@WBI@EAAKXZ
 *     ?Release@CExtractConstIcon@@WCA@EAAKXZ
 *     ?Release@CExtractConstIcon@@WCI@EAAKXZ
 *     CExtractConstIcon_CreateInstance
 * Callees:
 *     ??1CExtractConstIcon@@AEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

__int64 __fastcall CExtractConstIcon::Release(_RTL_CRITICAL_SECTION *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(&this[1].LockCount);
  if ( !v2 && this )
  {
    CExtractConstIcon::~CExtractConstIcon(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
