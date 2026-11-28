/*
 * XREFs of ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ @ 0x1804C09A0
 * Callers:
 *     ?ExistAutoplayVerb@CMountPoint@@QEAAHXZ @ 0x1802CF77C (-ExistAutoplayVerb@CMountPoint@@QEAAHXZ.c)
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x180307EA0 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy @ 0x180314C90 (SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy.c)
 *     ?GetRegKey@CMtPtLocal@@UEAAPEAUHKEY__@@XZ @ 0x1803C1B80 (-GetRegKey@CMtPtLocal@@UEAAPEAUHKEY__@@XZ.c)
 *     ?GetRegKey@CMtPtRemote@@UEAAPEAUHKEY__@@XZ @ 0x180519730 (-GetRegKey@CMtPtRemote@@UEAAPEAUHKEY__@@XZ.c)
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z @ 0x18051A14C (-_Init@CMtPtRemote@@AEAAJPEBG0H@Z.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x18051A414 (-_ReadDesktopIni@CMtPtRemote@@AEAAXXZ.c)
 * Callees:
 *     SHRestricted @ 0x1800C5270 (SHRestricted.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SQMAutoPlayAction@@YAXW4AUTOPLAY_ACTION@@@Z @ 0x18025AC0C (-SQMAutoPlayAction@@YAXW4AUTOPLAY_ACTION@@@Z.c)
 */

__int64 __fastcall CMountPoint::_IsAutoRunDriveAndEnabledByPolicy(const WCHAR *this)
{
  unsigned int v2; // ebp
  unsigned int v3; // ebx
  int v4; // esi
  int v5; // ecx
  unsigned int v6; // esi
  DWORD v7; // eax

  v2 = 1;
  v3 = 0;
  if ( (*(unsigned int (__fastcall **)(const WCHAR *))(*(_QWORD *)this + 624LL))(this) )
  {
    v4 = 1 << PathGetDriveNumberW(this + 26);
    if ( (SHRestricted(REST_NODRIVEAUTORUN) & v4) != 0 )
    {
      v5 = 10;
LABEL_6:
      SQMAutoPlayAction(v5);
      return v3;
    }
    if ( (SHRestricted(REST_NODRIVES) & v4) != 0 )
    {
      v5 = 12;
      goto LABEL_6;
    }
  }
  v6 = (*(__int64 (__fastcall **)(const WCHAR *))(*(_QWORD *)this + 600LL))(this);
  v7 = SHRestricted(REST_NODRIVETYPEAUTORUN);
  if ( _bittest((const int *)&v7, v6) )
  {
    v5 = 11;
    goto LABEL_6;
  }
  if ( v6 )
  {
    if ( (*(unsigned int (__fastcall **)(const WCHAR *))(*(_QWORD *)this + 368LL))(this) )
      return 0;
    return v2;
  }
  return v3;
}
