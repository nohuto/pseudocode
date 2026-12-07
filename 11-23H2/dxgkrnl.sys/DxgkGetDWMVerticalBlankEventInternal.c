/*
 * XREFs of ?DxgkGetDWMVerticalBlankEventInternal@@YAJIIIPEAPEAU_KEVENT@@@Z
 * Callers:
 *     DxgkGetDWMVerticalBlankEvent
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetVBlankEvent@ADAPTER_DISPLAY@@QEAAJIPEAPEAU_KEVENT@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkGetDWMVerticalBlankEventInternal(__int64 a1, unsigned int a2, __int64 a3, struct _KEVENT **a4)
{
  __int64 v4; // r12
  __int64 v5; // rsi
  __int64 v6; // r14
  struct DXGDEVICE *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct DXGPROCESS *Current; // rax
  struct _KTHREAD **v11; // rdi
  struct DXGADAPTER *v12; // r15
  struct DXGDEVICE *v13; // r14
  int PairingAdapters; // eax
  __int64 v15; // rsi
  struct DXGADAPTER *v16; // r13
  ADAPTER_DISPLAY **v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // r8
  unsigned int v22; // [rsp+54h] [rbp-ACh]
  struct DXGDEVICE *v23; // [rsp+58h] [rbp-A8h] BYREF
  struct DXGADAPTER *v24; // [rsp+60h] [rbp-A0h] BYREF
  struct DXGDEVICE *v25; // [rsp+68h] [rbp-98h] BYREF
  struct DXGADAPTER *v26; // [rsp+70h] [rbp-90h] BYREF
  struct DXGADAPTER *v27; // [rsp+78h] [rbp-88h] BYREF
  struct _KEVENT **v28; // [rsp+80h] [rbp-80h]
  int v29; // [rsp+88h] [rbp-78h] BYREF
  __int64 v30; // [rsp+90h] [rbp-70h]
  char v31; // [rsp+98h] [rbp-68h]
  unsigned __int64 v32; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 v33; // [rsp+A8h] [rbp-58h] BYREF
  DXGADAPTER *v34; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v35[144]; // [rsp+C0h] [rbp-40h] BYREF

  v29 = -1;
  v4 = (unsigned int)a3;
  v5 = a2;
  v28 = a4;
  v22 = a3;
  v6 = (unsigned int)a1;
  v30 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v31 = 1;
    v29 = 2192;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2192);
    }
  }
  else
  {
    v31 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v29, 2192);
  v7 = 0LL;
  v24 = 0LL;
  v23 = 0LL;
  Current = DXGPROCESS::GetCurrent(v9, v8);
  v11 = (struct _KTHREAD **)Current;
  if ( !Current )
  {
    LODWORD(v15) = -1073741811;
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
    goto LABEL_23;
  }
  if ( (*((_DWORD *)Current + 106) & 4) == 0 )
  {
    LODWORD(v15) = -1073741790;
    WdLogSingleEntry1(3LL, -1073741790LL);
    goto LABEL_23;
  }
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)&v34, v6, (struct _KTHREAD **)Current, &v24, 1);
  v12 = v24;
  if ( v24 )
  {
    v13 = 0LL;
    if ( (_DWORD)v5 )
    {
      DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v25, v5, v11, &v23);
      if ( !v23 )
      {
        WdLogSingleEntry2(3LL, (__int64)v12, v5);
        if ( v25 && _InterlockedExchangeAdd64((volatile signed __int64 *)v25 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v25 + 2), v25);
        }
        LODWORD(v15) = -1073741811;
        goto LABEL_21;
      }
      _InterlockedIncrement64((volatile signed __int64 *)v23 + 8);
      v7 = v23;
      v13 = v23;
      if ( v25 )
      {
        if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v25 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v25 + 2), v25);
        }
        v7 = v23;
      }
      v12 = v24;
    }
    v27 = 0LL;
    v26 = 0LL;
    PairingAdapters = DxgkpGetPairingAdapters(v12, v4, &v27, &v32, &v26, &v33, 0);
    v15 = PairingAdapters;
    if ( PairingAdapters < 0 )
    {
      WdLogSingleEntry3(2LL, (__int64)v12, v4, PairingAdapters);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get pairing adapters from adapter 0x%I64x VidPn source 0x%I64x (Status 0x%I64x)!",
        (__int64)v12,
        v4,
        v15,
        0LL,
        0LL);
      goto LABEL_20;
    }
    v16 = v27;
    v17 = (ADAPTER_DISPLAY **)v26;
    if ( !v27 || !v26 )
    {
      WdLogSingleEntry1(1LL, 6851LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(pRenderAdapter != NULL) && (pDisplayAdapter != NULL)",
        6851LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( v22 >= *((_DWORD *)v17[365] + 24) )
    {
      LODWORD(v15) = -1073741811;
      WdLogSingleEntry2(2LL, v22, -1073741811LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid VidPnSourceId (0x%I64x) specified, returning 0x%I64x",
        v22,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_20;
    }
    if ( v13 && (v16 != *(struct DXGADAPTER **)(*((_QWORD *)v7 + 2) + 16LL) || v17 != *((ADAPTER_DISPLAY ***)v7 + 235)) )
    {
      WdLogSingleEntry2(3LL, (__int64)v12, a2);
      LODWORD(v15) = -1073741811;
      goto LABEL_20;
    }
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v35, v16, (struct DXGADAPTER *const)v17);
    DXGADAPTER::ReleaseReference(v16);
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v17);
    LODWORD(v15) = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v35, 0LL);
    if ( (int)v15 >= 0 )
    {
      if ( !*((_QWORD *)v16 + 366) )
      {
        WdLogSingleEntry1(1LL, 6886LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pRenderAdapter->IsRenderAdapter()",
          6886LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( !v17[365] )
      {
        WdLogSingleEntry1(1LL, 6887LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pDisplayAdapter->IsDisplayAdapter()",
          6887LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( a2 )
      {
        if ( *((_DWORD *)v7 + 152) != 1 )
        {
          LODWORD(v15) = -1073741130;
          goto LABEL_19;
        }
        v17 = (ADAPTER_DISPLAY **)v26;
      }
      ADAPTER_DISPLAY::GetVBlankEvent(v17[365], v22, v28);
      COREADAPTERACCESS::Release((COREADAPTERACCESS *)v35);
    }
LABEL_19:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v35);
LABEL_20:
    if ( v13 && _InterlockedExchangeAdd64((volatile signed __int64 *)v13 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v13 + 2), v13);
    }
    goto LABEL_21;
  }
  LODWORD(v15) = -1073741811;
  WdLogSingleEntry2(3LL, v6, -1073741811LL);
LABEL_21:
  if ( v34 )
  {
    DXGADAPTER::ReleaseReference(v34);
  }
LABEL_23:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
  if ( v31 )
  {
    LOBYTE(v18) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v29);
    }
  }
  return (unsigned int)v15;
}
