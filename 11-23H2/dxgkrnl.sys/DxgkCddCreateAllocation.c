/*
 * XREFs of ?DxgkCddCreateAllocation@@YAJIW4_D3DDDIFORMAT@@U_DXGKCDD_CREATE_ALLOCATION_FLAGS@@IIW4_D3DKMDT_GDISURFACETYPE@@P6APEAXPEBXI@ZPEAX5IPEAI6PEAPEAX6@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DxgkpExpandStackAndCreateStandardAllocation@@YAJPEAVDXGDEVICE@@PEAU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DxgkCddCreateAllocation(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10,
        _DWORD *a11,
        _DWORD *a12,
        _QWORD *a13,
        _DWORD *a14)
{
  char v14; // bl
  __int64 v15; // r13
  __int64 v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // rcx
  struct _KTHREAD **Current; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r14
  struct DXGDEVICE *v23; // r15
  __int64 v24; // rax
  int v25; // eax
  int StandardAllocation; // esi
  int v27; // eax
  unsigned int v28; // r12d
  int v29; // ebx
  int v30; // ebx
  int v31; // eax
  unsigned int v32; // edi
  __int64 v33; // rcx
  __int64 v34; // r8
  int v36; // eax
  __int64 CurrentProcess; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // r8
  __int64 v42; // rbx
  int v43; // eax
  struct DXGDEVICE *v45; // [rsp+60h] [rbp-A0h] BYREF
  struct DXGDEVICE *v46; // [rsp+68h] [rbp-98h] BYREF
  _DWORD *v47; // [rsp+70h] [rbp-90h]
  int v48; // [rsp+78h] [rbp-88h] BYREF
  __int64 v49; // [rsp+80h] [rbp-80h]
  char v50; // [rsp+88h] [rbp-78h]
  __int64 v51; // [rsp+90h] [rbp-70h]
  __int64 v52; // [rsp+98h] [rbp-68h]
  _QWORD *v53; // [rsp+A0h] [rbp-60h]
  _BYTE v54[8]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v55; // [rsp+B0h] [rbp-50h]
  char v56; // [rsp+B8h] [rbp-48h]
  _BYTE v57[16]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v58[54]; // [rsp+D0h] [rbp-30h] BYREF
  _DWORD *v59; // [rsp+280h] [rbp+180h] BYREF
  int v60; // [rsp+288h] [rbp+188h]
  int v61; // [rsp+28Ch] [rbp+18Ch]
  _DWORD v62[4]; // [rsp+290h] [rbp+190h] BYREF
  __int64 v63; // [rsp+2A0h] [rbp+1A0h]
  _BYTE v64[8]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _BYTE v65[64]; // [rsp+2B8h] [rbp+1B8h] BYREF
  _BYTE v66[64]; // [rsp+2F8h] [rbp+1F8h] BYREF
  struct DXGDEVICE *v67; // [rsp+338h] [rbp+238h]
  char v68; // [rsp+340h] [rbp+240h]

  v48 = -1;
  v14 = a3;
  v51 = a7;
  v52 = a8;
  v47 = a11;
  v59 = a12;
  v53 = a13;
  v15 = a4;
  v16 = (unsigned int)a1;
  v49 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v50 = 1;
    v48 = 3017;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 3017);
    }
  }
  else
  {
    v50 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v48, 3017);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v18, v17);
  v22 = (__int64)Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v21, v20);
    v32 = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    v40 = PsGetCurrentProcess(v39, v38);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Unexpected process 0x%I64x",
      -1073741811LL,
      v40,
      0LL,
      0LL,
      0LL);
    goto LABEL_25;
  }
  v45 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v46, v16, Current, &v45);
  v23 = v45;
  if ( v45 )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v57, v45);
    v24 = *((_QWORD *)v23 + 2);
    v56 = 0;
    v55 = *(_QWORD *)(v24 + 16);
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v54);
    COREACCESS::COREACCESS((COREACCESS *)v65, *(struct DXGADAPTER *const *)(*((_QWORD *)v23 + 2) + 16LL));
    COREACCESS::COREACCESS((COREACCESS *)v66, *(struct DXGADAPTER *const *)(*((_QWORD *)v23 + 2) + 16LL));
    v67 = v23;
    v68 = 0;
    v25 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v64, 0LL);
    StandardAllocation = v25;
    if ( v25 < 0 )
    {
      WdLogSingleEntry3(4LL, v25, (__int64)v23, v22);
LABEL_62:
      v32 = StandardAllocation;
LABEL_19:
      COREACCESS::~COREACCESS((COREACCESS *)v66);
      COREACCESS::~COREACCESS((COREACCESS *)v65);
      if ( v56 )
      {
        DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v54);
      }
      DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v57);
      goto LABEL_22;
    }
    memset(v58, 0, 0x1A8uLL);
    LODWORD(v58[40]) = a10;
    v58[39] = a9;
    v27 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v23 + 2) + 16LL) + 2268LL);
    if ( (v27 & 4) == 0 && ((v27 & 0x10000000) == 0 || ((a6 - 6) & 0xFFFFFFFD) != 0) )
    {
      if ( a6 == 1 )
      {
        goto LABEL_15;
      }
      if ( a6 != 2 )
      {
        if ( a6 != 3 && a6 != 6 )
        {
          goto LABEL_16;
        }
LABEL_15:
        v28 = a5;
        v61 = 0;
        v60 = a2;
        v58[3] = &v59;
        LODWORD(v59) = v15;
        HIDWORD(v59) = a5;
        LODWORD(v58[2]) = 2;
        StandardAllocation = DxgkpExpandStackAndCreateStandardAllocation(
                               v23,
                               (struct _D3DKM_CREATESTANDARDALLOCATION *)v58,
                               (struct COREDEVICEACCESS *)v64);
        if ( StandardAllocation >= 0 )
        {
LABEL_16:
          if ( !LODWORD(v58[1]) )
          {
            WdLogSingleEntry1(1LL, 1165LL);
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"NULL != CreateStandardAlloc.hResource",
              1165LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          v32 = 0;
          *v47 = HIDWORD(v58[6]);
          goto LABEL_19;
        }
        goto LABEL_61;
      }
      v28 = a5;
      v61 = 0;
      LODWORD(v58[0]) |= 2u;
      v60 = a2;
      v58[3] = &v59;
      LODWORD(v59) = v15;
      HIDWORD(v59) = a5;
      LODWORD(v58[2]) = 2;
      StandardAllocation = DxgkpExpandStackAndCreateStandardAllocation(
                             v23,
                             (struct _D3DKM_CREATESTANDARDALLOCATION *)v58,
                             (struct COREDEVICEACCESS *)v64);
      if ( StandardAllocation >= 0 )
      {
        v36 = v61;
        if ( !v61 )
        {
          WdLogSingleEntry1(1LL, 1148LL);
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"0 != StagingSurfaceData.Pitch",
            1148LL,
            0LL,
            0LL,
            0LL,
            0LL);
          v36 = v61;
        }
LABEL_32:
        *a14 = v36;
        goto LABEL_16;
      }
LABEL_61:
      WdLogSingleEntry4(3LL, StandardAllocation, (__int64)v23, v15, v28);
      goto LABEL_62;
    }
    v63 = 0LL;
    v28 = a5;
    v62[2] = a2;
    v29 = LODWORD(v58[0]) ^ (LOBYTE(v58[0]) ^ (unsigned __int8)(8 * v14)) & 0x18;
    v62[0] = v15;
    v62[1] = a5;
    v62[3] = a6;
    LODWORD(v58[2]) = 4;
    v58[3] = v62;
    LODWORD(v58[0]) = v29;
    switch ( a6 )
    {
      case 1:
        goto LABEL_8;
      case 2:
        v30 = v29 | 2;
        break;
      case 5:
        v30 = v29 | 4;
        v58[4] = v51;
        v58[5] = v52;
        break;
      case 6:
LABEL_8:
        v30 = v29 | 1;
        break;
      default:
        if ( (unsigned int)(a6 - 7) > 1 )
        {
LABEL_10:
          StandardAllocation = DxgkpExpandStackAndCreateStandardAllocation(
                                 v23,
                                 (struct _D3DKM_CREATESTANDARDALLOCATION *)v58,
                                 (struct COREDEVICEACCESS *)v64);
          if ( StandardAllocation < 0 )
          {
            goto LABEL_61;
          }
          if ( a6 == 1 )
          {
LABEL_12:
            v31 = HIDWORD(v58[1]);
            if ( !HIDWORD(v58[1]) )
            {
              WdLogSingleEntry1(1LL, 1103LL);
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"NULL != CreateStandardAlloc.hGlobalShare",
                1103LL,
                0LL,
                0LL,
                0LL,
                0LL);
              v31 = HIDWORD(v58[1]);
            }
            *v59 = v31;
            goto LABEL_16;
          }
          if ( a6 == 2 || a6 == 5 )
          {
            v36 = HIDWORD(v63);
            if ( !HIDWORD(v63) )
            {
              WdLogSingleEntry1(1LL, 1108LL);
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"0 != GdiSurfaceData.Pitch",
                1108LL,
                0LL,
                0LL,
                0LL,
                0LL);
              v36 = HIDWORD(v63);
            }
            goto LABEL_32;
          }
          if ( a6 != 6 )
          {
            if ( a6 == 7 )
            {
              goto LABEL_12;
            }
            if ( a6 != 8 )
            {
              goto LABEL_16;
            }
          }
          *v53 = v58[41];
          v43 = HIDWORD(v63);
          if ( !HIDWORD(v63) )
          {
            WdLogSingleEntry1(1LL, 1096LL);
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"0 != GdiSurfaceData.Pitch",
              1096LL,
              0LL,
              0LL,
              0LL,
              0LL);
            v43 = HIDWORD(v63);
          }
          *a14 = v43;
          goto LABEL_12;
        }
        v30 = v29 | 0x21;
        break;
    }
    LODWORD(v58[0]) = v30;
    goto LABEL_10;
  }
  v41 = v16;
  v42 = v16;
  v32 = -1073741811;
  WdLogSingleEntry3(2LL, -1073741811LL, v41, v22);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"0x%I64x Invalid hDevice=0x%I64x specified DXGPROCESS=0x%I64x",
    -1073741811LL,
    v42,
    v22,
    0LL,
    0LL);
LABEL_22:
  if ( v46 && _InterlockedExchangeAdd64((volatile signed __int64 *)v46 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v46 + 2), v46);
  }
LABEL_25:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v48);
  if ( v50 )
  {
    LOBYTE(v33) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v33, &EventProfilerExit, v34, v48);
    }
  }
  return v32;
}
