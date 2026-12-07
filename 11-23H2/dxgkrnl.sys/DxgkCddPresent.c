/*
 * XREFs of ?DxgkCddPresent@@YAJPEAU_D3DKMT_SUBMITPRESENTTOHWQUEUE@@IPEAD@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@PEAPEAVDXGCONTEXT@@IEE@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@XZ
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PresentFromCdd@DXGCONTEXT@@QEAAJPEAU_D3DKMT_SUBMITPRESENTTOHWQUEUE@@IPEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@@Z
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DxgkCddPresent(struct _D3DKMT_SUBMITPRESENTTOHWQUEUE *a1, unsigned int a2, char *a3)
{
  ULONG v3; // r13d
  unsigned int v4; // r12d
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r15
  __int64 v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  D3DKMT_HANDLE hDevice; // edx
  __int64 v18; // rdx
  __int64 v19; // rcx
  DXGCONTEXT *v20; // rsi
  D3DKMT_HANDLE v21; // ebx
  __int64 CurrentProcess; // rax
  __int64 v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 *v27; // rdi
  __int64 v28; // r9
  ULONG BroadcastContextCount; // ebx
  __int64 v30; // rbx
  _QWORD *Pool2; // rax
  __int64 v32; // rsi
  D3DKMT_HANDLE v33; // ebx
  unsigned int v34; // eax
  __int64 v35; // r8
  int v36; // ecx
  __int64 v37; // rbx
  PVOID v38; // rdx
  __int64 v39; // r8
  struct DXGCONTEXT *v40; // rbx
  __int64 v41; // r9
  int v42; // eax
  int v43; // ebx
  int v44; // eax
  __int64 v45; // rcx
  __int64 v46; // r8
  struct DXGCONTEXT *v48; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v49; // [rsp+58h] [rbp-A8h]
  int v50; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v51; // [rsp+68h] [rbp-98h]
  char v52; // [rsp+70h] [rbp-90h]
  PVOID P; // [rsp+78h] [rbp-88h]
  _BYTE v54[32]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v55; // [rsp+A0h] [rbp-60h]
  char *v56; // [rsp+A8h] [rbp-58h]
  _BYTE v57[8]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v58; // [rsp+B8h] [rbp-48h]
  char v59; // [rsp+C0h] [rbp-40h]
  _BYTE v60[16]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v61[16]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v62[7]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v63[8]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v64[64]; // [rsp+128h] [rbp+28h] BYREF
  _BYTE v65[88]; // [rsp+168h] [rbp+68h] BYREF

  v50 = -1;
  v3 = 0;
  v4 = a2;
  v56 = a3;
  v49 = a2;
  v51 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v52 = 1;
    v50 = 3008;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, (__int64)a3, 3008);
    }
  }
  else
  {
    v52 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v50, 3008);
  Current = DXGPROCESS::GetCurrent(v7, v6);
  v11 = (__int64)Current;
  if ( Current )
  {
    hDevice = a1->PrivatePresentData.hDevice;
    v48 = 0LL;
    DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v61, hDevice, Current, &v48, 0, 1);
    v20 = v48;
    if ( !v48 )
    {
      v21 = a1->PrivatePresentData.hDevice;
      CurrentProcess = PsGetCurrentProcess(v19, v18);
      LODWORD(v13) = -1073741811;
      WdLogSingleEntry3(2LL, -1073741811LL, CurrentProcess, v21);
      v23 = a1->PrivatePresentData.hDevice;
      v26 = PsGetCurrentProcess(v25, v24);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid context handle 0x%I64x 0x%I64x 0x%I64x",
        -1073741811LL,
        v26,
        v23,
        0LL,
        0LL);
LABEL_50:
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v61);
      goto LABEL_51;
    }
    v27 = (__int64 *)((char *)v48 + 16);
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD(
      (DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v60,
      *((struct DXGDEVICE **)v48 + 2));
    BroadcastContextCount = a1->PrivatePresentData.BroadcastContextCount;
    if ( BroadcastContextCount > 0x40 )
    {
      LODWORD(v13) = -1073741811;
      WdLogSingleEntry2(3LL, (__int64)v20, -1073741811LL);
LABEL_49:
      DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v60);
      goto LABEL_50;
    }
    v30 = BroadcastContextCount + 1;
    P = 0LL;
    v55 = 0;
    if ( (unsigned int)v30 <= 4 )
    {
      Pool2 = v54;
      P = v54;
      if ( (_DWORD)v30 )
      {
        memset(v54, 0, 8LL * (unsigned int)v30);
        Pool2 = P;
      }
    }
    else
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v30 < 8 )
      {
        goto LABEL_17;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v30, 'KgxD');
      P = Pool2;
    }
    v55 = v30;
    if ( Pool2 )
    {
      *Pool2 = v20;
      if ( a1->PrivatePresentData.BroadcastContextCount )
      {
        while ( 1 )
        {
          v32 = v3;
          v33 = a1->PrivatePresentData.BroadcastContext[v3];
          DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v11 + 248));
          v34 = (v33 >> 6) & 0xFFFFFF;
          if ( v34 < *(_DWORD *)(v11 + 296)
            && (v35 = *(_QWORD *)(v11 + 280), ((v33 >> 25) & 0x60) == (*(_BYTE *)(v35 + 16LL * v34 + 8) & 0x60))
            && (*(_DWORD *)(v35 + 16LL * v34 + 8) & 0x2000) == 0
            && (v36 = *(_DWORD *)(v35 + 16LL * v34 + 8) & 0x1F) != 0 )
          {
            if ( v36 == 7 )
            {
              v37 = *(_QWORD *)(v35 + 16LL * v34);
            }
            else
            {
              WdLogSingleEntry1(2LL, 316LL);
              v37 = 0LL;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Handle type mismatch",
                316LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
          }
          else
          {
            v37 = 0LL;
          }
          _InterlockedDecrement((volatile signed __int32 *)(v11 + 264));
          ExReleasePushLockSharedEx((PULONG_PTR)(v11 + 248), 0);
          KeLeaveCriticalRegion();
          *((_QWORD *)P + ++v3) = v37;
          v38 = P;
          v39 = *((_QWORD *)P + v3);
          if ( !v39 || *(_QWORD *)(v39 + 16) != *v27 )
          {
            break;
          }
          if ( v3 >= a1->PrivatePresentData.BroadcastContextCount )
          {
            v20 = v48;
            v4 = v49;
            goto LABEL_33;
          }
        }
        v40 = v48;
        LODWORD(v13) = -1073741811;
        WdLogSingleEntry4(2LL, (__int64)v48, a1->PrivatePresentData.BroadcastContext[v32], v32, -1073741811LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%I64x failed with invalid broadcast context 0x%I64x at index %I64d returning 0x%I64x",
          (__int64)v40,
          a1->PrivatePresentData.BroadcastContext[v32],
          v32,
          -1073741811LL,
          0LL);
      }
      else
      {
        v38 = P;
LABEL_33:
        DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
          (__int64)v62,
          v38,
          v55,
          v28,
          1);
        if ( v62[0] )
        {
          v58 = *(_QWORD *)(*(_QWORD *)(*v27 + 16) + 16LL);
          v59 = 0;
          DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v57);
          COREDEVICEACCESS::COREDEVICEACCESS((__int64)v63, *v27, 2, v41, 0);
          v42 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v63, v56);
          v43 = v42;
          if ( v42 >= 0 )
          {
            v44 = DXGCONTEXT::PresentFromCdd(
                    v20,
                    a1,
                    v4,
                    (struct COREDEVICEACCESS *)v63,
                    (struct DXGADAPTERSTOPRESETLOCKSHARED *)v57,
                    (struct DXGCONTEXT **)P);
            v13 = v44;
            if ( v44 < 0 )
            {
              if ( v44 == -1071775482 )
              {
                WdLogSingleEntry3(4LL, -1071775482LL, (__int64)v20, v11);
              }
              else if ( v44 != -1071774910 )
              {
                WdLogSingleEntry3(2LL, v44, (__int64)v20, v11);
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"0x%I64x PresentFromCdd failed 0x%I64x 0x%I64x",
                  v13,
                  (__int64)v20,
                  v11,
                  0LL,
                  0LL);
              }
            }
          }
          else
          {
            WdLogSingleEntry3(4LL, v42, (__int64)v20, v11);
            LODWORD(v13) = v43;
          }
          COREACCESS::~COREACCESS((COREACCESS *)v65);
          COREACCESS::~COREACCESS((COREACCESS *)v64);
          if ( v59 )
          {
            DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v57);
          }
        }
        else
        {
          WdLogSingleEntry1(3LL, 2286LL);
          LODWORD(v13) = -1073741801;
        }
        DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v62);
      }
      goto LABEL_45;
    }
LABEL_17:
    WdLogSingleEntry1(3LL, 2247LL);
    LODWORD(v13) = -1073741801;
LABEL_45:
    if ( P != v54 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v55 = 0;
    goto LABEL_49;
  }
  v12 = PsGetCurrentProcess(v10, v9);
  LODWORD(v13) = -1073741811;
  WdLogSingleEntry2(2LL, -1073741811LL, v12);
  v16 = PsGetCurrentProcess(v15, v14);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Presenting from unexpected process 0x%I64x 0x%I64x",
    -1073741811LL,
    v16,
    0LL,
    0LL,
    0LL);
LABEL_51:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v50);
  if ( v52 )
  {
    LOBYTE(v45) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v45, &EventProfilerExit, v46, v50);
    }
  }
  return (unsigned int)v13;
}
