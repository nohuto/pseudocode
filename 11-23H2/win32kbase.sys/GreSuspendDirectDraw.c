/*
 * XREFs of GreSuspendDirectDraw
 * Callers:
 *     ?DrvDisableDirectDrawForModeChange@@YAPEAPEAUHDEV__@@PEAU_MDEV@@0PEAPEAU1@K@Z
 *     ?DrvDisableDisplay@@YAHPEAUHDEV__@@H@Z
 *     DrvDisableMDEV
 * Callees:
 *     ??$hdevEnumerate@$00@@YAPEAUHDEV__@@PEAU0@@Z
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ?bLddmDriver@PDEVOBJ@@QEBAHXZ
 *     ?DxLddmPrimaryLockCleanUpSinglePDev@@YAXPEAVPDEVOBJ@@@Z
 *     _guard_dispatch_icall_nop
 *     DrvDxgkDisplayOnOff
 *     GreLockDisplayDevice
 *     GreLockVisRgn
 *     GreUnlockDisplayDevice
 *     GreUnlockVisRgn
 *     UserIsWddmConnectedSession
 */

void __fastcall GreSuspendDirectDraw(struct PDEV *a1, char a2)
{
  int v4; // eax
  struct PDEV **j; // rcx
  struct PDEV *v6; // rax
  __int64 v7; // rdi
  int v8; // ecx
  __int64 v9; // rcx
  __int64 DxgkWin32kInterface; // rax
  char v11; // al
  unsigned __int8 v12; // dl
  _BOOL8 v13; // rdx
  struct PDEV **i; // rcx
  int v15; // ecx
  struct PDEV *v16; // rax
  struct PDEV *v17; // rdi
  struct PDEV *v18; // [rsp+40h] [rbp+20h] BYREF
  char v19; // [rsp+48h] [rbp+28h] BYREF

  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(SGDGetSessionState(a1) + 24) + 1928LL)
                                                  + 1573008LL));
  DisplayScenarioJournalDisplayUniquenessIncremented();
  DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v18);
  v18 = a1;
  if ( a1 )
  {
    v4 = *((_DWORD *)a1 + 10);
    if ( (v4 & 1) != 0 )
    {
      if ( (v4 & 0x20000) != 0 )
      {
        for ( i = 0LL; ; i = (struct PDEV **)v17 )
        {
          v16 = hdevEnumerate<1>(i);
          v17 = v16;
          if ( !v16 )
          {
            break;
          }
          v15 = *((_DWORD *)v16 + 10) & 0x20001;
          v18 = v16;
          if ( v15 == 1 && (unsigned int)PDEVOBJ::bLddmDriver((PDEVOBJ *)&v18) && *((struct PDEV **)v17 + 3) == a1 )
          {
            DxLddmPrimaryLockCleanUpSinglePDev((struct PDEVOBJ *)&v18);
          }
        }
      }
      else if ( (unsigned int)PDEVOBJ::bLddmDriver((PDEVOBJ *)&v18) )
      {
        DxLddmPrimaryLockCleanUpSinglePDev((struct PDEVOBJ *)&v18);
      }
    }
  }
  DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v18);
  if ( (a2 & 1) != 0 && (unsigned int)UserIsWddmConnectedSession() )
  {
    DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v18);
    for ( j = 0LL; ; j = (struct PDEV **)v7 )
    {
      v6 = hdevEnumerate<1>(j);
      v7 = (__int64)v6;
      if ( !v6 )
      {
        break;
      }
      v8 = *((_DWORD *)v6 + 10) & 0x20401;
      v18 = v6;
      if ( v8 == 1 && (unsigned int)PDEVOBJ::bLddmDriver((PDEVOBJ *)&v18) )
      {
        GreLockVisRgn(v7);
        GreLockDisplayDevice(v7);
        v19 = 0;
        DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v9);
        v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(DxgkWin32kInterface + 448))(
                *(_QWORD *)(*(_QWORD *)(v7 + 2552) + 232LL),
                *(unsigned int *)(*(_QWORD *)(v7 + 2552) + 248LL),
                &v19);
        *(_DWORD *)(v7 + 2592) = 1;
        if ( ((a2 & 8) == 0 || v11) && *(_QWORD *)(v7 + 2704) )
        {
          v12 = (a2 & 4) == 0 || !v19;
          DrvDxgkDisplayOnOff(v7, v12, 3u);
          v13 = (a2 & 4) == 0 || !v19;
          (*(void (__fastcall **)(_QWORD, _BOOL8))(v7 + 2704))(*(_QWORD *)(v7 + 1768), v13);
        }
        *(_DWORD *)(v7 + 2592) = 0;
        GreUnlockDisplayDevice(v7);
        GreUnlockVisRgn(v7);
      }
    }
    DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v18);
  }
}
