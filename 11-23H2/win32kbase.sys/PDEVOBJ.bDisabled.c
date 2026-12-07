/*
 * XREFs of ?bDisabled@PDEVOBJ@@QEAAHH@Z
 * Callers:
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEAG22PEAXPEAUtagREMOTETYPEONENODE@@PEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXHHPEAU_MDEV@@PEAPEAU4@KHHHU_CDS_INTERNAL_FLAGS@@@Z
 *     ?DrvCreateCloneHDEV@@YAPEAUHDEV__@@PEAU1@K@Z
 *     ?DrvDisableDisplay@@YAHPEAUHDEV__@@H@Z
 *     ?DrvEnableDisplay@@YAHPEAUHDEV__@@@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     bDynamicModeChange
 *     DrvDisableMDEV
 *     DrvEnableMDEV
 * Callees:
 *     ??0MLOCKFAST@@QEAA@XZ
 *     ??1MLOCKFAST@@QEAA@XZ
 *     ?SETFLAG@@YAXHAECKK@Z
 *     HmgSafeNextObjt
 */

__int64 __fastcall PDEVOBJ::bDisabled(PDEVOBJ *this, int a2)
{
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // rdi
  unsigned int v7; // r9d
  int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ebx
  __int64 v12; // rax
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v14; // [rsp+40h] [rbp+18h] BYREF

  SETFLAG(a2, (volatile unsigned int *)(*(_QWORD *)this + 40LL), 1024);
  v4 = *(_QWORD *)this;
  if ( a2 || _bittest((const signed __int32 *)(v4 + 40), 0x11u) )
  {
    *(_QWORD *)(v4 + 32) = 0LL;
  }
  else
  {
    v5 = *(_QWORD *)(v4 + 24);
    if ( v5 )
    {
      if ( _bittest((const signed __int32 *)(v5 + 40), 0x11u) )
      {
        if ( !*(_QWORD *)(v4 + 32) )
        {
          v12 = *(_QWORD *)(**(_QWORD **)(v5 + 1768) + 48LL);
          if ( v4 != v12 )
          {
            *(_QWORD *)(v4 + 32) = v12;
          }
        }
      }
    }
  }
  v6 = *(_QWORD *)this;
  MLOCKFAST::MLOCKFAST((MLOCKFAST *)&v14);
  v7 = 0;
  v13 = 0LL;
  while ( 1 )
  {
    v7 = HmgSafeNextObjt(v7, 1, &v13);
    if ( !v7 )
    {
      break;
    }
    if ( !*(_DWORD *)(v13 + 32) && *(_QWORD *)(v13 + 48) == v6 )
    {
      v8 = *(_DWORD *)(v13 + 36);
      if ( a2 )
      {
        v9 = v8 | 0x1000;
      }
      else
      {
        v9 = v8 & 0xFFFFEFFF;
      }
      *(_DWORD *)(v13 + 36) = v9;
    }
  }
  v10 = *(_DWORD *)(*(_QWORD *)this + 40LL) & 0x400;
  MLOCKFAST::~MLOCKFAST(&v14);
  return v10;
}
