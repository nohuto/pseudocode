/*
 * XREFs of NtDxgkCancelPresents
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall NtDxgkCancelPresents(__int64 a1, __int64 a2)
{
  ULONG64 v2; // rbx
  __int64 v3; // rcx
  struct _KTHREAD **Current; // rdi
  __int64 v5; // rdi
  const wchar_t *v6; // r9
  __int128 v8; // xmm1
  __int64 v9; // xmm0_8
  __int64 v10; // rbx
  __int64 v11; // rbx
  const wchar_t *v12; // r9
  __int64 v13; // r9
  struct DXGDEVICE *v14; // rsi
  int v15; // eax
  unsigned int v16; // ebx
  struct DXGDEVICE *v17; // [rsp+50h] [rbp-118h] BYREF
  struct DXGDEVICE *v18; // [rsp+58h] [rbp-110h] BYREF
  _QWORD v19[2]; // [rsp+60h] [rbp-108h] BYREF
  unsigned int v20[4]; // [rsp+70h] [rbp-F8h]
  __int128 v21; // [rsp+80h] [rbp-E8h]
  __int64 v22; // [rsp+90h] [rbp-D8h]
  _BYTE v23[8]; // [rsp+98h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+A0h] [rbp-C8h]
  char v25; // [rsp+A8h] [rbp-C0h]
  _BYTE v26[160]; // [rsp+B0h] [rbp-B8h] BYREF

  v2 = a1;
  v18 = 0LL;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(a1, a2);
  if ( !Current )
  {
    LODWORD(v5) = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    v6 = L"Invalid DXGPROCESS. Returning 0x%I64x";
LABEL_3:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v6, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
    return (unsigned int)v5;
  }
  if ( (unsigned __int8)PsGetCurrentThreadPreviousMode(v3) == 1 )
  {
    if ( v2 >= MmUserProbeAddress )
    {
      v2 = MmUserProbeAddress;
    }
    *(_OWORD *)v20 = *(_OWORD *)v2;
    v8 = *(_OWORD *)(v2 + 16);
    v9 = *(_QWORD *)(v2 + 32);
  }
  else
  {
    *(_OWORD *)v20 = *(_OWORD *)v2;
    v8 = *(_OWORD *)(v2 + 16);
    v9 = *(_QWORD *)(v2 + 32);
  }
  v22 = v9;
  v21 = v8;
  if ( v20[0] != 40 )
  {
    LODWORD(v5) = -1073741811;
    WdLogSingleEntry3(2LL, v20[0], 40LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid cbSize:0x%I64x specified. Expected cbsize:0x%I64x. Returning:0x%I64x",
      v20[0],
      40LL,
      -1073741811LL,
      0LL,
      0LL);
    return (unsigned int)v5;
  }
  if ( !*((_QWORD *)&v21 + 1) )
  {
    LODWORD(v5) = -1073741811;
    WdLogSingleEntry1((unsigned int)((DWORD2(v21) | HIDWORD(v21)) + 2), -1073741811LL);
    v6 = L"Invalid CompSurfaceLuid for Cancel Presents, returning 0x%I64x";
    goto LABEL_3;
  }
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v17, v20[1], Current, &v18);
  if ( !v18 )
  {
    v10 = v20[1];
    LODWORD(v5) = -1073741811;
    WdLogSingleEntry2(2LL, v20[1], -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      v10,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_16;
  }
  v11 = *(_QWORD *)(*((_QWORD *)v18 + 2) + 16LL);
  if ( (*(_DWORD *)(v11 + 2792) & 8) != 0 )
  {
    WdLogSingleEntry1(2LL, *(_QWORD *)(*((_QWORD *)v18 + 2) + 16LL));
    v12 = L"Presentation is not supported on MCDM DXGADAPTER: 0x%I64x";
    goto LABEL_23;
  }
  if ( *(_BYTE *)(v11 + 209) )
  {
    WdLogSingleEntry1(2LL, *(_QWORD *)(*((_QWORD *)v18 + 2) + 16LL));
    v12 = L"NtDxgkCancelPresents is not currently supported on para-v adapter: 0x%I64x";
LABEL_23:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v12, v11, 0LL, 0LL, 0LL, 0LL);
    if ( v17 && _InterlockedExchangeAdd64((volatile signed __int64 *)v17 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v17 + 2), v17);
    }
    LODWORD(v5) = -1073741811;
    return (unsigned int)v5;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v19, v18);
  v24 = v11;
  v25 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v23);
  if ( *(_DWORD *)(v11 + 200) != 1 )
  {
    LODWORD(v5) = -1073741823;
    WdLogSingleEntry2(2LL, v11, -1073741823LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DXGADAPTER: 0x%I64x stopped, returning 0x%I64x",
      v11,
      -1073741823LL,
      0LL,
      0LL,
      0LL);
    if ( v25 )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v23);
    }
    if ( v19[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v19);
    }
    if ( !v17 )
    {
      return (unsigned int)v5;
    }
    goto LABEL_17;
  }
  v14 = v18;
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v26, (__int64)v18, 2, v13, 0);
  v15 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v26, 0LL);
  v5 = v15;
  if ( v15 < 0 )
  {
    WdLogSingleEntry1(2LL, v15);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire CoreDeviceAccess, returning 0x%I64x",
      v5,
      0LL,
      0LL,
      0LL,
      0LL);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v26);
    if ( v25 )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v23);
    }
    if ( v19[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v19);
    }
LABEL_16:
    if ( !v17 )
    {
      return (unsigned int)v5;
    }
LABEL_17:
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v17 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v17 + 2), v17);
    }
    return (unsigned int)v5;
  }
  v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, unsigned int, unsigned int))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 2928) + 736LL) + 8LL)
                                                                                               + 1048LL))(
          *((_QWORD *)v14 + 100),
          *((_QWORD *)&v21 + 1),
          v22,
          v21,
          v20[3],
          v20[2]);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v26);
  if ( v25 )
  {
    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v23);
  }
  if ( v19[0] )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v19);
  }
  if ( v17 && _InterlockedExchangeAdd64((volatile signed __int64 *)v17 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v17 + 2), v17);
  }
  return v16;
}
