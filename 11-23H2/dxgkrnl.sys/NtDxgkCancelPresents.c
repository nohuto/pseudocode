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
  struct _KTHREAD **Current; // rdi
  __int64 v4; // rdi
  const wchar_t *v5; // r9
  __int128 v7; // xmm1
  __int64 v8; // xmm0_8
  __int64 v9; // rbx
  __int64 v10; // rbx
  const wchar_t *v11; // r9
  __int64 v12; // r9
  struct DXGDEVICE *v13; // rsi
  int v14; // eax
  unsigned int v15; // ebx
  struct DXGDEVICE *v16; // [rsp+50h] [rbp-118h] BYREF
  struct DXGDEVICE *v17; // [rsp+58h] [rbp-110h] BYREF
  _QWORD v18[2]; // [rsp+60h] [rbp-108h] BYREF
  unsigned int v19[4]; // [rsp+70h] [rbp-F8h]
  __int128 v20; // [rsp+80h] [rbp-E8h]
  __int64 v21; // [rsp+90h] [rbp-D8h]
  _BYTE v22[8]; // [rsp+98h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+A0h] [rbp-C8h]
  char v24; // [rsp+A8h] [rbp-C0h]
  _BYTE v25[160]; // [rsp+B0h] [rbp-B8h] BYREF

  v2 = a1;
  v17 = 0LL;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(a1, a2);
  if ( !Current )
  {
    LODWORD(v4) = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    v5 = L"Invalid DXGPROCESS. Returning 0x%I64x";
LABEL_3:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v5, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
    return (unsigned int)v4;
  }
  if ( (unsigned __int8)PsGetCurrentThreadPreviousMode() == 1 )
  {
    if ( v2 >= MmUserProbeAddress )
    {
      v2 = MmUserProbeAddress;
    }
    *(_OWORD *)v19 = *(_OWORD *)v2;
    v7 = *(_OWORD *)(v2 + 16);
    v8 = *(_QWORD *)(v2 + 32);
  }
  else
  {
    *(_OWORD *)v19 = *(_OWORD *)v2;
    v7 = *(_OWORD *)(v2 + 16);
    v8 = *(_QWORD *)(v2 + 32);
  }
  v21 = v8;
  v20 = v7;
  if ( v19[0] != 40 )
  {
    LODWORD(v4) = -1073741811;
    WdLogSingleEntry3(2LL, v19[0], 40LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid cbSize:0x%I64x specified. Expected cbsize:0x%I64x. Returning:0x%I64x",
      v19[0],
      40LL,
      -1073741811LL,
      0LL,
      0LL);
    return (unsigned int)v4;
  }
  if ( !*((_QWORD *)&v20 + 1) )
  {
    LODWORD(v4) = -1073741811;
    WdLogSingleEntry1((unsigned int)((DWORD2(v20) | HIDWORD(v20)) + 2), -1073741811LL);
    v5 = L"Invalid CompSurfaceLuid for Cancel Presents, returning 0x%I64x";
    goto LABEL_3;
  }
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v16, v19[1], Current, &v17);
  if ( !v17 )
  {
    v9 = v19[1];
    LODWORD(v4) = -1073741811;
    WdLogSingleEntry2(2LL, v19[1], -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      v9,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_16;
  }
  v10 = *(_QWORD *)(*((_QWORD *)v17 + 2) + 16LL);
  if ( (*(_DWORD *)(v10 + 2792) & 8) != 0 )
  {
    WdLogSingleEntry1(2LL, *(_QWORD *)(*((_QWORD *)v17 + 2) + 16LL));
    v11 = L"Presentation is not supported on MCDM DXGADAPTER: 0x%I64x";
    goto LABEL_23;
  }
  if ( *(_BYTE *)(v10 + 209) )
  {
    WdLogSingleEntry1(2LL, *(_QWORD *)(*((_QWORD *)v17 + 2) + 16LL));
    v11 = L"NtDxgkCancelPresents is not currently supported on para-v adapter: 0x%I64x";
LABEL_23:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v11, v10, 0LL, 0LL, 0LL, 0LL);
    if ( v16 && _InterlockedExchangeAdd64((volatile signed __int64 *)v16 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v16 + 2), v16);
    }
    LODWORD(v4) = -1073741811;
    return (unsigned int)v4;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v18, v17);
  v23 = v10;
  v24 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v22);
  if ( *(_DWORD *)(v10 + 200) != 1 )
  {
    LODWORD(v4) = -1073741823;
    WdLogSingleEntry2(2LL, v10, -1073741823LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DXGADAPTER: 0x%I64x stopped, returning 0x%I64x",
      v10,
      -1073741823LL,
      0LL,
      0LL,
      0LL);
    if ( v24 )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v22);
    }
    if ( v18[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v18);
    }
    if ( !v16 )
    {
      return (unsigned int)v4;
    }
    goto LABEL_17;
  }
  v13 = v17;
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v25, (__int64)v17, 2, v12, 0);
  v14 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v25, 0LL);
  v4 = v14;
  if ( v14 < 0 )
  {
    WdLogSingleEntry1(2LL, v14);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire CoreDeviceAccess, returning 0x%I64x",
      v4,
      0LL,
      0LL,
      0LL,
      0LL);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v25);
    if ( v24 )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v22);
    }
    if ( v18[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v18);
    }
LABEL_16:
    if ( !v16 )
    {
      return (unsigned int)v4;
    }
LABEL_17:
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v16 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v16 + 2), v16);
    }
    return (unsigned int)v4;
  }
  v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, unsigned int, unsigned int))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 2928) + 736LL) + 8LL)
                                                                                               + 1048LL))(
          *((_QWORD *)v13 + 100),
          *((_QWORD *)&v20 + 1),
          v21,
          v20,
          v19[3],
          v19[2]);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v25);
  if ( v24 )
  {
    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v22);
  }
  if ( v18[0] )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v18);
  }
  if ( v16 && _InterlockedExchangeAdd64((volatile signed __int64 *)v16 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v16 + 2), v16);
  }
  return v15;
}
