/*
 * XREFs of ?Release@CAssocShellElement@@UEAAKXZ
 * Callers:
 *     ?Release@CAssocShellElement@@W7EAAKXZ
 *     ?Release@CAssocShellElement@@WCA@EAAKXZ
 *     ?Release@CAssocShellElement@@WCI@EAAKXZ
 *     ?Release@CAssocSyncRootShellElement@@UEAAKXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAssocShellElement::Release(CAssocShellElement *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 4) - 1);
  *((_DWORD *)this + 4) = result;
  if ( (int)result <= 0 )
  {
    (*(void (__fastcall **)(CAssocShellElement *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
    return 0LL;
  }
  return result;
}
