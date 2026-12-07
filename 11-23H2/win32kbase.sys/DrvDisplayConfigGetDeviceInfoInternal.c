/*
 * XREFs of ?DrvDisplayConfigGetDeviceInfoInternal@@YAJPEAUDISPLAYCONFIG_DEVICE_INFO_HEADER@@_N@Z
 * Callers:
 *     ?DrvGetPreferredMode@@YAJPEAU_devicemodeW@@PEAUtagGRAPHICS_DEVICE@@@Z
 *     DrvDisplayConfigGetDeviceInfo
 *     NtUserDisplayConfigGetDeviceInfo
 * Callees:
 *     ?AllowInAnySession@DispConfigTypes@@YA_NW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 *     ?GetGetterTypeSize@DispConfigTypes@@YAKW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 *     ?GetMonitorBrightnessCaps@@YAXPEAU_DISPLAYCONFIG_GET_MONITOR_INTERNAL_INFO@@@Z
 *     _guard_dispatch_icall_nop
 *     DrvDisplayConfigGetScaleFactorOverrides
 *     DrvIsWddmDriverPresent
 *     DrvpDisplayConfigGetDisplayDeviceInfo
 *     UserIsWddmConnectedSession
 *     UserRemoteConnectedSessionUsingWddm
 *     UserRemoteConnectedSessionUsingXddm
 */

__int64 __fastcall DrvDisplayConfigGetDeviceInfoInternal(struct DISPLAYCONFIG_DEVICE_INFO_HEADER *a1, char a2)
{
  enum DISPLAYCONFIG_DEVICE_INFO_TYPE v4; // edx
  enum DISPLAYCONFIG_DEVICE_INFO_TYPE v5; // edx
  __int64 v6; // rcx
  DISPLAYCONFIG_DEVICE_INFO_TYPE v7; // esi
  UINT32 *p_id; // rdi
  __int64 DxgkWin32kInterface; // rax
  LUID *p_adapterId; // r14
  int v12; // eax
  unsigned int v13; // ebp
  __int64 type; // rcx
  __int64 v15; // rax
  __int64 v17; // rax
  unsigned int v18; // edi
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rax
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  __int64 v27; // rax
  __int64 v28; // rcx
  int v29; // eax
  DISPLAYCONFIG_DEVICE_INFO_TYPE v30; // [rsp+50h] [rbp+8h] BYREF

  WdLogSingleEntry1(4LL, a1->type);
  v7 = 0;
  if ( !DispConfigTypes::AllowInAnySession((DispConfigTypes *)(unsigned int)a1->type, v4)
    && !(unsigned int)DrvIsWddmDriverPresent(v6) )
  {
    return 3221225659LL;
  }
  if ( (unsigned int)DispConfigTypes::GetGetterTypeSize((DispConfigTypes *)(unsigned int)a1->type, v5) != a1->size )
  {
    return 3221225485LL;
  }
  p_id = &a1->id;
  if ( a1->id == -1 )
  {
    p_adapterId = &a1->adapterId;
    goto LABEL_11;
  }
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface();
  p_adapterId = &a1->adapterId;
  v12 = (*(__int64 (__fastcall **)(LUID *, _QWORD, LUID *, UINT32 *))(DxgkWin32kInterface + 552))(
          &a1->adapterId,
          *p_id,
          &a1->adapterId,
          &a1->id);
  v13 = v12;
  if ( v12 >= 0 )
  {
LABEL_11:
    type = (unsigned int)a1->type;
    if ( (int)type <= -8 )
    {
      if ( (_DWORD)type == -8 )
      {
        if ( a1->size >= 0x518 )
        {
          v20 = DxDdGetDxgkWin32kInterface();
          return (unsigned int)(*(__int64 (__fastcall **)(LUID, _QWORD, __int64, struct DISPLAYCONFIG_DEVICE_INFO_HEADER *, UINT32 *))(v20 + 672))(
                                 *p_adapterId,
                                 *p_id,
                                 1280LL,
                                 a1 + 1,
                                 &a1[1].size);
        }
        return 3221225507LL;
      }
      if ( (int)type <= -15 )
      {
        switch ( (_DWORD)type )
        {
          case 0xFFFFFFF1:
            if ( a1->size >= 0x20 )
            {
              v30 = 0;
              v17 = DxDdGetDxgkWin32kInterface();
              v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, DISPLAYCONFIG_DEVICE_INFO_TYPE *, _QWORD))(v17 + 704))(
                      *(_QWORD *)&a1->adapterId,
                      *p_id,
                      (unsigned int)a1[1].type,
                      &v30,
                      *(_QWORD *)&a1[1].size);
              a1[1].type = v30;
              return v18;
            }
            break;
          case 0xFFFFFFE1:
          case 0xFFFFFFE6:
            goto LABEL_70;
          case 0xFFFFFFE7:
            if ( a1->size >= 0x28 )
            {
              v15 = DxDdGetDxgkWin32kInterface();
              return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, struct DISPLAYCONFIG_DEVICE_INFO_HEADER *))(v15 + 776))(
                                     *(_QWORD *)&a1->adapterId,
                                     *p_id,
                                     a1);
            }
            break;
          default:
            if ( (((_DWORD)type + 24) & 0xFFFFFFFD) != 0 )
            {
              if ( (_DWORD)type != -21 )
              {
                if ( (_DWORD)type == -20 )
                {
                  a1[1].type = gRemoteSessionUseWddm;
                  a1[1].size = UserRemoteConnectedSessionUsingWddm();
                  a1[1].adapterId.LowPart = UserRemoteConnectedSessionUsingXddm();
                  a1[1].adapterId.HighPart = UserIsWddmConnectedSession();
                  a1[1].id = gProtocolType == 0;
                  a1[2].type = gProtocolType == -1;
                  LOWORD(a1[2].size) = gProtocolType;
                  a1[2].adapterId = (LUID)gRemoteTerminalLuid;
                  return 0;
                }
                return (unsigned int)-1073741811;
              }
              return (unsigned int)DrvpDisplayConfigGetDisplayDeviceInfo((int *)a1);
            }
LABEL_70:
            v27 = DxDdGetDxgkWin32kInterface();
            LOBYTE(v28) = 1;
            v29 = (*(__int64 (__fastcall **)(__int64, struct DISPLAYCONFIG_DEVICE_INFO_HEADER *))(v27 + 248))(v28, a1);
            v18 = v29;
            if ( v29 < 0 )
            {
              WdLogSingleEntry2(3LL, (__int64)a1, v29);
            }
            return v18;
        }
        return 3221225507LL;
      }
      if ( (unsigned int)(type + 14) <= 2 )
      {
        goto LABEL_70;
      }
      if ( (_DWORD)type != -11 )
      {
        if ( (_DWORD)type == -10 )
        {
          goto LABEL_70;
        }
        if ( (_DWORD)type == -9 )
        {
          if ( a1->size >= 0x18 )
          {
            v30 = 0;
            v19 = DxDdGetDxgkWin32kInterface();
            v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, DISPLAYCONFIG_DEVICE_INFO_TYPE *, _QWORD))(v19 + 264))(
                    *(_QWORD *)&a1->adapterId,
                    *p_id,
                    0LL,
                    &v30,
                    0LL);
            if ( (v18 & 0x80000000) == 0 )
            {
              LOBYTE(v7) = v30 == DISPLAYCONFIG_DEVICE_INFO_GET_TARGET_NAME;
              a1[1].type = v7;
            }
            return v18;
          }
          return 3221225507LL;
        }
        return (unsigned int)-1073741811;
      }
      return (unsigned int)DrvpDisplayConfigGetDisplayDeviceInfo((int *)a1);
    }
    if ( (int)type > 100 )
    {
      return (unsigned int)-1073741811;
    }
    if ( (_DWORD)type == 100 )
    {
      goto LABEL_70;
    }
    if ( (int)type > 3 )
    {
      v23 = type - 4;
      if ( !v23 )
      {
        goto LABEL_70;
      }
      v24 = v23 - 2;
      if ( !v24 )
      {
        goto LABEL_70;
      }
      v25 = v24 - 1;
      if ( !v25 )
      {
        goto LABEL_70;
      }
      v26 = v25 - 2;
      if ( !v26 || (unsigned int)(v26 - 2) <= 1 )
      {
        goto LABEL_70;
      }
      return (unsigned int)-1073741811;
    }
    switch ( (_DWORD)type )
    {
      case 3:
        goto LABEL_70;
      case 0xFFFFFFF9:
        if ( a1->size >= 0x3AC )
        {
          v22 = DxDdGetDxgkWin32kInterface();
          v18 = (*(__int64 (__fastcall **)(LUID, _QWORD, struct DISPLAYCONFIG_DEVICE_INFO_HEADER *, _QWORD, _QWORD))(v22 + 264))(
                  *p_adapterId,
                  *p_id,
                  a1,
                  0LL,
                  0LL);
          if ( a2 )
          {
            GetMonitorBrightnessCaps((struct _DISPLAYCONFIG_GET_MONITOR_INTERNAL_INFO *)a1);
          }
          return v18;
        }
        return 3221225507LL;
      case 0xFFFFFFFB:
        goto LABEL_70;
    }
    if ( (_DWORD)type != -3 )
    {
      if ( (_DWORD)type != -2 )
      {
        if ( (_DWORD)type == 1 )
        {
          v21 = *(_QWORD *)(*(_QWORD *)(SGDGetSessionState(type) + 24) + 1264LL);
          if ( a1->size >= 0x54 )
          {
            if ( !v21 )
            {
              goto LABEL_56;
            }
            do
            {
              if ( p_adapterId->LowPart == *(_DWORD *)(v21 + 240)
                && p_adapterId->HighPart == *(_DWORD *)(v21 + 244)
                && *(_DWORD *)(v21 + 248) == *p_id )
              {
                break;
              }
              v21 = *(_QWORD *)(v21 + 128);
            }
            while ( v21 );
            if ( !v21 )
            {
LABEL_56:
              WdLogSingleEntry0(3LL);
              return 3221226021LL;
            }
            *(_OWORD *)&a1[1].type = *(_OWORD *)(v21 + 64);
            *(_OWORD *)&a1[1].id = *(_OWORD *)(v21 + 80);
            *(_OWORD *)&a1[2].adapterId.HighPart = *(_OWORD *)(v21 + 96);
            *(_OWORD *)&a1[3].adapterId.LowPart = *(_OWORD *)(v21 + 112);
            return 0;
          }
          return 3221225507LL;
        }
        if ( (_DWORD)type == 2 )
        {
          goto LABEL_70;
        }
        return (unsigned int)-1073741811;
      }
      return (unsigned int)DrvpDisplayConfigGetDisplayDeviceInfo((int *)a1);
    }
    if ( a1->size == 32 )
    {
      return (unsigned int)DrvDisplayConfigGetScaleFactorOverrides((__int64)a1, 0);
    }
    return 3221225485LL;
  }
  if ( a1->type == -21 )
  {
    a1[101].size = 1144084231;
    WdLogSingleEntry5(2LL, a1->adapterId.HighPart, p_adapterId->LowPart, *p_id, v12, 1144084231LL);
  }
  return v13;
}
