/*
 * XREFs of ?Release@CConfirmationInterrupt@@UEAAKXZ @ 0x1804E6A40
 * Callers:
 *     ?Release@CConfirmationInterrupt@@W7EAAKXZ @ 0x18017B0C0 (-Release@CConfirmationInterrupt@@W7EAAKXZ.c)
 *     ?s_CreateInstance@CConfirmationInterrupt@@SAJPEBUCONFIRMOP@@AEBU_GUID@@PEAPEAX@Z @ 0x1804EB55C (-s_CreateInstance@CConfirmationInterrupt@@SAJPEBUCONFIRMOP@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CConfirmationInterrupt@@AEAA@XZ @ 0x1804E4228 (--1CConfirmationInterrupt@@AEAA@XZ.c)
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
