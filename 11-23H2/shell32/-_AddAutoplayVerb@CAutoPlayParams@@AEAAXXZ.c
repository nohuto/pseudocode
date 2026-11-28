/*
 * XREFs of ?_AddAutoplayVerb@CAutoPlayParams@@AEAAXXZ @ 0x1801B11F0
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x18035B000 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x180440BF4 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?_AddAutoplayVerb@CMountPoint@@IEAAJXZ @ 0x180545568 (-_AddAutoplayVerb@CMountPoint@@IEAAJXZ.c)
 */

void __fastcall CAutoPlayParams::_AddAutoplayVerb(CAutoPlayParams *this)
{
  CMtPtLocal *v2; // rcx
  __int64 v3; // rcx

  v2 = (CMtPtLocal *)*((_QWORD *)this + 6);
  if ( v2
    && (unsigned int)CMtPtLocal::CanUseVolume(v2)
    && (!(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v3 + 480LL))(v3)
     || (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 488LL))(*((_QWORD *)this + 6))) )
  {
    CMountPoint::_AddAutoplayVerb(*((CMountPoint **)this + 6));
  }
}
