/*
 * XREFs of ??1CComposeCallback@@AEAA@XZ @ 0x180302EF4
 * Callers:
 *     ?Release@CComposeCallback@@UEAAKXZ @ 0x1803048F0 (-Release@CComposeCallback@@UEAAKXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCTLTStore@@@@YAXPEAPEAVCTLTStore@@@Z @ 0x180302EAC (--$SafeRelease@VCTLTStore@@@@YAXPEAPEAVCTLTStore@@@Z.c)
 */

void __fastcall CComposeCallback::~CComposeCallback(CTLTStore **this)
{
  CTLTStore *v2; // rcx

  *this = (CTLTStore *)&CComposeCallback::`vftable';
  SafeRelease<CTLTStore>(this + 2);
  v2 = this[3];
  this[3] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(CTLTStore *))(*(_QWORD *)v2 + 16LL))(v2);
}
