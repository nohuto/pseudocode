/*
 * XREFs of ?DxgkCddIssueSyncObjectOpForDevice@@YAJII_KH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IssueSyncObjectOpForAllContexts@DXGDEVICE@@QEAAJPEAVDXGPROCESS@@I_KH@Z
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?TryAcquire@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAHXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkCddIssueSyncObjectOpForDevice(__int64 a1, __int64 a2, unsigned __int64 a3, int a4)
{
  __int64 v5; // rsi
  unsigned int v7; // r15d
  struct _KTHREAD **Current; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct DXGPROCESS *v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rcx
  DXGDEVICE *v14; // rbx
  __int64 v15; // r9
  int v16; // eax
  unsigned int v17; // esi
  unsigned int v18; // edi
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 CurrentProcess; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  struct DXGDEVICE *v28; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGDEVICE *v29; // [rsp+58h] [rbp-A8h] BYREF
  struct DXGDEVICE *v30; // [rsp+60h] [rbp-A0h] BYREF
  int v31; // [rsp+68h] [rbp-98h]
  _BYTE v32[8]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v33[64]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v34[88]; // [rsp+B8h] [rbp-48h] BYREF

  v5 = (unsigned int)a1;
  v7 = a2;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(a1, a2);
  v11 = (struct DXGPROCESS *)Current;
  if ( Current )
  {
    v28 = 0LL;
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v29, v5, Current, &v28);
    v14 = v28;
    if ( v28 )
    {
      v31 = 0;
      v30 = v28;
      if ( (unsigned int)DXGDEVICEACCESSLOCKEXCLUSIVE::TryAcquire((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v30) )
      {
        COREDEVICEACCESS::COREDEVICEACCESS((__int64)v32, (__int64)v14, 0, v15, 0);
        v16 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v32, 0LL);
        v17 = v16;
        if ( v16 < 0 )
        {
          WdLogSingleEntry2(4LL, v16, (__int64)v11);
          v18 = v17;
        }
        else
        {
          v18 = DXGDEVICE::IssueSyncObjectOpForAllContexts(v14, v11, v7, a3, a4);
        }
        COREACCESS::~COREACCESS((COREACCESS *)v34);
        COREACCESS::~COREACCESS((COREACCESS *)v33);
      }
      else
      {
        WdLogSingleEntry1(4LL, (__int64)v14);
        v18 = -2147483631;
      }
      if ( v30 )
      {
        DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v30);
      }
    }
    else
    {
      CurrentProcess = PsGetCurrentProcess(v13, v12);
      v18 = -1073741811;
      WdLogSingleEntry3(2LL, -1073741811LL, CurrentProcess, v5);
      v27 = PsGetCurrentProcess(v26, v25);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid device handle 0x%I64x 0x%I64x 0x%I64x",
        -1073741811LL,
        v27,
        v5,
        0LL,
        0LL);
    }
    if ( v29 && _InterlockedExchangeAdd64((volatile signed __int64 *)v29 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v29 + 2), v29);
    }
  }
  else
  {
    v20 = PsGetCurrentProcess(v10, v9);
    v18 = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, v20);
    v23 = PsGetCurrentProcess(v22, v21);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Unexpected process 0x%I64x 0x%I64x",
      -1073741811LL,
      v23,
      0LL,
      0LL,
      0LL);
  }
  return v18;
}
