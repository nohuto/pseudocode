/*
 * XREFs of ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ
 * Callers:
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ
 *     ?ExistAutoplayVerb@CMountPoint@@QEAAHXZ
 *     ?GetRegKey@CMtPtLocal@@UEAAPEAUHKEY__@@XZ
 *     ?GetRegKey@CMtPtRemote@@UEAAPEAUHKEY__@@XZ
 *     SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy
 * Callees:
 *     ?SQMAutoPlayAction@@YAXW4AUTOPLAY_ACTION@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     SHRestricted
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
    {
      return 0;
    }
    return v2;
  }
  return v3;
}
