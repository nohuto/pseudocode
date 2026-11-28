/*
 * XREFs of ?GetFileSystemName@CMtPtLocal@@UEAAHPEAGK@Z @ 0x1803C1230
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1803C0144 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     _GetVolumeInformationWithTimeout @ 0x1803C5350 (_GetVolumeInformationWithTimeout.c)
 */

__int64 __fastcall CMtPtLocal::GetFileSystemName(CMtPtLocal *this, char *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  _QWORD *v7; // rcx
  unsigned __int16 *v8; // rax

  v3 = 0;
  *(_WORD *)a2 = 0;
  if ( CMtPtLocal::CanUseVolume(this) && (*(_BYTE *)(v7[72] + 32LL) & 1) != 0 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*v7 + 488LL))(v7)
      && (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 528LL))(this) )
    {
      LOBYTE(v3) = (int)StringCchCopyW(a2, a3, *(char **)(*((_QWORD *)this + 72) + 120LL)) >= 0;
    }
  }
  else
  {
    v8 = (unsigned __int16 *)(*(__int64 (__fastcall **)(_QWORD *))(*v7 + 568LL))(v7);
    return (unsigned int)GetVolumeInformationWithTimeout(v8, 0LL, 0LL, 0LL, (unsigned __int16 *)a2, a3);
  }
  return v3;
}
