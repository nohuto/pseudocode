/*
 * XREFs of ?Release@CTopViewDescription@@UEAAKXZ @ 0x180055A90
 * Callers:
 *     ?CTopViewDescription_Create@@YAJAEBU_GUID@@00PEBG0PEAPEAX@Z @ 0x1800558AC (-CTopViewDescription_Create@@YAJAEBU_GUID@@00PEBG0PEAPEAX@Z.c)
 *     ?Release@CTopViewDescription@@W7EAAKXZ @ 0x18016B260 (-Release@CTopViewDescription@@W7EAAKXZ.c)
 *     ?Release@CTopViewDescription@@WBA@EAAKXZ @ 0x18016B280 (-Release@CTopViewDescription@@WBA@EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CTopViewDescription@@AEAA@XZ @ 0x180293280 (--1CTopViewDescription@@AEAA@XZ.c)
 */

__int64 __fastcall CTopViewDescription::Release(CTopViewDescription *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    CTopViewDescription::~CTopViewDescription(this);
    operator delete(this, 0x508uLL);
  }
  return v2;
}
