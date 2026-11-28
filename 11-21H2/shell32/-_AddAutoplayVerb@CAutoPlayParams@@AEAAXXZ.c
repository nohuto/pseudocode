/*
 * XREFs of ?_AddAutoplayVerb@CAutoPlayParams@@AEAAXXZ @ 0x18030AE8C
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x180307EA0 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1803C0144 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?_AddAutoplayVerb@CMountPoint@@IEAAJXZ @ 0x1804C07C0 (-_AddAutoplayVerb@CMountPoint@@IEAAJXZ.c)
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
