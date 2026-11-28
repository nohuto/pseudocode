/*
 * XREFs of ?IsPureAudioCD@CMtPtLocal@@UEAAHXZ @ 0x1803C2BD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMtPtLocal::IsPureAudioCD(CMtPtLocal *this)
{
  int v2; // eax
  unsigned int v3; // edx

  v2 = (*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 400LL))(this);
  v3 = 0;
  if ( v2 )
    return (*(_BYTE *)(*((_QWORD *)this + 72) + 56LL) & 0x20) == 0;
  return v3;
}
