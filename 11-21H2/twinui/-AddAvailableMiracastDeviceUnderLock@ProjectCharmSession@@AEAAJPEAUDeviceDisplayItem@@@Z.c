/*
 * XREFs of ?AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x180389370
 * Callers:
 *     ?OnAvailableMiracastDeviceAdded@ProjectCharmSession@@UEAAXPEAUDeviceDisplayItem@@@Z @ 0x180389CC0 (-OnAvailableMiracastDeviceAdded@ProjectCharmSession@@UEAAXPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x18016A780 (WPP_SF_.c)
 *     WPP_SF_S @ 0x1801729F8 (WPP_SF_S.c)
 *     WPP_SF_d @ 0x180172B50 (WPP_SF_d.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCQuickLinkInfoPriv@@@@@@QEAAJ_K0@Z @ 0x18035576C (-_EnsureCapacity@-$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V-$CTPolicyLocalMem@PEAVCQui.c)
 *     ?Release@DeviceDisplayItem@@QEAAKXZ @ 0x180382BC0 (-Release@DeviceDisplayItem@@QEAAKXZ.c)
 *     ?FindAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAHPEBG@Z @ 0x180389A94 (-FindAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAHPEBG@Z.c)
 *     WPP_SF_P @ 0x18038ACEC (WPP_SF_P.c)
 */

__int64 __fastcall ProjectCharmSession::AddAvailableMiracastDeviceUnderLock(HWND *this, const wchar_t *a2)
{
  struct DeviceDisplayItem *v2; // rbx
  int v4; // ebp
  int AvailableMiracastDeviceUnderLock; // eax
  void *v6; // r8
  HWND v7; // rdx
  __int64 v8; // rsi
  _BYTE *v9; // rdx
  PVOID *v10; // rcx
  HWND v11; // rax
  char v13; // [rsp+48h] [rbp+10h] BYREF

  v2 = (struct DeviceDisplayItem *)a2;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x1Eu,
      (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids,
      a2 + 8);
  }
  v4 = 0;
  AvailableMiracastDeviceUnderLock = ProjectCharmSession::FindAvailableMiracastDeviceUnderLock(
                                       (ProjectCharmSession *)this,
                                       (const unsigned __int16 *)v2 + 8);
  if ( AvailableMiracastDeviceUnderLock == -1 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Fu, (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids);
    }
    if ( v2 )
      _InterlockedIncrement((volatile signed __int32 *)v2 + 1324);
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
        if ( v9 != &v13 )
        {
          *(_QWORD *)v9 = v2;
          v2 = 0LL;
        }
      }
      v8 = (__int64)this[19] - 1;
    }
    if ( v2 )
      DeviceDisplayItem::Release(v2);
    if ( v4 >= 0 )
    {
      v10 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_P(*((_QWORD *)WPP_GLOBAL_Control + 12), v9, v6, v8);
        v10 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( this[23] )
      {
        v11 = this[23];
        if ( v10 != &WPP_GLOBAL_Control && (*((_BYTE *)v10 + 108) & 1) != 0 && *((_BYTE *)v10 + 105) >= 4u )
        {
          WPP_SF_((__int64)v10[12], 0x21u, (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids);
          v11 = this[23];
        }
        PostMessageW(v11, 0x43Eu, 0LL, 0LL);
      }
    }
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x22u,
      (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids,
      AvailableMiracastDeviceUnderLock);
  }
  return (unsigned int)v4;
}
