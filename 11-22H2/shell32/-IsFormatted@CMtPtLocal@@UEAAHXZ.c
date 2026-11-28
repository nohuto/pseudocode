/*
 * XREFs of ?IsFormatted@CMtPtLocal@@UEAAHXZ @ 0x180443990
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x180441414 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     _GetVolumeInformationWithTimeout @ 0x180445D70 (_GetVolumeInformationWithTimeout.c)
 */

__int64 __fastcall CMtPtLocal::IsFormatted(CMtPtLocal *this)
{
  _QWORD *v2; // rcx
  unsigned int v3; // edi
  unsigned __int16 *v4; // rax

  if ( CMtPtLocal::CanUseVolume(this) && (v3 = 1, (*(_BYTE *)(v2[72] + 32LL) & 1) != 0) )
  {
    if ( !(*(unsigned int (__fastcall **)(_QWORD *))(*v2 + 488LL))(v2)
      || (*(_DWORD *)(*((_QWORD *)this + 72) + 48LL) & 0x20000000) == 0 )
    {
      return 0;
    }
  }
  else
  {
    v4 = (unsigned __int16 *)(*(__int64 (__fastcall **)(_QWORD *))(*v2 + 568LL))(v2);
    return (unsigned int)GetVolumeInformationWithTimeout(v4, 0LL, 0LL, 0LL, 0LL, 0);
  }
  return v3;
}
