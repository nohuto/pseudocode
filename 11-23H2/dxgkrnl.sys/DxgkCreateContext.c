/*
 * XREFs of DxgkCreateContext
 * Callers:
 *     <none>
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
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall DxgkCreateContext(struct DXGCONTEXT *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct _KTHREAD **Current; // r8
  int v7; // r14d
  _OWORD *v8; // rax
  struct DXGDEVICE *v9; // r13
  __int64 Value; // rbx
  int v11; // r8d
  struct _D3DDDI_CREATECONTEXTFLAGS::$95B81DE25B1D554D835F0ED864974D68::$C6DD82D22F896EDD365A25DACAAAF57F v12; // eax
  unsigned int v13; // r8d
  __int64 v14; // r9
  __int64 v15; // rdx
  UINT v16; // edx
  __int64 v17; // r9
  __int64 v18; // rcx
  __int64 v19; // r8
  bool v20; // sf
  _QWORD *v22; // rbx
  char *v23; // r12
  __int64 v24; // rcx
  __int64 v25; // r8
  size_t v26; // r8
  unsigned int v27; // r8d
  struct DXGCONTEXT *v28; // r12
  int v29; // r8d
  __int64 v30; // r9
  __int64 v31; // r10
  __int64 v32; // r11
  int v33; // r13d
  _DWORD *v34; // rdx
  _QWORD *v35; // rdx
  _QWORD *v36; // rdx
  _QWORD *v37; // rdx
  _DWORD *v38; // rdx
  _QWORD *v39; // rdx
  _DWORD *v40; // rdx
  struct DXGDEVICE *v41; // [rsp+50h] [rbp-1C8h] BYREF
  int v42; // [rsp+58h] [rbp-1C0h] BYREF
  __int64 v43; // [rsp+60h] [rbp-1B8h]
  char v44; // [rsp+68h] [rbp-1B0h]
  unsigned int v45; // [rsp+70h] [rbp-1A8h]
  __int64 v46; // [rsp+78h] [rbp-1A0h]
  struct DXGDEVICE *v47; // [rsp+80h] [rbp-198h] BYREF
  struct DXGCONTEXT *v48; // [rsp+88h] [rbp-190h] BYREF
  _QWORD v49[2]; // [rsp+90h] [rbp-188h] BYREF
  struct DXGCONTEXT *v50; // [rsp+A0h] [rbp-178h]
  size_t Size; // [rsp+A8h] [rbp-170h]
  _QWORD *v52; // [rsp+B0h] [rbp-168h]
  struct _D3DDDI_CREATECONTEXTFLAGS v53[4]; // [rsp+C0h] [rbp-158h]
  void *Src[2]; // [rsp+D0h] [rbp-148h]
  __int128 v55; // [rsp+E0h] [rbp-138h]
  __int128 v56; // [rsp+F0h] [rbp-128h]
  __int128 v57; // [rsp+100h] [rbp-118h]
  __int128 v58; // [rsp+110h] [rbp-108h]
  int v59; // [rsp+120h] [rbp-F8h]
  __int64 v60; // [rsp+128h] [rbp-F0h]
  __int64 v61; // [rsp+130h] [rbp-E8h]
  __int64 v62; // [rsp+138h] [rbp-E0h]
  __int64 v63; // [rsp+140h] [rbp-D8h]
  _BYTE v64[160]; // [rsp+150h] [rbp-C8h] BYREF

  v50 = a1;
  v48 = a1;
  v42 = -1;
  v43 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v44 = 1;
    v42 = 2039;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2039);
    }
  }
  else
  {
    v44 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v42, 2039);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    v7 = -1073741811;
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
LABEL_32:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v42);
    if ( !v44 )
    {
      return (unsigned int)v7;
    }
    v20 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_34:
    if ( v20 )
    {
      McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v42);
    }
    return (unsigned int)v7;
  }
  v8 = a1;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    v8 = (_OWORD *)MmUserProbeAddress;
  }
  *(_OWORD *)&v53[0].0 = *v8;
  *(_OWORD *)Src = v8[1];
  v55 = v8[2];
  v56 = v8[3];
  v57 = v8[4];
  v58 = v8[5];
  v47 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v41, v53[0].Value, Current, &v47);
  v9 = v47;
  if ( !v47 )
  {
    Value = v53[0].Value;
    v7 = -1073741811;
    WdLogSingleEntry2(2LL, v53[0].Value, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      Value,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_11;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v47 + 2) + 16LL) + 2280LL) & 1) != 0 )
  {
    v11 = 0;
    v12 = (struct _D3DDDI_CREATECONTEXTFLAGS::$95B81DE25B1D554D835F0ED864974D68::$C6DD82D22F896EDD365A25DACAAAF57F)v53[2].Value;
    while ( 1 )
    {
      v12 = (struct _D3DDDI_CREATECONTEXTFLAGS::$95B81DE25B1D554D835F0ED864974D68::$C6DD82D22F896EDD365A25DACAAAF57F)(*(unsigned int *)&v12 >> 1);
      if ( !*(_DWORD *)&v12 )
      {
        break;
      }
      ++v11;
    }
    if ( (unsigned int)GetBitCount(v53[2].Value) > 1 || v13 >= *(_DWORD *)(v14 + 288) )
    {
      v15 = v53[2].Value;
    }
    else
    {
      v16 = *(unsigned __int16 *)(344LL * v13 + *(_QWORD *)(v14 + 2808));
      v45 = v53[1].Value;
      if ( v53[1].Value < v16 )
      {
        goto LABEL_26;
      }
      v15 = v53[1].Value;
    }
    v7 = -1073741811;
    WdLogSingleEntry2(3LL, v15, -1073741811LL);
    goto LABEL_11;
  }
  v45 = v53[1].Value;
  if ( v53[1].Value || v53[2].Value )
  {
    v7 = -1073741811;
    WdLogSingleEntry3(3LL, v53[1].Value, v53[2].Value, -1073741811LL);
    goto LABEL_11;
  }
LABEL_26:
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v49, v9);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v64, (__int64)v9, 0, v17, 0);
  v7 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v64, 0LL);
  if ( v7 < 0 )
  {
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v64);
    if ( v49[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v49);
    }
    if ( !v41 )
    {
      goto LABEL_32;
    }
    goto LABEL_30;
  }
  v22 = 0LL;
  v52 = 0LL;
  v23 = (char *)Src[0];
  if ( !Src[0] )
  {
    if ( !LODWORD(Src[1]) )
    {
      v27 = v45;
      v28 = v50;
LABEL_63:
      v48 = 0LL;
      v7 = DXGDEVICE::CreateContext(v9, &v48, v27, v53[2].Value, v53[3], v22, (unsigned int)Src[1], SHIDWORD(Src[1]), 0);
      if ( v7 >= 0 )
      {
        v29 = *((_DWORD *)v48 + 6);
        v59 = v29;
        v30 = *((_QWORD *)v48 + 7);
        v61 = v30;
        v31 = *((_QWORD *)v48 + 6);
        v62 = v31;
        v32 = *((_QWORD *)v48 + 11);
        v63 = v32;
        v33 = *((_DWORD *)v48 + 18);
        LODWORD(v50) = v33;
        v46 = *((_QWORD *)v48 + 15);
        v60 = v46;
        v45 = *((_DWORD *)v48 + 26);
        LODWORD(Size) = v45;
        v34 = (_DWORD *)((char *)v28 + 32);
        if ( (unsigned __int64)v28 + 32 >= MmUserProbeAddress )
        {
          v34 = (_DWORD *)MmUserProbeAddress;
        }
        *v34 = v29;
        v35 = (_QWORD *)((char *)v28 + 40);
        if ( (unsigned __int64)v28 + 40 >= MmUserProbeAddress )
        {
          v35 = (_QWORD *)MmUserProbeAddress;
        }
        *v35 = v30;
        v36 = (_QWORD *)((char *)v28 + 48);
        if ( (unsigned __int64)v28 + 48 >= MmUserProbeAddress )
        {
          v36 = (_QWORD *)MmUserProbeAddress;
        }
        *v36 = v31;
        v37 = (_QWORD *)((char *)v28 + 56);
        if ( (unsigned __int64)v28 + 56 >= MmUserProbeAddress )
        {
          v37 = (_QWORD *)MmUserProbeAddress;
        }
        *v37 = v32;
        v38 = (_DWORD *)((char *)v28 + 64);
        if ( (unsigned __int64)v28 + 64 >= MmUserProbeAddress )
        {
          v38 = (_DWORD *)MmUserProbeAddress;
        }
        *v38 = v33;
        v39 = (_QWORD *)((char *)v28 + 72);
        if ( (unsigned __int64)v28 + 72 >= MmUserProbeAddress )
        {
          v39 = (_QWORD *)MmUserProbeAddress;
        }
        *v39 = v46;
        v40 = (_DWORD *)((char *)v28 + 80);
        if ( (unsigned __int64)v28 + 80 >= MmUserProbeAddress )
        {
          v40 = (_DWORD *)MmUserProbeAddress;
        }
        *v40 = v45;
      }
      operator delete(v22);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v64);
      if ( v49[0] )
      {
        DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v49);
      }
LABEL_11:
      if ( !v41 )
      {
        goto LABEL_32;
      }
LABEL_30:
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v41 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v41 + 2), v41);
      }
      goto LABEL_32;
    }
LABEL_41:
    v7 = -1073741811;
    WdLogSingleEntry3(3LL, (__int64)Src[0], LODWORD(Src[1]), -1073741811LL);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v64);
    if ( v49[0] )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v49);
    }
    if ( v41 && _InterlockedExchangeAdd64((volatile signed __int64 *)v41 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v41 + 2), v41);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v42);
    if ( !v44 )
    {
      return (unsigned int)v7;
    }
    LOBYTE(v18) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    v20 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
    goto LABEL_34;
  }
  if ( !LODWORD(Src[1]) )
  {
    goto LABEL_41;
  }
  Size = LODWORD(Src[1]);
  v22 = operator new[](LODWORD(Src[1]), 0x4B677844u, POOL_FLAG_PAGED);
  v52 = v22;
  if ( v22 )
  {
    v26 = Size;
    if ( &v23[Size] < v23 || (unsigned __int64)&v23[Size] > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v22, v23, v26);
    v27 = v45;
    v28 = v50;
    goto LABEL_63;
  }
  WdLogSingleEntry3(3LL, (__int64)v9, Size, -1073741801LL);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v64);
  if ( v49[0] )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v49);
  }
  if ( v41 && _InterlockedExchangeAdd64((volatile signed __int64 *)v41 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v41 + 2), v41);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v42);
  if ( v44 )
  {
    LOBYTE(v24) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v42);
    }
  }
  return 3221225495LL;
}
