/*
 * XREFs of ?DxgkCddCreate@@YAJQEAX0PEBXPEAI22PEAU_CDDDXGK_DRIVERINFO@@3PEAU_LUID@@PEAPEAU_OBJECT_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEAD@Z
 *     ?CreateDxgProcess@DXGPROCESS@@SAJPEAPEAV1@PEAV1@1EPEAU_EPROCESS@@@Z
 *     ?DestroyContext@DXGDEVICE@@QEAAXPEAVDXGCONTEXT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DestroyHwQueue@DXGCONTEXT@@QEAAXPEAVDXGHWQUEUE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?SetWin32kInterface@DXGPROCESS@@QEAAXQEBU_DXGKWIN32KENG_INTERFACE@@@Z
 *     __security_check_cookie
 *     DxgkGetCddDeviceAndContextForCurrentSession
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkCddCreate(
        char *a1,
        __int64 a2,
        unsigned int (**a3)(void),
        unsigned int *a4,
        unsigned int *a5,
        unsigned int *a6,
        struct _CDDDXGK_DRIVERINFO *a7,
        struct _CDDDXGK_DRIVERINFO *a8,
        struct _LUID *a9,
        struct _OBJECT_TYPE **a10)
{
  __int64 v14; // rdx
  __int64 v15; // rcx
  struct DXGPROCESS *v16; // rbx
  int CddDeviceAndContextForCurrentSession; // eax
  __int64 v18; // rbx
  struct DXGDEVICE *v19; // r13
  __int64 v20; // rsi
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // r8
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 CurrentProcess; // rax
  const wchar_t *v29; // rsi
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rsi
  struct DXGDEVICE *v35; // rbx
  __int64 v36; // rax
  __int64 v37; // r9
  char *v38; // rdx
  __int64 v39; // rbx
  __int64 v40; // rax
  __int64 v41; // r9
  char *v42; // rdx
  struct DXGCONTEXT *v43; // rbx
  __int64 v44; // rsi
  __int64 v45; // rax
  __int64 v46; // r9
  char *v47; // rdx
  struct DXGCONTEXT *v48; // [rsp+58h] [rbp-A8h] BYREF
  PVOID P; // [rsp+60h] [rbp-A0h] BYREF
  struct DXGDEVICE *v50; // [rsp+68h] [rbp-98h] BYREF
  struct DXGPROCESS *Current; // [rsp+70h] [rbp-90h] BYREF
  struct _LUID *v52; // [rsp+78h] [rbp-88h]
  int v53; // [rsp+80h] [rbp-80h] BYREF
  __int64 v54; // [rsp+88h] [rbp-78h]
  char v55; // [rsp+90h] [rbp-70h]
  _QWORD v56[2]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v57[2]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v58[2]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v59[8]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v60; // [rsp+D0h] [rbp-30h]
  char v61; // [rsp+D8h] [rbp-28h]
  _BYTE v62[8]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v63; // [rsp+E8h] [rbp-18h]
  char v64; // [rsp+F0h] [rbp-10h]
  _BYTE v65[8]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v66; // [rsp+100h] [rbp+0h]
  char v67; // [rsp+108h] [rbp+8h]
  PERESOURCE *v68; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v69[64]; // [rsp+118h] [rbp+18h] BYREF
  _BYTE v70[88]; // [rsp+158h] [rbp+58h] BYREF
  PERESOURCE *v71; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE v72[64]; // [rsp+1B8h] [rbp+B8h] BYREF
  _BYTE v73[88]; // [rsp+1F8h] [rbp+F8h] BYREF
  PERESOURCE *v74; // [rsp+250h] [rbp+150h] BYREF
  _BYTE v75[64]; // [rsp+258h] [rbp+158h] BYREF
  _BYTE v76[88]; // [rsp+298h] [rbp+198h] BYREF

  v53 = -1;
  v58[0] = a6;
  v52 = a9;
  v56[0] = a4;
  v57[0] = a5;
  v50 = 0LL;
  v48 = 0LL;
  P = 0LL;
  v54 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v55 = 1;
    v53 = 3000;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(0LL, &EventProfilerEnter, (__int64)a3, 3000);
    }
  }
  else
  {
    v55 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v53, 3000);
  if ( !a4 || !a5 || !a7 || !a8 || !v52 )
  {
    LODWORD(v18) = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    v29 = L"Invalid paramters, returning 0x%I64x.";
    goto LABEL_66;
  }
  *a4 = 0;
  *(_OWORD *)a7 = 0LL;
  *((_QWORD *)a7 + 2) = 0LL;
  *(_OWORD *)a8 = 0LL;
  *((_QWORD *)a8 + 2) = 0LL;
  Current = DXGPROCESS::GetCurrent(v15, v14);
  v16 = Current;
  if ( !Current )
  {
    v25 = DXGPROCESS::CreateDxgProcess(&Current, 0LL, 0LL, 0, 0LL);
    v18 = v25;
    if ( v25 < 0 )
    {
      a2 = v25;
      CurrentProcess = PsGetCurrentProcess(v27, v26);
      WdLogSingleEntry3(2LL, v18, (__int64)a1, CurrentProcess);
      v29 = L"0x%I64x DXGPROCESS::CreateDxgProcess() failed 0x%I64x 0x%I64x";
      v32 = PsGetCurrentProcess(v31, v30);
LABEL_68:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v29, a2, (__int64)a1, v32, 0LL, 0LL);
      goto LABEL_23;
    }
    v16 = Current;
  }
  DXGPROCESS::SetWin32kInterface(v16, a3);
  *((_DWORD *)v16 + 106) |= 1u;
  if ( !a1 )
  {
    LODWORD(v18) = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    v29 = L"No pAdapter specified, returning 0x%I64x";
LABEL_66:
    a2 = -1073741811LL;
    goto LABEL_67;
  }
  CddDeviceAndContextForCurrentSession = DxgkGetCddDeviceAndContextForCurrentSession(
                                           (struct _LUID *)(a1 + 404),
                                           &v50,
                                           &v48,
                                           (struct DXGHWQUEUE **)&P,
                                           0);
  LODWORD(v18) = CddDeviceAndContextForCurrentSession;
  if ( CddDeviceAndContextForCurrentSession < 0 )
  {
    a2 = CddDeviceAndContextForCurrentSession;
    WdLogSingleEntry1(2LL, CddDeviceAndContextForCurrentSession);
    v29 = L"Failed to get CDD device and context for current session (Status = 0x%I64x).";
LABEL_67:
    a1 = 0LL;
    v32 = 0LL;
    goto LABEL_68;
  }
  v19 = v50;
  a1 = *(char **)(*((_QWORD *)v50 + 2) + 16LL);
  if ( !*((_QWORD *)a1 + 366) )
  {
    WdLogSingleEntry1(1LL, 238LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pRenderAdapter->IsRenderAdapter()",
      238LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v20 = *((_QWORD *)v19 + 235);
  if ( v20 && !*(_QWORD *)(v20 + 2920) )
  {
    WdLogSingleEntry1(1LL, 240LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pDisplayAdapter == NULL) || (pDisplayAdapter->IsDisplayAdapter())",
      240LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( (char *)a2 != a1 )
  {
    if ( P )
    {
      v33 = _InterlockedDecrement64((volatile signed __int64 *)P + 13);
      if ( v33 >= 0 )
      {
        if ( !v33 )
        {
          v34 = *((_QWORD *)P + 2);
          v35 = *(struct DXGDEVICE **)(v34 + 16);
          DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v58, v35);
          v36 = *((_QWORD *)v35 + 2);
          v61 = 0;
          v60 = *(_QWORD *)(v36 + 16);
          DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v59);
          COREDEVICEACCESS::COREDEVICEACCESS((__int64)&v68, (__int64)v35, 2, v37, 0);
          COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)&v68, v38);
          if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v35 + 2) + 16LL) + 200LL) != 4 )
          {
            DXGCONTEXT::DestroyHwQueue((DXGCONTEXT *)v34, (struct DXGHWQUEUE *)P, &v68);
          }
          COREACCESS::~COREACCESS((COREACCESS *)v70);
          COREACCESS::~COREACCESS((COREACCESS *)v69);
          if ( v61 )
          {
            DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v59);
          }
          if ( v58[0] )
          {
            DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v58);
          }
          if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v34 + 32), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
          {
            v39 = *(_QWORD *)(v34 + 16);
            DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
              (DXGDEVICEACCESSLOCKEXCLUSIVE *)v57,
              (struct DXGDEVICE *)v39);
            v40 = *(_QWORD *)(v34 + 16);
            v64 = 0;
            v63 = *(_QWORD *)(*(_QWORD *)(v40 + 16) + 16LL);
            DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v62);
            COREDEVICEACCESS::COREDEVICEACCESS((__int64)&v71, v39, 2, v41, 0);
            COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)&v71, v42);
            if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v39 + 16) + 16LL) + 200LL) != 4 )
            {
              DXGDEVICE::DestroyContext((DXGDEVICE *)v39, (struct DXGCONTEXT *)v34, &v71);
            }
            COREACCESS::~COREACCESS((COREACCESS *)v73);
            COREACCESS::~COREACCESS((COREACCESS *)v72);
            if ( v64 )
            {
              DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v62);
            }
            if ( v57[0] )
            {
              DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v57);
            }
            if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v39 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
            {
              ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v39 + 16), (struct DXGDEVICE *)v39);
            }
          }
        }
      }
      else
      {
        WdLogSingleEntry1(1LL, 141LL);
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NewReferenceCount >= 0", 141LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v48 + 4, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      v43 = v48;
      v44 = *((_QWORD *)v48 + 2);
      DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
        (DXGDEVICEACCESSLOCKEXCLUSIVE *)v56,
        (struct DXGDEVICE *)v44);
      v45 = *((_QWORD *)v43 + 2);
      v67 = 0;
      v66 = *(_QWORD *)(*(_QWORD *)(v45 + 16) + 16LL);
      DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v65);
      COREDEVICEACCESS::COREDEVICEACCESS((__int64)&v74, v44, 2, v46, 0);
      COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)&v74, v47);
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v44 + 16) + 16LL) + 200LL) != 4 )
      {
        DXGDEVICE::DestroyContext((DXGDEVICE *)v44, v48, &v74);
      }
      COREACCESS::~COREACCESS((COREACCESS *)v76);
      COREACCESS::~COREACCESS((COREACCESS *)v75);
      if ( v67 )
      {
        DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v65);
      }
      if ( v56[0] )
      {
        DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v56);
      }
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v44 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v44 + 16), (struct DXGDEVICE *)v44);
      }
    }
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v50 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v50 + 2), v50);
    }
    LODWORD(v18) = -1073741130;
    WdLogSingleEntry3(2LL, a2, (__int64)a1, -1073741130LL);
    v32 = -1073741130LL;
    v29 = L"Paired Render adapter has been changed from 0x%I64x to 0x%I64x for current session (Status = 0x%I64x).";
    goto LABEL_68;
  }
  *(_DWORD *)a8 = *((_DWORD *)a1 + 103);
  *((_DWORD *)a8 + 1) = *((_DWORD *)a1 + 104);
  *((_DWORD *)a8 + 2) = *((_DWORD *)a1 + 105);
  *((_DWORD *)a8 + 3) = *((_DWORD *)a1 + 106);
  *((_DWORD *)a8 + 4) = *((_DWORD *)a1 + 107);
  *((_DWORD *)a8 + 5) = *((_DWORD *)a1 + 705);
  if ( v20 )
  {
    *(_DWORD *)a7 = *(_DWORD *)(v20 + 412);
    *((_DWORD *)a7 + 1) = *(_DWORD *)(v20 + 416);
    *((_DWORD *)a7 + 2) = *(_DWORD *)(v20 + 420);
    *((_DWORD *)a7 + 3) = *(_DWORD *)(v20 + 424);
    *((_DWORD *)a7 + 4) = *(_DWORD *)(v20 + 428);
    *((_DWORD *)a7 + 5) = *(_DWORD *)(v20 + 2820);
    if ( (*(_DWORD *)(v20 + 436) & 0x100) == 0 )
    {
      a1 = (char *)v20;
    }
  }
  else
  {
    *(_OWORD *)a7 = *(_OWORD *)a8;
    *((_QWORD *)a7 + 2) = *((_QWORD *)a8 + 2);
  }
  *v52 = *(struct _LUID *)(a1 + 404);
  *(_DWORD *)v56[0] = *((_DWORD *)v19 + 117);
  *(_DWORD *)v57[0] = *((_DWORD *)v48 + 6);
  if ( P )
  {
    v21 = *((_DWORD *)P + 6);
  }
  else
  {
    v21 = 0;
  }
  *(_DWORD *)v58[0] = v21;
  *a10 = g_pDxgkSharedAllocationObjectType;
LABEL_23:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v53);
  if ( v55 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v53);
  }
  return (unsigned int)v18;
}
