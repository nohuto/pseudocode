/*
 * XREFs of ?AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z
 * Callers:
 *     ?OnAvailableMiracastDeviceAdded@ProjectCharmSession@@UEAAXPEAUDeviceDisplayItem@@@Z
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCQuickLinkInfoPriv@@@@@@QEAAJ_K0@Z
 *     ?FindAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAHPEBG@Z
 *     ?Release@DeviceDisplayItem@@QEAAKXZ
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_P
 *     WPP_SF_S
 */

__int64 __fastcall ProjectCharmSession::AddAvailableMiracastDeviceUnderLock(HWND *this, const wchar_t *a2)
{
  wchar_t *v2; // rbx
  int v4; // ebp
  int AvailableMiracastDeviceUnderLock; // eax
  void *v6; // r8
  HWND v7; // rdx
  char *v8; // rsi
  HWND v9; // rdx
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  char v12; // [rsp+48h] [rbp+10h] BYREF

  v2 = (wchar_t *)a2;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    WPP_SF_S(WPP_GLOBAL_Control[2].Logger, 0x1Eu, (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids, a2 + 8);
  }
  v4 = 0;
  AvailableMiracastDeviceUnderLock = ProjectCharmSession::FindAvailableMiracastDeviceUnderLock(
                                       (ProjectCharmSession *)this,
                                       v2 + 8);
  if ( AvailableMiracastDeviceUnderLock == -1 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
      && WPP_GLOBAL_Control[2].Level >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control[2].Logger, 0x1Fu, (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids);
    }
    if ( v2 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v2 + 1324);
    }
    v7 = this[19];
    v8 = 0LL;
    if ( v7 != this[21]
      || (v4 = CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::_EnsureCapacity(
                 (__int64)(this + 18),
                 (unsigned __int64)v7 + 1,
                 v6),
          v4 >= 0) )
    {
      this[19] = (HWND)((char *)this[19] + 1);
      v9 = this[18] + 2 * ((_QWORD)this[19] - 1);
      if ( v9 )
      {
        *(_QWORD *)v9 = 0LL;
        if ( v9 != (HWND)&v12 )
        {
          *(_QWORD *)v9 = v2;
          v2 = 0LL;
        }
      }
      v8 = (char *)this[19] - 1;
    }
    if ( v2 )
    {
      DeviceDisplayItem::Release((DeviceDisplayItem *)v2);
    }
    if ( v4 >= 0 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
        && WPP_GLOBAL_Control[2].Level >= 4u )
      {
        WPP_SF_P(WPP_GLOBAL_Control[2].Logger, (__int64)v9, (__int64)v6, v8);
        v10 = WPP_GLOBAL_Control;
      }
      if ( this[23] )
      {
        if ( v10 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v10[2].Flags[0] & 1) != 0 && v10[2].Level >= 4u )
        {
          WPP_SF_(v10[2].Logger, 0x21u, (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids);
        }
        PostMessageW(this[23], 0x43Eu, 0LL, 0LL);
      }
    }
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
         && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    WPP_SF_d(
      WPP_GLOBAL_Control[2].Logger,
      0x22u,
      (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids,
      AvailableMiracastDeviceUnderLock);
  }
  return (unsigned int)v4;
}
