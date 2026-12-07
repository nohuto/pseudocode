/*
 * XREFs of ?Open@DXGKEYEDMUTEX@@QEAAJPEAIPEAXI_N@Z
 * Callers:
 *     ?CreateAndOpenKeyedMutex@DXGGLOBAL@@QEAAJ_KPEAPEAVDXGKEYEDMUTEX@@PEAIPEAXIU_D3DKMT_CREATEKEYEDMUTEX2_FLAGS@@@Z
 *     ?OpenKeyedMutex@DXGGLOBAL@@QEAAJIPEAPEAVDXGKEYEDMUTEX@@PEAIPEAXI@Z
 *     ?OpenKeyedMutexFromNtHandle@DXGGLOBAL@@QEAAJPEAXPEAPEAVDXGKEYEDMUTEX@@PEAI0I@Z
 *     ?OpenLocalMutex@DXGDXGIKEYEDMUTEX@@QEAAJW4_OUTPUTDUPL_MUTEX_TYPE@@@Z
 *     ?VmBusOpenKeyedMutex@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkOpenResourceFromNtHandleInternal
 * Callees:
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGKEYEDMUTEXLOCK@@QEAA@PEAVDXGKEYEDMUTEX@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireReference@DXGKEYEDMUTEX@@QEAAXXZ
 *     ?AllocHandle@HMGRTABLE@@QEAAIPEAXW4_HMGRENTRY_TYPE@@IH@Z
 *     ?FreeHandleSafe@DXGPROCESS@@QEAAXI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReleaseReference@DXGKEYEDMUTEX@@QEAAXXZ
 *     ?VmBusSendOpenKeyedMutex@DXG_GUEST_GLOBAL_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGKEYEDMUTEX@@I@Z
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall DXGKEYEDMUTEX::Open(DXGKEYEDMUTEX *this, unsigned int *a2, char *a3, unsigned int a4, bool a5)
{
  SIZE_T v5; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int *Current; // r15
  __int64 CurrentProcess; // rax
  int v14; // eax
  __int64 v15; // r14
  PVOID v16; // r9
  unsigned int v17; // edi
  _QWORD *v18; // rsi
  unsigned int v19; // edi
  struct DXGGLOBAL *Global; // rax
  int v21; // ebx
  __int64 v22; // rax
  int v23; // edx
  _BYTE v24[16]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v25[32]; // [rsp+60h] [rbp-48h] BYREF

  v5 = a4;
  Current = (unsigned int *)DXGPROCESS::GetCurrent((__int64)this, (__int64)a2);
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v10, v9);
    WdLogSingleEntry2(3LL, (__int64)a2, CurrentProcess);
    return 3221225485LL;
  }
  if ( !a2 )
  {
    return 3221225485LL;
  }
  DXGKEYEDMUTEXLOCK::DXGKEYEDMUTEXLOCK((DXGKEYEDMUTEXLOCK *)v24, this);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v24);
  if ( !(_DWORD)v5 )
  {
    if ( !a3 )
    {
      goto LABEL_22;
    }
    goto LABEL_17;
  }
  v14 = *((_DWORD *)this + 42);
  if ( v14 )
  {
    if ( v14 == (_DWORD)v5 )
    {
      goto LABEL_22;
    }
    WdLogSingleEntry4(3LL, (__int64)this, v5, *((unsigned int *)this + 42), -1073741811LL);
LABEL_18:
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v24);
    return 3221225485LL;
  }
  if ( !a3 )
  {
LABEL_17:
    WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
    goto LABEL_18;
  }
  if ( *((_QWORD *)this + 20) )
  {
    WdLogSingleEntry1(1LL, 3866LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_pPrivateRuntimeData == NULL",
      3866LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v15 = v5;
  v16 = operator new[](v5, 0x4B677844u, POOL_FLAG_PAGED);
  *((_QWORD *)this + 20) = v16;
  if ( !v16 )
  {
    v17 = -1073741801;
    WdLogSingleEntry3(6LL, (__int64)this, v15, -1073741801LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"KeyedMutex 0x%I64x: Out of memory allocating m_PrivateRuntimeData of size 0x%I64x, returning 0x%I64x",
      (__int64)this,
      v15,
      -1073741801LL,
      0LL,
      0LL);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v24);
    return v17;
  }
  *((_DWORD *)this + 42) = v5;
  if ( &a3[v5] < a3 || (unsigned __int64)&a3[v5] > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  memmove(v16, a3, v5);
LABEL_22:
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v24);
  DXGKEYEDMUTEX::AcquireReference(this);
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
    (DXGHANDLETABLELOCKEXCLUSIVE *)v25,
    (struct DXGPROCESS *)Current);
  v18 = Current + 70;
  v19 = HMGRTABLE::AllocHandle(Current + 70, (__int64)this, 9, 0, 0);
  if ( !v19 )
  {
    v17 = -1073741801;
    WdLogSingleEntry2(6LL, (__int64)this, -1073741801LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"pKeyedMutex 0x%I64x: Fail to allocate per process handle, returning 0x%I64x",
      (__int64)this,
      -1073741801LL,
      0LL,
      0LL,
      0LL);
    DXGKEYEDMUTEX::ReleaseReference(this);
LABEL_29:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v25);
    return v17;
  }
  if ( *((_BYTE *)this + 176) )
  {
    if ( !a5 )
    {
      WdLogSingleEntry1(1LL, 3943LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"OpenForUserMode == true", 3943LL, 0LL, 0LL, 0LL, 0LL);
    }
    Global = DXGGLOBAL::GetGlobal();
    v21 = DXG_GUEST_GLOBAL_VMBUS::VmBusSendOpenKeyedMutex(
            *((DXG_GUEST_GLOBAL_VMBUS **)Global + 214),
            (struct DXGPROCESS *)Current,
            this,
            v19);
    if ( v21 < 0 )
    {
      DXGPROCESS::FreeHandleSafe((DXGPROCESS *)Current, v19);
      v17 = v21;
      goto LABEL_29;
    }
  }
  if ( a5 )
  {
    v22 = (v19 >> 6) & 0xFFFFFF;
    if ( (unsigned int)v22 < Current[74] )
    {
      v23 = *(_DWORD *)(*v18 + 16 * v22 + 8);
      if ( ((v19 >> 25) & 0x60) == (*(_BYTE *)(*v18 + 16 * v22 + 8) & 0x60) && (v23 & 0x2000) == 0 && (v23 & 0x1F) != 0 )
      {
        *(_DWORD *)(*v18 + 16 * (((unsigned __int64)v19 >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
      }
    }
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v25);
  *a2 = v19;
  return 0LL;
}
