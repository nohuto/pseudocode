/*
 * XREFs of zzzUpdateCursorImage
 * Callers:
 *     ?OnHideAppStartCursor@@YAXXZ
 *     ?zzzAnimateCursor@@YAXPEAUtagWND@@I_K_J@Z
 *     ?zzzFixupGlobalCursorWhenChanged@@YAXPEAUtagCURSOR@@@Z
 *     ?zzzSetCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     ?zzzShowCursor@@YAH_N@Z
 *     ?zzzUpdateGlobalCursorSize@CCursorSizes@@QEAAXPEBUtagPOINT@@_N@Z
 *     HideAutorunCursor
 *     zzzCalcStartCursorHide
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@U1@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@33AEBU?$_tlgWrapperByVal@$03@@444@Z
 *     ?ChangeForceSoftwareCursorFlag@Cursor@InputTraceLogging@@SAX_N@Z
 *     ?CursorApiToString@Cursor@InputTraceLogging@@SAPEBDW4CursorApi@12@@Z
 *     ?DwmSetPointer@CursorApiRouter@@CA_NPEAU_CURSINFO@@K@Z
 *     ?GetCurrentCursorSize@CCursorSizes@@QEBAIXZ
 *     ?SetCursorImage@Cursor@InputTraceLogging@@SAXPEAUtagCURSOR@@0IW4CursorImageReason@12@KK@Z
 *     ?SetPointerInternal@@YAX_NW4CursorImageReason@Cursor@InputTraceLogging@@@Z
 *     _tlgKeywordOn
 *     FindTimer
 *     GreMovePointer
 *     GreSetPointer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetRITTimer
 *     xxxWindowEvent
 */

void zzzUpdateCursorImage()
{
  int v0; // r14d
  __int64 v1; // rbp
  int v2; // r12d
  int v3; // r13d
  __int64 v4; // rbx
  __int64 v5; // rbx
  __int64 v6; // rax
  struct tagCURSOR *v7; // r15
  CCursorSizes *v8; // rsi
  __int64 v9; // rdi
  unsigned __int64 *v10; // rbx
  int v11; // esi
  __int64 v12; // rcx
  int v13; // r13d
  signed int v14; // eax
  __int64 v15; // rbx
  int v16; // ecx
  int v17; // eax
  __int64 v18; // rdx
  struct tagCURSOR *v19; // rdi
  bool v20; // al
  int v21; // esi
  CCursorSizes *v22; // rcx
  bool v23; // bl
  unsigned int v24; // ecx
  _DWORD *v25; // rax
  int CurrentCursorSize; // eax
  int v27; // r8d
  int v28; // edx
  int v29; // r10d
  int v30; // r11d
  int v31; // r9d
  __int64 v32; // r8
  __int64 v33; // r9
  int v34; // [rsp+60h] [rbp-58h] BYREF
  BOOL v35; // [rsp+64h] [rbp-54h] BYREF
  __int64 v36; // [rsp+68h] [rbp-50h] BYREF
  __int64 v37; // [rsp+C0h] [rbp+8h] BYREF
  __int64 v38; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v39; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v40; // [rsp+D8h] [rbp+20h] BYREF

  v0 = 0;
  v1 = 0LL;
  v2 = 0;
  v3 = 3;
  if ( !gpqForeground
    || ((v4 = *(_QWORD *)(gpqForeground + 112LL)) != 0
      ? (v5 = *(_QWORD *)(v4 + 16))
      : (v5 = *(_QWORD *)(gpqForeground + 96LL)),
        (unsigned __int8)IsSpatialDelegationEnabledForThread(v5)
     || !v5
     || (v6 = *(_QWORD *)(v5 + 432)) == 0
     || !*(_QWORD *)(v6 + 856)
     || (*(_DWORD *)(*(_QWORD *)(v6 + 856) + 100LL) & 0x100) == 0
     || *(int *)(gpqForeground + 392LL) >= 0) )
  {
    if ( !gpqCursor )
    {
      return;
    }
    v2 = 4;
    if ( *(int *)(gpqCursor + 392LL) >= 0 )
    {
      v2 = 3;
      v1 = *(_QWORD *)(gpqCursor + 384LL);
      if ( (gtimeStartCursorHide || gtmridAutorunCursor)
        && (v1 == gasyscur[1] || v1 == *(_QWORD *)(gasyscur[0] + 8840LL) || v1 == *(_QWORD *)(gasyscur[0] + 6080LL)) )
      {
        if ( gtmridAutorunCursor )
        {
          v1 = *(_QWORD *)(gasyscur[0] + 8840LL);
          v2 = 1;
        }
        else if ( !(unsigned __int8)isChildPartition() )
        {
          v2 = 2;
          v1 = *(_QWORD *)(gasyscur[0] + 6080LL);
        }
      }
    }
  }
  v7 = gpcurLogCurrent;
  if ( (struct tagCURSOR *)v1 != gpcurLogCurrent )
  {
    if ( v1 && (*(_DWORD *)(v1 + 80) & 8) != 0 && *(_QWORD *)(v1 + 112) )
    {
      if ( !gtmridAniCursor )
      {
        *(_DWORD *)(v1 + 120) = 0;
        v25 = *(_DWORD **)(v1 + 112);
        gdwLastAniTick = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
        gtmridAniCursor = SetRITTimer(gtmridAniCursor, 100 * *v25 / 6u, (__int64)zzzAnimateCursor, 1);
      }
    }
    else if ( gtmridAniCursor )
    {
      FindTimer(0LL, gtmridAniCursor, 4u, 1, 0LL);
      gtmridAniCursor = 0LL;
    }
    EtwTraceWaitCursor(v1, (__int64)gpcurLogCurrent);
    gpcurLogCurrent = (struct tagCURSOR *)v1;
  }
  if ( v1 )
  {
    v8 = gpCursorSizes;
    v9 = 0LL;
    v10 = (unsigned __int64 *)((char *)gpCursorSizes + 64);
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(v10, 0);
    v11 = *(_DWORD *)v8;
    if ( KeGetCurrentThread() == (struct _KTHREAD *)v10[1] )
    {
      v10[1] = 0LL;
      ExReleasePushLockExclusiveEx(v10, 0);
    }
    else
    {
      ExReleasePushLockSharedEx(v10, 0);
    }
    KeLeaveCriticalRegion();
    v12 = *(_QWORD *)(v1 + 48);
    if ( v12 )
    {
      v13 = 0x7FFFFFFF;
      do
      {
        v14 = abs32(*(_DWORD *)(v12 + 76) - v11);
        if ( v14 < v13 )
        {
          v9 = v12;
          v13 = v14;
        }
        v12 = *(_QWORD *)(v12 + 40);
      }
      while ( v12 );
      v3 = 3;
      if ( v9 )
      {
        v15 = v9;
        goto LABEL_23;
      }
    }
  }
  v9 = v1;
  v15 = v1;
  if ( v1 )
  {
LABEL_23:
    v16 = *(_DWORD *)(v9 + 80);
    if ( (v16 & 8) == 0 )
    {
      goto LABEL_33;
    }
    v17 = *(_DWORD *)(v9 + 120);
    if ( (v16 & 0x40) != 0 )
    {
      LODWORD(v37) = 0x20000;
      v27 = 54;
    }
    else
    {
      if ( !*(_QWORD *)(v9 + 104) )
      {
        goto LABEL_99;
      }
      if ( !*(_QWORD *)(v9 + 96) )
      {
        goto LABEL_99;
      }
      if ( v17 < 0 )
      {
        goto LABEL_99;
      }
      if ( v17 >= *(_DWORD *)(v9 + 92) )
      {
        goto LABEL_99;
      }
      _mm_lfence();
      v18 = *(int *)(*(_QWORD *)(v9 + 104) + 4LL * *(int *)(v9 + 120));
      if ( (int)v18 < 0 || (int)v18 >= *(_DWORD *)(v9 + 88) )
      {
        goto LABEL_99;
      }
      _mm_lfence();
      if ( (*(_DWORD *)(*(_QWORD *)(8 * v18 + *(_QWORD *)(v9 + 96)) + 80LL) & 8) == 0 )
      {
        _mm_lfence();
        v15 = *(_QWORD *)(8 * v18 + *(_QWORD *)(v9 + 96));
        goto LABEL_33;
      }
      LODWORD(v37) = 0x20000;
      v27 = 78;
    }
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", v37, v27);
LABEL_99:
    v15 = 0LL;
  }
LABEL_33:
  v19 = gpcurPhysCurrent;
  if ( gpcurPhysCurrent == (struct tagCURSOR *)v15 )
  {
    return;
  }
  gpcurPhysCurrent = (struct tagCURSOR *)v15;
  if ( !v15 )
  {
    SetPointerInternal(0LL, v2);
    goto LABEL_55;
  }
  v20 = !gbDisableAlpha
     && ((unsigned int)gpdwCPUserPreferencesMask & 0x80002000) == -2147475456
     && (*(_DWORD *)(v1 + 80) & 0x200) != 0;
  v21 = *(_DWORD *)(v1 + 80) & 8 | 0x10;
  if ( !v20 )
  {
    v21 = *(_DWORD *)(v1 + 80) & 8;
  }
  if ( gbForceSoftwareCursor == 1 )
  {
    v21 |= 0x20u;
  }
  if ( gProtocolType )
  {
    LODWORD(v37) = 0;
  }
  else
  {
    LODWORD(v37) = *(_DWORD *)(SGDGetUserSessionState() + 15944);
  }
  if ( ((v21 & 0x20) != 0) != byte_1C03653A8 )
  {
    byte_1C03653A8 = (v21 & 0x20) != 0;
    InputTraceLogging::Cursor::ChangeForceSoftwareCursorFlag();
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)&PushLock, 0);
  gCursorApiRouter = v21;
  LODWORD(v38) = dword_1C0365398;
  if ( v15 == -80 )
  {
    byte_1C0365387 = 1;
  }
  else
  {
    byte_1C0365387 = 0;
    byte_1C0365384 = !gbDisableAlpha
                  && ((unsigned int)gpdwCPUserPreferencesMask & 0x80002000) == 0x80002000
                  && (*(_DWORD *)(v15 + 80) & 0x200) != 0;
    byte_1C0365385 = (_DWORD)v37 != 0;
  }
  dword_1C0365398 = 2;
  ExReleasePushLockExclusiveEx((PULONG_PTR)&PushLock, 0);
  KeLeaveCriticalRegion();
  if ( (_DWORD)v38 == 1 )
  {
    CursorApiRouter::DwmSetPointer(0LL, 0);
    GreMovePointer(qword_1C0365388, dword_1C0365390, dword_1C0365394, 1);
    GreSetPointer((struct _CURSINFO *)(v15 + 80), v21, v37, 0x32u);
  }
  else
  {
    GreSetPointer((struct _CURSINFO *)(v15 + 80), v21, v37, 0x32u);
    if ( (_DWORD)v38 == 2 )
    {
      goto LABEL_53;
    }
  }
  LOBYTE(v37) = byte_1C0365384;
  LODWORD(v38) = gDWMCapable;
  if ( (unsigned int)dword_1C035F0A0 > 4 && tlgKeywordOn((__int64)&dword_1C035F0A0, 8LL) )
  {
    LODWORD(v40) = (unsigned __int8)v37;
    LODWORD(v39) = v30;
    v35 = v38 != 0;
    v37 = (__int64)"ShapeChange";
    v34 = v29;
    v38 = (__int64)InputTraceLogging::Cursor::CursorApiToString(v28 - 6);
    v36 = (__int64)InputTraceLogging::Cursor::CursorApiToString(v31);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1C035F0A0,
      (unsigned __int8 *)dword_1C0322BB9,
      v32,
      v33,
      (void **)&v36,
      (void **)&v38,
      (void **)&v37,
      (__int64)&v35,
      (__int64)&v34,
      (__int64)&v40,
      (__int64)&v39);
  }
LABEL_53:
  if ( v7 != (struct tagCURSOR *)v1 )
  {
LABEL_78:
    if ( !gProtocolType )
    {
      v0 = *(_DWORD *)(SGDGetUserSessionState() + 15944);
    }
    CurrentCursorSize = CCursorSizes::GetCurrentCursorSize(v22);
    InputTraceLogging::Cursor::SetCursorImage(v15, (struct tagCURSOR *)v1, CurrentCursorSize, v2, v21, v0);
    goto LABEL_55;
  }
  if ( *(_DWORD *)(v15 + 76) != *((_DWORD *)v19 + 19) )
  {
    v2 = 5;
    goto LABEL_78;
  }
LABEL_55:
  v23 = gpcurPhysCurrent != 0LL;
  if ( (gpcurPhysCurrent != 0LL) != (v19 != 0LL) )
  {
    SendVisibilityChanged(v23);
  }
  v24 = 32780;
  if ( v23 )
  {
    if ( !v19 )
    {
      v24 = 32770;
    }
  }
  else
  {
    v24 = 32771;
  }
  if ( !gdwDeferWinEvent )
  {
    v3 = 1;
  }
  xxxWindowEvent(v24, 0LL, -9, 0, v3);
}
