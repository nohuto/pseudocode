/*
 * XREFs of ?iWndObjSetupExtEscape@@YAHAEAVDCOBJ@@HHPEAXH1@Z
 * Callers:
 *     ?GreExtEscapeInternal@@YAHAEAVDCOBJ@@HHPEADH1AEBUTag@RFONTOBJ@@@Z
 * Callees:
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?Escape@PDEVOBJ@@QEAAKPEAU_SURFOBJ@@KKPEAXK1@Z
 *     ?fBlockExtEscape@@YAHAEAVDCOBJ@@@Z
 *     ?hdevFindDeviceHdev@@YAPEAUHDEV__@@PEAU1@U_RECTL@@PEAVEWNDOBJ@@@Z
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vForceClientRgnUpdate@@YAXXZ
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 */

__int64 __fastcall iWndObjSetupExtEscape(
        struct DCOBJ *a1,
        unsigned int a2,
        unsigned int a3,
        void *a4,
        unsigned int a5,
        void *a6)
{
  __int64 v11; // r8
  __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rsi
  __int64 v15; // rcx
  struct _SURFOBJ *v16; // rdx
  __int64 DeviceHdev; // rax
  unsigned int v18; // ebx
  __int64 v19; // rcx
  Gre::Base *v20; // rcx
  struct _RECTL v21; // [rsp+40h] [rbp-69h] BYREF
  _BYTE v22[32]; // [rsp+50h] [rbp-59h] BYREF
  _QWORD v23[4]; // [rsp+70h] [rbp-39h] BYREF
  char v24[64]; // [rsp+90h] [rbp-19h] BYREF
  __int64 v25; // [rsp+100h] [rbp+57h] BYREF

  if ( *(_QWORD *)(*(_QWORD *)a1 + 496LL) )
  {
    UserEnterUserCritSec();
    DLODCOBJ::DLODCOBJ((DLODCOBJ *)v23);
    DEVLOCKOBJ::bLock((__int64)v22, (__int64)a1, 0LL);
    if ( (unsigned int)fBlockExtEscape(a1) )
    {
      goto LABEL_16;
    }
    v11 = *(_QWORD *)a1;
    v12 = *(_QWORD *)(*(_QWORD *)a1 + 48LL);
    v13 = *(_QWORD *)(*(_QWORD *)a1 + 496LL);
    v25 = v12;
    v14 = (v13 + 24) & -(__int64)(v13 != 0);
    v15 = v12;
    v16 = (struct _SURFOBJ *)v14;
    if ( (*(_DWORD *)(v12 + 40) & 0x20000) != 0 )
    {
      v21 = *(struct _RECTL *)(v11 + 1032);
      DeviceHdev = hdevFindDeviceHdev((_QWORD *)v12, &v21, 0LL);
      v16 = (struct _SURFOBJ *)v14;
      v15 = v12;
      if ( DeviceHdev )
      {
        if ( *(_QWORD *)(*(_QWORD *)a1 + 496LL) == *(_QWORD *)(v12 + 2528) )
        {
          v16 = (struct _SURFOBJ *)((*(_QWORD *)(DeviceHdev + 2528) + 24LL) & ((unsigned __int128)-(__int128)*(unsigned __int64 *)(DeviceHdev + 2528) >> 64));
        }
        else
        {
          v16 = (struct _SURFOBJ *)v14;
        }
        v25 = DeviceHdev;
        v15 = DeviceHdev;
      }
    }
    if ( !*(_QWORD *)(v15 + 2856) )
    {
LABEL_16:
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v22);
      v18 = 0;
    }
    else
    {
      v18 = PDEVOBJ::Escape((PDEVOBJ *)&v25, v16, a2, a3, a4, a5, a6);
      v20 = *(Gre::Base **)(SGDGetSessionState(v19) + 32);
      if ( *((_DWORD *)v20 + 5915) )
      {
        *((_DWORD *)v20 + 5915) = 0;
        vForceClientRgnUpdate(v20);
      }
      DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)v22);
      if ( v23[0] )
      {
        DLODCOBJ::vUnlock((DLODCOBJ *)v23);
      }
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v24);
    }
    UserLeaveUserCritSec();
    return v18;
  }
  else
  {
    EngSetLastError(6u);
    return 0LL;
  }
}
