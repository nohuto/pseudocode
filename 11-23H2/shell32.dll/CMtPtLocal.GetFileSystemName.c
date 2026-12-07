/*
 * XREFs of ?GetFileSystemName@CMtPtLocal@@UEAAHPEAGK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     _GetVolumeInformationWithTimeout
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CMtPtLocal::GetFileSystemName(CMtPtLocal *this, char *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  _QWORD *v7; // rcx
  char *v8; // rax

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
    v8 = (char *)(*(__int64 (__fastcall **)(_QWORD *))(*v7 + 568LL))(v7);
    return (unsigned int)GetVolumeInformationWithTimeout(v8, 0LL, 0, 0LL, 0LL, 0LL, (unsigned __int16 *)a2, a3);
  }
  return v3;
}
