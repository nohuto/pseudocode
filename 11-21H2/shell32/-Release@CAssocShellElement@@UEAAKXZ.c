/*
 * XREFs of ?Release@CAssocShellElement@@UEAAKXZ @ 0x180026BF0
 * Callers:
 *     ?Release@CAssocShellElement@@W7EAAKXZ @ 0x180137B60 (-Release@CAssocShellElement@@W7EAAKXZ.c)
 *     ?Release@CAssocShellElement@@WCA@EAAKXZ @ 0x180137B80 (-Release@CAssocShellElement@@WCA@EAAKXZ.c)
 *     ?Release@CAssocShellElement@@WCI@EAAKXZ @ 0x180137BA0 (-Release@CAssocShellElement@@WCI@EAAKXZ.c)
 *     ?Release@CAssocSyncRootShellElement@@UEAAKXZ @ 0x18026F390 (-Release@CAssocSyncRootShellElement@@UEAAKXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
