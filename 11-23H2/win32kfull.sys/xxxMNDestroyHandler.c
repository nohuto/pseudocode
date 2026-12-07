/*
 * XREFs of ?xxxMNDestroyHandler@@YAXPEAUtagMENUWND@@@Z
 * Callers:
 *     xxxMenuWindowProc
 *     xxxMNCloseHierarchy
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     FindTimer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     MNFreePopup
 *     safe_cast_fnid_to_PMENUWND
 *     xxxSendMessage
 */

void __fastcall xxxMNDestroyHandler(struct tagMENUWND *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v14[2]; // [rsp+40h] [rbp-30h] BYREF
  __int128 v15; // [rsp+50h] [rbp-20h] BYREF
  __int64 v16; // [rsp+60h] [rbp-10h]

  v16 = 0LL;
  v15 = 0LL;
  SmartObjStackRefBase<tagPOPUPMENU>::Init(v13, 0LL);
  SmartObjStackRefBase<tagPOPUPMENU>::operator=(v13, *((_QWORD *)a1 + 1));
  if ( *(_QWORD *)v13[0] )
  {
    if ( *(_QWORD *)(*(_QWORD *)v13[0] + 24LL) )
    {
      v2 = *(_QWORD *)v13[0];
      if ( *(_QWORD *)(*(_QWORD *)v13[0] + 16LL) )
      {
        v3 = *(_QWORD *)(v2 + 16);
      }
      else
      {
        v3 = *(_QWORD *)(v2 + 24);
      }
      ThreadLockAlways(v3, (__int64)&v15);
      xxxSendMessage(v3, 484LL, 0LL);
      ThreadUnlock1(v5, v4, v6);
    }
    if ( *(_QWORD *)(*(_QWORD *)v13[0] + 40LL)
      && *(int *)(*(_QWORD *)v13[0] + 80LL) >= 0
      && *(_DWORD *)(*(_QWORD *)v13[0] + 80LL) < *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v13[0] + 40LL) + 40LL)
                                                           + 44LL) )
    {
      *(_DWORD *)(*(_QWORD *)(96LL * *(int *)(*(_QWORD *)v13[0] + 80LL)
                            + *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v13[0] + 40LL) + 88LL))
                + 4LL) &= ~0x80u;
    }
    if ( (**(_DWORD **)v13[0] & 0x2000) != 0 )
    {
      FindTimer(*(_QWORD *)(*(_QWORD *)v13[0] + 16LL), 65534LL, 0, 1, 0LL);
    }
    if ( (**(_DWORD **)v13[0] & 0x4000) != 0 )
    {
      FindTimer(*(_QWORD *)(*(_QWORD *)v13[0] + 16LL), 0xFFFFLL, 0, 1, 0LL);
    }
    if ( (**(_DWORD **)v13[0] & 0x200000) != 0 && *(_QWORD *)(*(_QWORD *)v13[0] + 8LL) )
    {
      ThreadLockAlways(*(_QWORD *)(*(_QWORD *)v13[0] + 8LL), (__int64)&v15);
      if ( *(_QWORD *)(*(_QWORD *)v13[0] + 40LL) )
      {
        v7 = **(_QWORD **)(*(_QWORD *)v13[0] + 40LL);
      }
      else
      {
        v7 = 0LL;
      }
      xxxSendMessage(*(_QWORD *)(*(_QWORD *)v13[0] + 8LL), 293LL, v7);
      ThreadUnlock1(v9, v8, v10);
    }
    **(_DWORD **)v13[0] |= 0x8000u;
    if ( *(_QWORD *)(*(_QWORD *)v13[0] + 16LL) )
    {
      v11 = safe_cast_fnid_to_PMENUWND(*(_QWORD *)(*(_QWORD *)v13[0] + 16LL));
      v12 = v11;
      if ( v11 )
      {
        *(_QWORD *)(v11 + 8) = 0LL;
        if ( *(_QWORD *)(v11 + 16) && *(_QWORD *)(v11 + 16) != *(_QWORD *)v13[0] )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1195);
        }
        *(_QWORD *)(v12 + 16) = *(_QWORD *)v13[0];
      }
    }
    if ( (**(_DWORD **)v13[0] & 0x10000) != 0 )
    {
      **(_DWORD **)(*(_QWORD *)v13[0] + 64LL) |= 0x20000u;
    }
    else
    {
      SmartObjStackRefBase<tagPOPUPMENU>::Init(v14, *(_QWORD *)v13[0]);
      MNFreePopup(v14);
    }
  }
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v13);
}
