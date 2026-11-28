/*
 * XREFs of ?Release@CAssocElement@@UEAAKXZ @ 0x180061540
 * Callers:
 *     ?Release@CAssocElement@@W7EAAKXZ @ 0x18016B3D0 (-Release@CAssocElement@@W7EAAKXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocElement::Release(CAssocElement *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    (*(void (__fastcall **)(CAssocElement *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
