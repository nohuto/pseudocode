/*
 * XREFs of ?RmpPowerBoostTimedBoostCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?RmpPowerBoostAcquireLockExclusive@@YAXPEAU_RM_POWERBOOST_CONTEXT@@@Z
 *     ?RmpPowerBoostArmTimedBoostTimer@@YAX_KPEAU_RM_POWERBOOST_CONTEXT@@@Z
 *     ?RmpPowerBoostReleaseLockExclusive@@YAXPEAU_RM_POWERBOOST_CONTEXT@@@Z
 *     ?RmpSystemApplyAppLaunchPowerBoost@@YAJK@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockTrackerClearForThread
 */

void __fastcall RmpPowerBoostTimedBoostCallback(PTP_CALLBACK_INSTANCE Instance, _RTL_SRWLOCK *Context, PTP_TIMER Timer)
{
  __int64 v4; // rdx
  char v5; // si
  int Ptr; // eax
  LARGE_INTEGER v7; // rax
  char LowPart; // [rsp+38h] [rbp-D0h] BYREF
  char v9; // [rsp+39h] [rbp-CFh] BYREF
  LARGE_INTEGER InterruptTime; // [rsp+40h] [rbp-C8h] BYREF
  char v11[144]; // [rsp+48h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+D8h] [rbp-30h] BYREF
  char *v13; // [rsp+F8h] [rbp-10h]
  int v14; // [rsp+100h] [rbp-8h]
  int v15; // [rsp+104h] [rbp-4h]
  char *p_LowPart; // [rsp+108h] [rbp+0h]
  int v17; // [rsp+110h] [rbp+8h]
  int v18; // [rsp+114h] [rbp+Ch]
  LARGE_INTEGER *p_InterruptTime; // [rsp+118h] [rbp+10h]
  int v20; // [rsp+120h] [rbp+18h]
  int v21; // [rsp+124h] [rbp+1Ch]
  _EVENT_DATA_DESCRIPTOR v22; // [rsp+128h] [rbp+20h] BYREF

  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v11);
  v5 = 0;
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)dword_1800C4697,
      0LL,
      0LL,
      2u,
      &v22);
  }
  RmpPowerBoostAcquireLockExclusive(Context + 13, v4);
  if ( ((__int64)Context[441].Ptr & 1) == 0 && ((__int64)Context[21].Ptr & 4) != 0 )
  {
    RtlQueryUnbiasedInterruptTime(&InterruptTime);
    RmpPowerBoostArmTimedBoostTimer(InterruptTime.QuadPart / 0x2710uLL, (struct _RM_POWERBOOST_CONTEXT *)&Context[13]);
    Ptr = (int)Context[21].Ptr;
    if ( (Ptr & 8) == 0 )
    {
      LODWORD(Context[21].Ptr) = Ptr & 0xFFFFFFFB;
      v5 = 1;
      RmpSystemApplyAppLaunchPowerBoost(0);
    }
  }
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
  {
    v7 = (LARGE_INTEGER)Context[19].Ptr;
    v21 = 0;
    v18 = 0;
    v15 = 0;
    InterruptTime = v7;
    LOBYTE(v7.LowPart) = ((__int64)Context[21].Ptr & 4) != 0;
    v9 = v5;
    LowPart = v7.LowPart;
    p_InterruptTime = &InterruptTime;
    p_LowPart = &LowPart;
    v13 = &v9;
    v20 = 8;
    v17 = 1;
    v14 = 1;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)dword_1800C46BF,
      0LL,
      0LL,
      5u,
      &v12);
  }
  RmpPowerBoostReleaseLockExclusive((struct _RM_POWERBOOST_CONTEXT *)&Context[13]);
  CempLockTrackerClearForThread(HampLockTrackerId);
}
