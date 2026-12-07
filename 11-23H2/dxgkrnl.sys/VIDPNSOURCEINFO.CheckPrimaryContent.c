/*
 * XREFs of ?CheckPrimaryContent@VIDPNSOURCEINFO@@QEAAJXZ
 * Callers:
 *     ?CheckPrimaryContentState@DISPLAYSTATECHECKER@@QEAAJXZ
 * Callees:
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ?CheckPrimaryContentWorker@VIDPNSOURCEINFO@@AEAAJPEAVDXGALLOCATION@@@Z
 *     ?DxgkReferenceDxgAllocation@@YAXPEAVDXGALLOCATION@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetDisplayedPrimary@DXGDEVICE@@QEAAPEBVDXGALLOCATION@@I@Z
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?TryAcquire@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAHXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDPNSOURCEINFO::CheckPrimaryContent(VIDPNSOURCEINFO *this, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 CurrentProcess; // rax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  _EX_RUNDOWN_REF *DisplayedPrimary; // rax
  _EX_RUNDOWN_REF *v12; // rdi
  __int64 Count; // rsi
  int v14; // ebp
  __int64 v15; // [rsp+50h] [rbp-38h] BYREF
  int v16; // [rsp+58h] [rbp-30h]
  _QWORD v17[2]; // [rsp+60h] [rbp-28h] BYREF
  LARGE_INTEGER Interval; // [rsp+90h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 12) )
  {
    return 0LL;
  }
  if ( DXGPROCESS::GetCurrent((__int64)this, a2) )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
      (DXGDEVICEACCESSLOCKEXCLUSIVE *)v17,
      *(struct DXGDEVICE **)this);
    DisplayedPrimary = (_EX_RUNDOWN_REF *)DXGDEVICE::GetDisplayedPrimary(
                                            *(struct _KTHREAD ***)this,
                                            *((_DWORD *)this + 2));
    v12 = DisplayedPrimary;
    if ( DisplayedPrimary )
    {
      DxgkReferenceDxgAllocation(DisplayedPrimary);
      Count = v12[1].Count;
      v15 = Count;
      v16 = 0;
      if ( Count != *(_QWORD *)this )
      {
        v14 = 0;
        while ( !(unsigned int)DXGDEVICEACCESSLOCKEXCLUSIVE::TryAcquire((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v15) )
        {
          Interval.QuadPart = -160000LL;
          KeDelayExecutionThread(0, 0, &Interval);
          if ( (unsigned int)++v14 >= 0xA )
          {
            v7 = -2147483631;
            WdLogSingleEntry1(2LL, Count);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Device access lock for rendering device (0x%I64x) couldn't acquired within reasonable time",
              Count,
              0LL,
              0LL,
              0LL,
              0LL);
            goto LABEL_13;
          }
        }
      }
      v7 = VIDPNSOURCEINFO::CheckPrimaryContentWorker(this, (struct DXGALLOCATION *)v12);
LABEL_13:
      ExReleaseRundownProtection(v12 + 11);
      if ( v15 )
      {
        DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v15);
      }
    }
    else
    {
      WdLogSingleEntry3(2LL, *((unsigned int *)this + 2), *((int *)this + 5), *((int *)this + 5));
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"There is no primary allocation for VidPnSource (0x%I64x) on Adapter with LUID (0x%I64x : 0x%I64x)",
        *((unsigned int *)this + 2),
        *((int *)this + 5),
        *((int *)this + 5),
        0LL,
        0LL);
      v7 = -1071775482;
    }
    if ( v17[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v17);
    }
  }
  else
  {
    CurrentProcess = PsGetCurrentProcess(v5, v4);
    v7 = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    v10 = PsGetCurrentProcess(v9, v8);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x 0x%I64x encountered exception",
      -1073741811LL,
      v10,
      0LL,
      0LL,
      0LL);
  }
  return v7;
}
