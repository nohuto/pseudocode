/*
 * XREFs of ?_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CAJPEBGPEAPEAVCMountPoint@@@Z @ 0x1804444D4
 * Callers:
 *     ?GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z @ 0x18048BD98 (-GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?IsLowMICProcess@@YAHXZ @ 0x1800BD994 (-IsLowMICProcess@@YAHXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CMtPtLocal@@QEAA@XZ @ 0x180440E88 (--0CMtPtLocal@@QEAA@XZ.c)
 *     ?RSInitRoot@CRegSupport@@QEAAXPEAUHKEY__@@PEBG1KKK@Z @ 0x180547068 (-RSInitRoot@CRegSupport@@QEAAXPEAUHKEY__@@PEBG1KKK@Z.c)
 */

__int64 __fastcall CMtPtLocal::_CreateMtPtLocalFromVolumeGuid(char *a1, struct CMountPoint **a2)
{
  int v4; // esi
  CMtPtLocal *v5; // rax
  char *v6; // rax
  char *v7; // rdi
  unsigned __int16 *v8; // rbp
  unsigned int v9; // ebx
  unsigned int v11; // [rsp+28h] [rbp-30h]
  unsigned int v12; // [rsp+30h] [rbp-28h]

  v4 = -2147024882;
  v5 = (CMtPtLocal *)operator new(0x258uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = (char *)CMtPtLocal::CMtPtLocal(v5);
    *a2 = (struct CMountPoint *)v6;
    v7 = v6;
    if ( v6 )
    {
      v8 = (unsigned __int16 *)(v6 + 52);
      v4 = StringCchCopyW(v6 + 52, 260LL, a1);
      if ( v4 >= 0 )
      {
        v9 = 131097;
        if ( !(unsigned int)IsLowMICProcess() )
          v9 = 131103;
        CRegSupport::RSInitRoot(
          (CRegSupport *)v7,
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MountPoints2",
          v8,
          v9,
          v11,
          v12);
        PathCchAddBackslash(v8, 0x104uLL);
        *((_DWORD *)v7 + 146) = 0;
        *((_DWORD *)v7 + 147) = 1;
      }
    }
  }
  else
  {
    *a2 = 0LL;
  }
  return (unsigned int)v4;
}
