/*
 * XREFs of ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z @ 0x18044587C
 * Callers:
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x180443D98 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?IsLowMICProcess@@YAHXZ @ 0x1800BB8A4 (-IsLowMICProcess@@YAHXZ.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x180328320 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?_UpdateCommentFromDesktopINI@CMountPoint@@IEAAXXZ @ 0x1803286CC (-_UpdateCommentFromDesktopINI@CMountPoint@@IEAAXXZ.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x180440BF4 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?RSInitRoot@CRegSupport@@QEAAXPEAUHKEY__@@PEBG1KKK@Z @ 0x180546788 (-RSInitRoot@CRegSupport@@QEAAXPEAUHKEY__@@PEBG1KKK@Z.c)
 */

__int64 __fastcall CMtPtLocal::_InitWithVolume(CMtPtLocal *this, char *a2, struct CVolume *a3)
{
  int v6; // esi
  unsigned int v7; // ebx
  WCHAR *v8; // rcx
  unsigned int v10; // [rsp+28h] [rbp-20h]
  unsigned int v11; // [rsp+30h] [rbp-18h]

  v6 = StringCchCopyW((char *)this + 52, 260LL, a2);
  if ( v6 >= 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)a3 + 46);
    *((_QWORD *)this + 72) = a3;
    PathCchAddBackslash((PWSTR)this + 26, 0x104uLL);
    *((_DWORD *)this + 146) = CMountPoint::IsDriveLetter((WCHAR *)a2);
    v7 = 131097;
    if ( !(unsigned int)IsLowMICProcess() )
      v7 = 131103;
    CRegSupport::RSInitRoot(
      this,
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MountPoints2",
      *(const unsigned __int16 **)(*((_QWORD *)this + 72) + 16LL),
      v7,
      v10,
      v11);
    if ( CMtPtLocal::CanUseVolume(this) && (*(_BYTE *)(*((_QWORD *)this + 72) + 56LL) & 4) != 0 )
      CMountPoint::_UpdateCommentFromDesktopINI(v8);
  }
  return (unsigned int)v6;
}
