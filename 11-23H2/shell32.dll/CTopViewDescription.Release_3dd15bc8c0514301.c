/*
 * XREFs of ?Release@CTopViewDescription@@UEAAKXZ
 * Callers:
 *     ?CTopViewDescription_Create@@YAJAEBU_GUID@@00PEBG0PEAPEAX@Z
 *     ?Release@CTopViewDescription@@W7EAAKXZ
 *     ?Release@CTopViewDescription@@WBA@EAAKXZ
 * Callees:
 *     ??1CTopViewDescription@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CTopViewDescription::Release(CTopViewDescription *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    CTopViewDescription::~CTopViewDescription(this);
    operator delete(this);
  }
  return v2;
}
