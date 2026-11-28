/*
 * XREFs of ?Path@CPenProcessInfo@@QEBAPEBGXZ @ 0x180022330
 * Callers:
 *     ?_CheckLicense@CServiceModule@@AEAAHH@Z @ 0x18001F434 (-_CheckLicense@CServiceModule@@AEAAHH@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180013730 (_guard_xfg_dispatch_icall_nop.c)
 */

const unsigned __int16 *__fastcall CPenProcessInfo::Path(CPenProcessInfo *this)
{
  const unsigned __int16 *result; // rax
  unsigned __int64 v3; // rdi
  int v4; // eax

  result = 0LL;
  if ( *((_DWORD *)this + 4) )
  {
    v3 = (unsigned __int64)this + 20;
    if ( *((_WORD *)this + 10) )
    {
      return (const unsigned __int16 *)((char *)this + 20);
    }
    else
    {
      v4 = (*(__int64 (__fastcall **)(CPenProcessInfo *, char *, __int64))(*(_QWORD *)this + 88LL))(
             this,
             (char *)this + 20,
             261LL);
      *((_DWORD *)this + 4) = v4;
      return (const unsigned __int16 *)(v3 & -(__int64)(v4 != 0));
    }
  }
  return result;
}
