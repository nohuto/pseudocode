/*
 * XREFs of GreSfmCloseCompositorRef
 * Callers:
 *     NtGdiHLSurfSetInformation
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDWMSPRITEREF@@@@QEAA@XZ
 *     ??0PUSHLOCKEX@@QEAA@PEAU_EX_PUSH_LOCK@@@Z
 *     ??1PUSHLOCKEX@@QEAA@XZ
 *     ??1SFMLOGICALSURFACEREF@@QEAA@XZ
 *     ?bhLSurfDestroyLogicalSurfaceObject@@YAHPEAVSFMLOGICALSURFACE@@H@Z
 *     ?ENTER_GRE_DWM_CRIT@@YAXVPDEVOBJ@@PEAH@Z
 *     ?LEAVE_GRE_DWM_CRIT@@YAXVPDEVOBJ@@H@Z
 *     ?LockLogicalSurfaceObj@SFMLOGICALSURFACEREF@@AEAAXPEAUHLSURF__@@@Z
 *     ?StopSfmStateTracking@SFMLOGICALSURFACE@@QEAAJPEAUHDEV__@@PEAUSfmState@@@Z
 *     IsDwmActive
 */

__int64 __fastcall GreSfmCloseCompositorRef(__int64 *a1, __int64 a2)
{
  unsigned int v3; // ebx
  Gre::Base *v5; // rcx
  SFMLOGICALSURFACE *v6; // rdi
  Gre::Base *v7; // rcx
  int v8; // eax
  struct Gre::Base::SESSION_GLOBALS *v10; // rax
  struct SFMLOGICALSURFACE *v11; // rcx
  _OWORD v13[2]; // [rsp+20h] [rbp-30h] BYREF
  SFMLOGICALSURFACE *v14; // [rsp+40h] [rbp-10h]
  int v15; // [rsp+48h] [rbp-8h]
  int v16; // [rsp+70h] [rbp+20h] BYREF
  unsigned __int64 *v17; // [rsp+80h] [rbp+30h] BYREF

  v3 = 0;
  v16 = 0;
  ENTER_GRE_DWM_CRIT(a1, &v16);
  if ( (unsigned int)UserIsCurrentProcessDwm() )
  {
    if ( IsDwmActive(v5) )
    {
      UnexpectedThreadTerminationHandler<DWMSPRITEREF>::UnexpectedThreadTerminationHandler<DWMSPRITEREF>(v13);
      v14 = 0LL;
      v15 = 0;
      SFMLOGICALSURFACEREF::LockLogicalSurfaceObj((SFMLOGICALSURFACEREF *)v13, a2);
      v6 = v14;
      if ( v14 )
      {
        PUSHLOCKEX::PUSHLOCKEX((PUSHLOCKEX *)&v17, (SFMLOGICALSURFACE *)((char *)v14 + 256));
        v8 = *((_DWORD *)v6 + 61);
        if ( (v8 & 8) == 0 || (v8 & 0x10) != 0 )
        {
          v3 = -2147020579;
        }
        else if ( (*((_DWORD *)v6 + 62))-- == 1 )
        {
          v10 = Gre::Base::Globals(v7);
          SFMLOGICALSURFACE::StopSfmStateTracking(v6, a1, *((struct SfmState **)v10 + 809));
          if ( *((_WORD *)v6 + 6) == 1 && !*((_DWORD *)v6 + 2) )
          {
            if ( v17 )
            {
              GreReleasePushLockExclusive();
              KeLeaveCriticalRegion();
              v17 = 0LL;
            }
            v11 = v14;
            if ( v14 )
            {
              _InterlockedDecrement((volatile signed __int32 *)v14 + 3);
            }
            v14 = 0LL;
            if ( !(unsigned int)bhLSurfDestroyLogicalSurfaceObject(v11, 1) )
            {
              v3 = -1073741823;
            }
          }
        }
        PUSHLOCKEX::~PUSHLOCKEX(&v17);
      }
      else
      {
        v3 = -1073741816;
      }
      SFMLOGICALSURFACEREF::~SFMLOGICALSURFACEREF((SFMLOGICALSURFACEREF *)v13);
    }
    else
    {
      v3 = -1071775733;
    }
  }
  else
  {
    v3 = -1073741790;
  }
  LEAVE_GRE_DWM_CRIT(a1, v16);
  return v3;
}
