/*
 * XREFs of ?Release@CConfirmationInterrupt@@UEAAKXZ @ 0x1804E70D0
 * Callers:
 *     ?Release@CConfirmationInterrupt@@W7EAAKXZ @ 0x18017AB70 (-Release@CConfirmationInterrupt@@W7EAAKXZ.c)
 *     ?s_CreateInstance@CConfirmationInterrupt@@SAJPEBUCONFIRMOP@@AEBU_GUID@@PEAPEAX@Z @ 0x1804EBBEC (-s_CreateInstance@CConfirmationInterrupt@@SAJPEBUCONFIRMOP@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CConfirmationInterrupt@@AEAA@XZ @ 0x1804E48B8 (--1CConfirmationInterrupt@@AEAA@XZ.c)
 */

__int64 __fastcall CConfirmationInterrupt::Release(CConfirmationInterrupt *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CConfirmationInterrupt::~CConfirmationInterrupt(this);
    operator delete(this);
  }
  return v2;
}
