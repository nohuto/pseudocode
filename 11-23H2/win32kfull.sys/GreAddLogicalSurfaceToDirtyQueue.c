/*
 * XREFs of GreAddLogicalSurfaceToDirtyQueue
 * Callers:
 *     ?bSpDwmNotifyDirty@@YAHPEAUHSPRITE__@@PEAVSFMLOGICALSURFACE@@K_K@Z
 *     ?GreUpdateSpriteInternal@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXPEAUHDC__@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@PEAUtagMINIWINDOWINFO@@HHK@Z
 *     ?SpDdNotifyFullscreenSpriteUpdate@@YAJPEAUHDC__@@PEAX@Z
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDWMSPRITEREF@@@@QEAA@XZ
 *     ??0PUSHLOCKEX@@QEAA@PEAU_EX_PUSH_LOCK@@@Z
 *     ??1PUSHLOCKEX@@QEAA@XZ
 *     ??1SFMLOGICALSURFACEREF@@QEAA@XZ
 *     ?LockLogicalSurfaceObj@SFMLOGICALSURFACEREF@@AEAAXPEAUHLSURF__@@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall GreAddLogicalSurfaceToDirtyQueue(Gre::Base *a1, unsigned int a2, __int64 a3)
{
  struct Gre::Base::SESSION_GLOBALS *v6; // rsi
  unsigned int v7; // ebx
  unsigned __int64 *v9; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 *v10; // [rsp+28h] [rbp-D8h] BYREF
  _OWORD v11[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+50h] [rbp-B0h]
  int v13; // [rsp+58h] [rbp-A8h]
  _DWORD v14[4]; // [rsp+60h] [rbp-A0h] BYREF
  HLSURF v15; // [rsp+70h] [rbp-90h]
  unsigned int v16; // [rsp+78h] [rbp-88h]
  __int64 v17; // [rsp+80h] [rbp-80h]

  v6 = Gre::Base::Globals(a1);
  memset_0(v14, 0, 0x438uLL);
  v14[0] = 6;
  v16 = a2;
  v15 = (HLSURF)a1;
  v17 = a3;
  PUSHLOCKEX::PUSHLOCKEX((PUSHLOCKEX *)&v10, (struct _EX_PUSH_LOCK *)(*((_QWORD *)v6 + 809) + 32LL));
  UnexpectedThreadTerminationHandler<DWMSPRITEREF>::UnexpectedThreadTerminationHandler<DWMSPRITEREF>(v11);
  v12 = 0LL;
  v13 = 0;
  SFMLOGICALSURFACEREF::LockLogicalSurfaceObj((SFMLOGICALSURFACEREF *)v11, (__int64)a1);
  if ( v12 )
  {
    PUSHLOCKEX::PUSHLOCKEX((PUSHLOCKEX *)&v9, (struct _EX_PUSH_LOCK *)(v12 + 256));
    EtwGdiSysMemToken((unsigned __int8)-__CFSHR__(*(_DWORD *)(v12 + 244), 2), a2, (__int64)v15, v17);
    if ( __CFSHR__(*(_DWORD *)(v12 + 244), 2) )
    {
      v7 = SfmTokenArray::AddNotificationToken(*((_QWORD *)v6 + 809), (__int64)v14);
      if ( !v7 )
      {
        SfmSignalTokenEvent();
      }
    }
    else
    {
      v7 = SfmTokenArray::AddNotificationToken(v12 + 216, (__int64)v14);
    }
    PUSHLOCKEX::~PUSHLOCKEX(&v9);
  }
  else
  {
    v7 = -1073741816;
  }
  SFMLOGICALSURFACEREF::~SFMLOGICALSURFACEREF((SFMLOGICALSURFACEREF *)v11);
  PUSHLOCKEX::~PUSHLOCKEX(&v10);
  return v7;
}
