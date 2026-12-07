/*
 * XREFs of DxgkSetGammaRamp
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGK_GAMMA_RAMP@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireExclusive@COREDEVICEACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@PEAD@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DmmEnumClientVidPnPathTargetsFromSource@@YAJQEAXI_KQEAI@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Initialize@DXGK_GAMMA_RAMP@@QEAAJW4_D3DDDI_GAMMARAMP_TYPE@@PEBX@Z
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?SetDeviceGammaRamp@DXGDEVICE@@QEAAXIPEBUDXGK_GAMMA_RAMP@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     MonitorNotifyDXGIGammaRampChange
 */

__int64 __fastcall DxgkSetGammaRamp(__int64 a1, __int64 a2)
{
  _OWORD *v2; // rbx
  struct _KTHREAD **Current; // rdx
  __int64 v5; // r14
  struct DXGDEVICE *v6; // rsi
  __int64 v7; // r13
  unsigned int v8; // ebx
  enum _D3DDDI_GAMMARAMP_TYPE v9; // r15d
  unsigned int v10; // r12d
  __int64 v11; // r9
  int v12; // eax
  unsigned int v13; // ebx
  DXGK_GAMMA_RAMP *v14; // rax
  DXGK_GAMMA_RAMP *v15; // rdi
  __int64 v16; // r15
  void *v17; // rcx
  const void *v18; // rdx
  char *v19; // r9
  __int64 v20; // rbx
  unsigned int v21; // esi
  __int64 v22; // r8
  int v23; // eax
  char v24; // al
  struct DXGDEVICE *v25; // [rsp+50h] [rbp-138h] BYREF
  struct _KTHREAD **v26; // [rsp+58h] [rbp-130h]
  _QWORD v27[2]; // [rsp+60h] [rbp-128h] BYREF
  unsigned int v28; // [rsp+70h] [rbp-118h] BYREF
  unsigned int v29; // [rsp+74h] [rbp-114h]
  struct DXGDEVICE *v30[2]; // [rsp+78h] [rbp-110h] BYREF
  unsigned int v31[4]; // [rsp+88h] [rbp-100h]
  void *Src[2]; // [rsp+98h] [rbp-F0h]
  _BYTE v33[160]; // [rsp+B0h] [rbp-D8h] BYREF

  v2 = (_OWORD *)a1;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(a1, a2);
  v26 = Current;
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( (unsigned __int64)v2 >= MmUserProbeAddress )
  {
    v2 = (_OWORD *)MmUserProbeAddress;
  }
  *(_OWORD *)v31 = *v2;
  *(_OWORD *)Src = v2[1];
  v30[0] = 0LL;
  v5 = v31[0];
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v25, v31[0], Current, v30);
  v6 = v30[0];
  if ( !v30[0] )
  {
    WdLogSingleEntry2(2LL, (unsigned int)v5, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      v5,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_36:
    if ( v25 )
    {
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v25 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v25 + 2), v25);
      }
    }
    return 3221225485LL;
  }
  v7 = *((_QWORD *)v30[0] + 235);
  if ( !v7 )
  {
    v8 = -1073741637;
    WdLogSingleEntry2(3LL, v5, -1073741637LL);
    goto LABEL_10;
  }
  v8 = 0;
  v9 = v31[2];
  v10 = (unsigned int)Src[1];
  if ( v31[2] == 2 )
  {
    v8 = (*(_DWORD *)(v7 + 2264) & 1) == 0 ? 0xC000000D : 0;
    if ( LODWORD(Src[1]) != 1536 )
    {
      v8 = -1073741811;
    }
  }
  else if ( v31[2] != 3 || LODWORD(Src[1]) != 12324 )
  {
    v8 = -1073741811;
  }
  if ( (v8 & 0x80000000) != 0 )
  {
    WdLogSingleEntry3(3LL, (int)v31[2], v5, (int)v8);
LABEL_10:
    if ( !v25 )
    {
      return v8;
    }
LABEL_11:
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v25 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v25 + 2), v25);
    }
    return v8;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v27, v30[0]);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v33, (__int64)v6, 1, v11, 0);
  if ( *(_BYTE *)(*(_QWORD *)(v7 + 2920) + 291LL) )
  {
    v12 = COREDEVICEACCESS::AcquireExclusive((__int64)v33, 1);
  }
  else
  {
    v12 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v33, 0LL);
  }
  v8 = v12;
  if ( v12 < 0 )
  {
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v33);
    if ( v27[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v27);
    }
    if ( !v25 )
    {
      return v8;
    }
    goto LABEL_11;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v7 + 2920) + 96LL) != *((_DWORD *)v6 + 472) )
  {
    WdLogSingleEntry1(1LL, 4209LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayAdapter->GetDisplayCore()->GetNumVidPnSources() == pDevice->GetNumVidPnSources()",
      4209LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v13 = v31[1];
  v29 = v31[1];
  if ( *((_DWORD *)v6 + 472) <= v31[1] )
  {
    WdLogSingleEntry3(3LL, (__int64)v6, v31[1], -1073741811LL);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v33);
    if ( v27[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v27);
    }
    goto LABEL_36;
  }
  v14 = (DXGK_GAMMA_RAMP *)operator new[](0x30uLL, 0x4B677844u, POOL_FLAG_PAGED);
  if ( v14 )
  {
    v15 = DXGK_GAMMA_RAMP::DXGK_GAMMA_RAMP(v14);
  }
  else
  {
    v15 = 0LL;
  }
  v30[1] = v15;
  if ( v15 )
  {
    LODWORD(v16) = DXGK_GAMMA_RAMP::Initialize(v15, v9, 0LL);
    if ( (int)v16 >= 0 )
    {
      v17 = (void *)*((_QWORD *)v15 + 4);
      v18 = Src[0];
      v19 = (char *)Src[0] + v10;
      if ( v19 < Src[0] || (unsigned __int64)v19 > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v17, v18, v10);
      DXGDEVICE::SetDeviceGammaRamp(v6, v13, v15);
      v20 = 0LL;
      v28 = -1;
      v21 = v29;
      while ( 1 )
      {
        v22 = v20++;
        if ( (int)DmmEnumClientVidPnPathTargetsFromSource((_QWORD *)v7, v21, v22, &v28) < 0 || v28 == -1 )
        {
          break;
        }
        v23 = MonitorNotifyDXGIGammaRampChange((DXGADAPTER *)v7, v28);
        v16 = v23;
        if ( v23 < 0 )
        {
          WdLogSingleEntry1(2LL, v23);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to DXGI gamma ramp, (Status == 0x%I64x)!",
            v16,
            0LL,
            0LL,
            0LL,
            0LL);
          break;
        }
      }
      v24 = *((_BYTE *)v26 + 428);
      *((_BYTE *)v26 + 428) = 1;
      if ( !v24 )
      {
        DxgkLogCodePointPacket(0x5Eu, 3u, v16, 0, *(_QWORD *)(v7 + 404));
      }
    }
    ReferenceCounted::Release(v15);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v33);
    if ( v27[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v27);
    }
    if ( v25 && _InterlockedExchangeAdd64((volatile signed __int64 *)v25 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v25 + 2), v25);
    }
    return (unsigned int)v16;
  }
  else
  {
    WdLogSingleEntry1(6LL, (__int64)v6);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: Unable to allocate gamma ramp.",
      (__int64)v6,
      0LL,
      0LL,
      0LL,
      0LL);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v33);
    if ( v27[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v27);
    }
    if ( v25 && _InterlockedExchangeAdd64((volatile signed __int64 *)v25 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v25 + 2), v25);
    }
    return 3221225495LL;
  }
}
