/*
 * XREFs of ?GetVolumeInformationFlags@CMtPtLocal@@UEAAKXZ @ 0x1803C2100
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1803C0144 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     _GetVolumeInformationWithTimeout @ 0x1803C5350 (_GetVolumeInformationWithTimeout.c)
 */

__int64 __fastcall CMtPtLocal::GetVolumeInformationFlags(CMtPtLocal *this)
{
  unsigned int v1; // ebx
  _QWORD *v3; // rcx
  unsigned __int16 *v4; // rax
  unsigned int v6; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  v6 = 0;
  if ( CMtPtLocal::CanUseVolume(this) && (*(_BYTE *)(v3[72] + 32LL) & 1) != 0 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*v3 + 488LL))(v3)
      && (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 528LL))(this) )
    {
      return *(unsigned int *)(*((_QWORD *)this + 72) + 60LL);
    }
  }
  else
  {
    v4 = (unsigned __int16 *)(*(__int64 (__fastcall **)(_QWORD *))(*v3 + 568LL))(v3);
    GetVolumeInformationWithTimeout(v4, 0LL, 0LL, &v6, 0LL, 0);
    return v6;
  }
  return v1;
}
