/*
 * XREFs of ?DxgkCreateContextVirtualImpl@@YAJPEAU_D3DKMT_CREATECONTEXTVIRTUAL@@E@Z
 * Callers:
 *     ?VmBusCreateContextVirtual@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkCreateContextVirtual
 *     DxgkCreateContextVirtualInternal
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?CreateContext@DXGDEVICE@@QEAAJPEAPEAVDXGCONTEXT@@IIU_D3DDDI_CREATECONTEXTFLAGS@@PEAXIW4_D3DKMT_CLIENTHINT@@E@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetBitCount@@YAII@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?NodeSupportsGpuVa@ADAPTER_RENDER@@QEBAEII@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall DxgkCreateContextVirtualImpl(struct _D3DKMT_CREATECONTEXTVIRTUAL *a1, char a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct _KTHREAD **Current; // r8
  struct _D3DKMT_CREATECONTEXTVIRTUAL *v8; // rax
  __int128 v9; // xmm1
  __int64 v10; // xmm0_8
  struct DXGDEVICE *v11; // r13
  __int64 v12; // r11
  unsigned int v13; // r9d
  __int64 v14; // r8
  unsigned int v15; // eax
  unsigned int v16; // edx
  unsigned int v17; // ebx
  unsigned int v18; // r9d
  ADAPTER_RENDER *v19; // r10
  __int64 v20; // r11
  struct _D3DDDI_CREATECONTEXTFLAGS::$95B81DE25B1D554D835F0ED864974D68::$C6DD82D22F896EDD365A25DACAAAF57F v21; // ecx
  _QWORD *v22; // r15
  _QWORD *v23; // rbx
  unsigned int v24; // r12d
  __int64 v25; // r9
  int v26; // r13d
  ULONG64 v27; // rcx
  unsigned int v28; // r9d
  int v29; // r8d
  struct _D3DDDI_CREATECONTEXTFLAGS::$95B81DE25B1D554D835F0ED864974D68::$C6DD82D22F896EDD365A25DACAAAF57F v30; // ecx
  unsigned int v31; // r8d
  _DWORD *p_hContext; // rdx
  ULONG64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v37; // rcx
  __int64 v38; // r8
  bool v39; // sf
  __int64 v40; // rbx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  struct DXGDEVICE *v44; // [rsp+50h] [rbp-178h] BYREF
  int v45; // [rsp+58h] [rbp-170h] BYREF
  __int64 v46; // [rsp+60h] [rbp-168h]
  char v47; // [rsp+68h] [rbp-160h]
  struct _D3DKMT_CREATECONTEXTVIRTUAL *v48; // [rsp+70h] [rbp-158h]
  struct _D3DDDI_CREATECONTEXTFLAGS v49; // [rsp+78h] [rbp-150h]
  unsigned int v50; // [rsp+7Ch] [rbp-14Ch]
  struct DXGCONTEXT *v51; // [rsp+80h] [rbp-148h] BYREF
  unsigned int v52; // [rsp+88h] [rbp-140h]
  unsigned int v53; // [rsp+8Ch] [rbp-13Ch]
  DXGDEVICE *v54; // [rsp+90h] [rbp-138h]
  struct DXGDEVICE *v55; // [rsp+98h] [rbp-130h] BYREF
  _QWORD *v56; // [rsp+A0h] [rbp-128h]
  unsigned int v57[4]; // [rsp+A8h] [rbp-120h]
  void *Src[2]; // [rsp+B8h] [rbp-110h]
  __int64 v59; // [rsp+C8h] [rbp-100h]
  _QWORD v60[2]; // [rsp+D0h] [rbp-F8h] BYREF
  struct _D3DKMT_CREATECONTEXTVIRTUAL *v61; // [rsp+E0h] [rbp-E8h]
  __int64 v62; // [rsp+E8h] [rbp-E0h]
  _BYTE v63[160]; // [rsp+F0h] [rbp-D8h] BYREF

  v61 = a1;
  v48 = a1;
  v45 = -1;
  v46 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v47 = 1;
    v45 = 2039;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2039);
    }
  }
  else
  {
    v47 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v45, 2039);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v6, v5);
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
LABEL_60:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v45);
    if ( !v47 )
    {
      return 3221225485LL;
    }
    v39 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_79:
    if ( v39 )
    {
      McTemplateK0q_EtwWriteTransfer(v37, &EventProfilerExit, v38, v45);
    }
    return 3221225485LL;
  }
  if ( a2 )
  {
    v8 = a1;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      v8 = (struct _D3DKMT_CREATECONTEXTVIRTUAL *)MmUserProbeAddress;
    }
    *(_OWORD *)v57 = *(_OWORD *)&v8->hDevice;
    v9 = *(_OWORD *)&v8->pPrivateDriverData;
    v10 = *(_QWORD *)&v8->hContext;
  }
  else
  {
    *(_OWORD *)v57 = *(_OWORD *)&a1->hDevice;
    v9 = *(_OWORD *)&a1->pPrivateDriverData;
    v10 = *(_QWORD *)&a1->hContext;
  }
  v59 = v10;
  *(_OWORD *)Src = v9;
  if ( (v57[3] & 0x20) != 0 && !g_OSTestSigningEnabled )
  {
    WdLogSingleEntry1(2LL, 251LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"NoKmdAccess can be used only with testsigning",
      251LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_60;
  }
  v55 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v44, v57[0], Current, &v55);
  v11 = v55;
  v54 = v55;
  if ( !v55 )
  {
    v40 = v57[0];
    WdLogSingleEntry2(2LL, v57[0], -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      v40,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_66:
    if ( v44 && _InterlockedExchangeAdd64((volatile signed __int64 *)v44 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v44 + 2), v44);
    }
    goto LABEL_60;
  }
  v12 = *(_QWORD *)(*((_QWORD *)v55 + 2) + 16LL);
  v13 = 0;
  v14 = v57[2];
  v50 = v57[2];
  v15 = v57[2];
  while ( 1 )
  {
    v15 >>= 1;
    if ( !v15 )
    {
      break;
    }
    ++v13;
  }
  if ( v13 >= *(_DWORD *)(v12 + 288) )
  {
    goto LABEL_70;
  }
  v16 = *(unsigned __int16 *)(344LL * v13 + *(_QWORD *)(v12 + 2808));
  v17 = v57[1];
  LODWORD(v51) = v57[1];
  if ( v57[1] >= v16 )
  {
    v41 = v57[1];
    goto LABEL_72;
  }
  if ( (unsigned int)GetBitCount(v57[2]) > 1 )
  {
LABEL_70:
    v41 = v14;
LABEL_72:
    WdLogSingleEntry2(3LL, v41, -1073741811LL);
    goto LABEL_66;
  }
  v21 = (struct _D3DDDI_CREATECONTEXTFLAGS::$95B81DE25B1D554D835F0ED864974D68::$C6DD82D22F896EDD365A25DACAAAF57F)v57[3];
  v49.0 = (struct _D3DDDI_CREATECONTEXTFLAGS::$95B81DE25B1D554D835F0ED864974D68::$C6DD82D22F896EDD365A25DACAAAF57F)v57[3];
  if ( (v57[3] & 8) == 0 )
  {
    if ( (*(_DWORD *)(v20 + 2284) & 0x20) == 0 || !ADAPTER_RENDER::NodeSupportsGpuVa(v19, v18, v17) )
    {
      WdLogSingleEntry2(3LL, -1073741811LL, 303LL);
      goto LABEL_66;
    }
    v21 = v49.0;
  }
  v52 = *(_DWORD *)(v20 + 2096);
  v53 = v52;
  if ( v52 >= 0x7008 && (*(_DWORD *)&v21 & 0xFFFFFFC0) != 0 )
  {
    WdLogSingleEntry2(3LL, -1073741811LL, 313LL);
    goto LABEL_66;
  }
  v22 = 0LL;
  v56 = 0LL;
  v23 = Src[0];
  v24 = (unsigned int)Src[1];
  if ( Src[0] )
  {
    if ( LODWORD(Src[1]) )
    {
      goto LABEL_24;
    }
LABEL_74:
    WdLogSingleEntry3(3LL, (__int64)Src[0], LODWORD(Src[1]), -1073741811LL);
    if ( v44 && _InterlockedExchangeAdd64((volatile signed __int64 *)v44 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v44 + 2), v44);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v45);
    if ( !v47 )
    {
      return 3221225485LL;
    }
    LOBYTE(v37) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    v39 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
    goto LABEL_79;
  }
  if ( LODWORD(Src[1]) )
  {
    goto LABEL_74;
  }
LABEL_24:
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v60, v11);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v63, (__int64)v11, 0, v25, 0);
  v26 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v63, 0LL);
  if ( v26 < 0 )
  {
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v63);
    if ( v60[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v60);
    }
    if ( !v44 )
    {
      goto LABEL_52;
    }
LABEL_50:
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v44 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v44 + 2), v44);
    }
LABEL_52:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v45);
    if ( v47 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v34, &EventProfilerExit, v35, v45);
      }
    }
    return (unsigned int)v26;
  }
  if ( !v23 )
  {
    goto LABEL_56;
  }
  if ( !a2 )
  {
    v22 = v23;
    v56 = v23;
LABEL_56:
    v30 = v49.0;
    v29 = (int)v51;
    v28 = v50;
    goto LABEL_32;
  }
  v62 = v24;
  v22 = operator new[](v24, 0x4B677844u, POOL_FLAG_PAGED);
  v56 = v22;
  if ( v22 )
  {
    v27 = (ULONG64)v23 + v24;
    if ( v27 < (unsigned __int64)v23 || v27 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v22, v23, v24);
    v28 = v50;
    v29 = (int)v51;
    v30 = v49.0;
LABEL_32:
    v51 = 0LL;
    v26 = DXGDEVICE::CreateContext(
            v54,
            &v51,
            v29,
            v28,
            (struct _D3DDDI_CREATECONTEXTFLAGS)v30,
            v22,
            v24,
            SHIDWORD(Src[1]),
            1);
    if ( v26 >= 0 )
    {
      v31 = *((_DWORD *)v51 + 6);
      v53 = v31;
      p_hContext = &v61->hContext;
      if ( a2 )
      {
        if ( (unsigned __int64)p_hContext >= MmUserProbeAddress )
        {
          p_hContext = (_DWORD *)MmUserProbeAddress;
        }
        *p_hContext = v31;
        if ( v24 && DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*((_QWORD *)v54 + 2) + 16LL)) && v52 >= 0x7008 )
        {
          v33 = (ULONG64)v23 + v24;
          if ( v33 > MmUserProbeAddress || v33 <= (unsigned __int64)v23 )
          {
            *(_BYTE *)MmUserProbeAddress = 0;
          }
          memmove(v23, v22, v24);
        }
      }
      else
      {
        *p_hContext = v31;
      }
    }
    if ( v22 != v23 )
    {
      operator delete(v22);
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v63);
    if ( v60[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v60);
    }
    if ( !v44 )
    {
      goto LABEL_52;
    }
    goto LABEL_50;
  }
  WdLogSingleEntry3(3LL, (__int64)v54, v62, -1073741801LL);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v63);
  if ( v60[0] )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v60);
  }
  if ( v44 && _InterlockedExchangeAdd64((volatile signed __int64 *)v44 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v44 + 2), v44);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v45);
  if ( v47 )
  {
    LOBYTE(v42) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v42, &EventProfilerExit, v43, v45);
    }
  }
  return 3221225495LL;
}
