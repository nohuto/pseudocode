/*
 * XREFs of ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ @ 0x1801D0B2C
 * Callers:
 *     SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy @ 0x1801B42E0 (SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy.c)
 *     ?ExistAutoplayVerb@CMountPoint@@QEAAHXZ @ 0x180328324 (-ExistAutoplayVerb@CMountPoint@@QEAAHXZ.c)
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x18035B7F0 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     ?GetRegKey@CMtPtLocal@@UEAAPEAUHKEY__@@XZ @ 0x180442CF0 (-GetRegKey@CMtPtLocal@@UEAAPEAUHKEY__@@XZ.c)
 *     ?GetRegKey@CMtPtRemote@@UEAAPEAUHKEY__@@XZ @ 0x1805B1E80 (-GetRegKey@CMtPtRemote@@UEAAPEAUHKEY__@@XZ.c)
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z @ 0x1805B28F4 (-_Init@CMtPtRemote@@AEAAJPEBG0H@Z.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x1805B2BBC (-_ReadDesktopIni@CMtPtRemote@@AEAAXXZ.c)
 * Callees:
 *     SHRestricted @ 0x1800B9D10 (SHRestricted.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SQMAutoPlayAction@@YAXW4AUTOPLAY_ACTION@@@Z @ 0x1801A296C (-SQMAutoPlayAction@@YAXW4AUTOPLAY_ACTION@@@Z.c)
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
LABEL_8:
      SQMAutoPlayAction(v5);
      return v3;
    }
    if ( (SHRestricted(REST_NODRIVES) & v4) != 0 )
    {
      v5 = 12;
      goto LABEL_8;
    }
  }
  v6 = (*(__int64 (__fastcall **)(const WCHAR *))(*(_QWORD *)this + 600LL))(this);
  v7 = SHRestricted(REST_NODRIVETYPEAUTORUN);
  if ( _bittest((const int *)&v7, v6) )
  {
    v5 = 11;
    goto LABEL_8;
  }
  if ( v6 )
  {
    if ( (*(unsigned int (__fastcall **)(const WCHAR *))(*(_QWORD *)this + 368LL))(this) )
      return 0;
    return v2;
  }
  return v3;
}
