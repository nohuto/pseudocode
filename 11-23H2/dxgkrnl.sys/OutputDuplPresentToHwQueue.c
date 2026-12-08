/*
 * XREFs of ?OutputDuplPresentToHwQueue@@YAJPEAU_D3DKMT_OUTPUTDUPLPRESENTTOHWQUEUE@@PEAVDXGPROCESS@@@Z
 * Callers:
 *     NtDxgkOutputDuplPresentToHwQueue
 * Callees:
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@PEAPEAVDXGCONTEXT@@IEE@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGHWQUEUEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGHWQUEUE@@_N@Z
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@XZ
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGHWQUEUEBYHANDLE@@QEAA@XZ
 *     ??IDXGADAPTER_REFERENCE@@QEAAPEAPEAVDXGADAPTER@@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@PEAU_VIDSCH_SYNC_OBJECT@@$03@@QEAAPEAPEAU_VIDSCH_SYNC_OBJECT@@I@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?FindOutputDuplManager@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12PEAPEAVOUTPUTDUPL_MGR@@@Z
 *     ?FindRemoteOutputDuplMgr@@YAPEAVOUTPUTDUPL_MGR@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@I@Z
 *     ?OutputDuplPreIndirectPresent@@YAJPEAVDXGDEVICE@@IPEAPEAVDXGADAPTER@@PEA_K@Z
 *     ?ProcessPresent@OUTPUTDUPL_MGR@@QEAAJPEAVDXGCONTEXT@@U_D3DKMT_OUTPUTDUPLPRESENTFLAGS@@IKPEAU_D3DKMT_PRESENT_RGNS@@PEBUDXGK_PRESENT_PARAMS@@IPEAPEAV2@PEAVCOREDEVICEACCESS@@@Z
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall OutputDuplPresentToHwQueue(struct _D3DKMT_OUTPUTDUPLPRESENTTOHWQUEUE *a1, struct DXGPROCESS *a2)
{
  int v2; // eax
  unsigned int v6; // edx
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct DXGHWQUEUE *v9; // rbx
  unsigned int v10; // ebx
  __int64 CurrentProcess; // rax
  __int64 v12; // r9
  int OutputDuplManager; // ebx
  struct DXGADAPTER **v14; // rax
  int v15; // eax
  unsigned int v16; // edx
  unsigned int *v17; // rax
  struct DXGHWQUEUE *v18; // rbx
  struct DXGDEVICE **v19; // r15
  unsigned __int64 v20; // rbx
  _QWORD *Pool2; // rax
  unsigned int v22; // r14d
  __int64 v23; // rsi
  unsigned int v24; // eax
  __int64 v25; // r9
  int v26; // ecx
  __int64 v27; // rcx
  _QWORD *v28; // rdx
  char *v29; // rax
  _QWORD *v30; // rcx
  _QWORD *v31; // rcx
  char *v32; // rcx
  _QWORD *v33; // rax
  __int64 v34; // r9
  const wchar_t *v35; // r9
  __int64 v36; // rcx
  __int64 v37; // rax
  int v38; // eax
  struct DXGADAPTER **v39; // rbx
  struct DXGADAPTER **v40; // rax
  struct OUTPUTDUPL_MGR *RemoteOutputDuplMgr; // rsi
  struct DXGDEVICE *v42; // rax
  __int64 v43; // r9
  DXGADAPTER **v44; // rcx
  struct DXGGLOBAL *Global; // rax
  const struct DXGK_PRESENT_PARAMS *v46; // rax
  const struct DXGK_PRESENT_PARAMS *v47; // r14
  struct DXGGLOBAL *v48; // rax
  struct DXGHWQUEUE *v50; // [rsp+50h] [rbp-B0h] BYREF
  PVOID P; // [rsp+58h] [rbp-A8h]
  _BYTE v52[32]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v53; // [rsp+80h] [rbp-80h]
  struct DXGADAPTER *v54; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v55; // [rsp+90h] [rbp-70h] BYREF
  DXGADAPTER *v56; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int64 v57; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v58[2]; // [rsp+A8h] [rbp-58h] BYREF
  char v59[8]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v60; // [rsp+C0h] [rbp-40h]
  char v61; // [rsp+C8h] [rbp-38h]
  PVOID v62; // [rsp+D0h] [rbp-30h] BYREF
  char v63; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v64; // [rsp+F8h] [rbp-8h]
  DXGADAPTER *v65; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int64 v66; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v67[16]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v68[6]; // [rsp+120h] [rbp+20h] BYREF
  char v69; // [rsp+150h] [rbp+50h]
  char v70[8]; // [rsp+160h] [rbp+60h] BYREF
  char v71[64]; // [rsp+168h] [rbp+68h] BYREF
  char v72[88]; // [rsp+1A8h] [rbp+A8h] BYREF

  v2 = *((_DWORD *)a1 + 14);
  v54 = 0LL;
  if ( (v2 & 8) != 0 )
  {
    v6 = *((_DWORD *)a1 + 15);
    v50 = 0LL;
    DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v58, v6, a2, &v50, 0, 1);
    v9 = v50;
    if ( !v50 )
    {
      v10 = *((_DWORD *)a1 + 15);
      CurrentProcess = PsGetCurrentProcess(v8, v7);
      v12 = v10;
      OutputDuplManager = -1073741811;
      WdLogSingleEntry3(3LL, -1073741811LL, CurrentProcess, v12);
LABEL_6:
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v58);
      goto LABEL_86;
    }
    v14 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v54);
    v15 = OutputDuplPreIndirectPresent(*((struct DXGDEVICE **)v9 + 2), *((_DWORD *)a1 + 1), v14, &v55);
    if ( v15 < 0 )
    {
      OutputDuplManager = v15;
      goto LABEL_6;
    }
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v58);
  }
  v16 = *((_DWORD *)a1 + 2);
  v62 = 0LL;
  v64 = 0;
  if ( !PagedPoolZeroedArray<_VIDSCH_SYNC_OBJECT *,4>::AllocateElements(&v62, v16) )
  {
    WdLogSingleEntry1(3LL, 2635LL);
    OutputDuplManager = -1073741801;
    goto LABEL_82;
  }
  v17 = (unsigned int *)*((_QWORD *)a1 + 2);
  v50 = 0LL;
  DXGHWQUEUEBYHANDLE::DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v67, *v17, a2, &v50, 0);
  v18 = v50;
  if ( !v50 )
  {
    WdLogSingleEntry1(3LL, **((unsigned int **)a1 + 2));
    OutputDuplManager = -1073741811;
    goto LABEL_81;
  }
  *(_QWORD *)v62 = v50;
  if ( !v54 )
  {
    DXGADAPTER_REFERENCE::Assign(&v54, *(struct DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v18 + 2) + 16LL) + 1880LL));
  }
  v19 = (struct DXGDEVICE **)*((_QWORD *)v18 + 2);
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v58, v19[2]);
  v20 = *((unsigned int *)a1 + 2);
  P = 0LL;
  v53 = 0;
  if ( (unsigned int)v20 <= 4 )
  {
    Pool2 = v52;
    P = v52;
    if ( (_DWORD)v20 )
    {
      memset(v52, 0, 8 * v20);
      Pool2 = P;
    }
  }
  else
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / v20 < 8 )
    {
LABEL_20:
      WdLogSingleEntry1(3LL, 2664LL);
      OutputDuplManager = -1073741801;
      goto LABEL_76;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v20, 'KgxD');
    P = Pool2;
  }
  v53 = v20;
  if ( !Pool2 )
  {
    goto LABEL_20;
  }
  *Pool2 = v19;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v59, a2);
  v22 = 1;
  if ( *((_DWORD *)a1 + 2) <= 1u )
  {
LABEL_48:
    DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v59);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
      (__int64)v68,
      P,
      v53,
      v34,
      1);
    if ( v69 )
    {
      if ( v68[0] )
      {
        WdLogSingleEntry1(3LL, 2730LL);
        OutputDuplManager = -1073741811;
      }
      else
      {
        WdLogSingleEntry1(3LL, 2725LL);
        OutputDuplManager = -1073741801;
      }
      goto LABEL_75;
    }
    v38 = *((_DWORD *)a1 + 14);
    v65 = 0LL;
    v56 = 0LL;
    v50 = 0LL;
    if ( (v38 & 2) != 0 )
    {
      RemoteOutputDuplMgr = FindRemoteOutputDuplMgr();
    }
    else
    {
      v39 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v56);
      v40 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v65);
      OutputDuplManager = FindOutputDuplManager(v54, *((_DWORD *)a1 + 1), v40, &v66, v39, &v57, &v50);
      if ( OutputDuplManager < 0 )
      {
LABEL_74:
        DXGADAPTER_REFERENCE::Assign(&v56, 0LL);
        DXGADAPTER_REFERENCE::Assign(&v65, 0LL);
LABEL_75:
        DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v68);
        goto LABEL_76;
      }
      RemoteOutputDuplMgr = v50;
    }
    if ( !RemoteOutputDuplMgr )
    {
      WdLogSingleEntry1(1LL, 2754LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"Failed to get output dupl manager",
        2754LL,
        0LL,
        0LL,
        0LL,
        0LL);
      OutputDuplManager = -1073741275;
      goto LABEL_74;
    }
    if ( *((_DWORD *)a1 + 1) >= *((_DWORD *)RemoteOutputDuplMgr + 19) )
    {
      WdLogSingleEntry1(2LL, *((unsigned int *)a1 + 1));
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"VidPn source 0x%I64x is not valid for output duplication manager",
        *((unsigned int *)a1 + 1),
        0LL,
        0LL,
        0LL,
        0LL);
      OutputDuplManager = -1073741811;
      goto LABEL_74;
    }
    v42 = v19[2];
    v61 = 0;
    v60 = *(_QWORD *)(*((_QWORD *)v42 + 2) + 16LL);
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v59);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v70, (__int64)v19[2], 2, v43, 0);
    OutputDuplManager = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v70, 0LL);
    if ( OutputDuplManager >= 0 )
    {
      if ( (*((_DWORD *)a1 + 14) & 0xA) != 0 )
      {
        goto LABEL_68;
      }
      v44 = (DXGADAPTER **)*((_QWORD *)v56 + 365);
      if ( !v44 )
      {
        WdLogSingleEntry1(2LL, 1LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Output duplication is not supported on render only device 0x%I64x",
          v56 != 0LL,
          0LL,
          0LL,
          0LL,
          0LL);
        OutputDuplManager = -1073741811;
        goto LABEL_71;
      }
      if ( ADAPTER_DISPLAY::IsVidPnSourceOwner(v44, v19[2], *((_DWORD *)a1 + 1)) )
      {
LABEL_68:
        Global = DXGGLOBAL::GetGlobal();
        v46 = (const struct DXGK_PRESENT_PARAMS *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)((char *)Global + 1136));
        v47 = v46;
        if ( v46 )
        {
          memset(v46, 0, 0x5F8uLL);
          *((_QWORD *)v47 + 188) = v62;
          OutputDuplManager = OUTPUTDUPL_MGR::ProcessPresent(
                                RemoteOutputDuplMgr,
                                (struct DXGCONTEXT *)v19,
                                *(struct _D3DKMT_OUTPUTDUPLPRESENTFLAGS *)((char *)a1 + 56),
                                *(_DWORD *)a1,
                                *((_DWORD *)a1 + 2) - 1,
                                (struct _D3DKMT_PRESENT_RGNS *)((char *)a1 + 24),
                                v47,
                                *((_DWORD *)a1 + 1),
                                (struct DXGCONTEXT **)P,
                                (struct COREDEVICEACCESS *)v70);
          v48 = DXGGLOBAL::GetGlobal();
          ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)v48 + 1136), v47);
        }
        else
        {
          WdLogSingleEntry1(6LL, -1073741801LL);
          DxgkLogInternalTriageEvent(
            0LL,
            262145LL,
            0xFFFFFFFFLL,
            L"Failed to allocate memory for present parameters. Returing 0x%I64x",
            -1073741801LL,
            0LL,
            0LL,
            0LL,
            0LL);
          OutputDuplManager = -1073741801;
        }
      }
      else
      {
        WdLogSingleEntry2(3LL, (__int64)v19, *((unsigned int *)a1 + 1));
        OutputDuplManager = -1071775744;
      }
    }
LABEL_71:
    COREACCESS::~COREACCESS((COREACCESS *)v72);
    COREACCESS::~COREACCESS((COREACCESS *)v71);
    if ( v61 )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v59);
    }
    goto LABEL_74;
  }
  while ( 1 )
  {
    v23 = v22;
    v24 = (*(_DWORD *)(*((_QWORD *)a1 + 2) + 4LL * v22) >> 6) & 0xFFFFFF;
    if ( v24 >= *((_DWORD *)a2 + 74) )
    {
      goto LABEL_28;
    }
    v25 = *((_QWORD *)a2 + 35);
    if ( ((*(_DWORD *)(*((_QWORD *)a1 + 2) + 4LL * v22) >> 25) & 0x60) != (*(_BYTE *)(v25 + 16LL * v24 + 8) & 0x60) )
    {
      goto LABEL_28;
    }
    if ( (*(_DWORD *)(v25 + 16LL * v24 + 8) & 0x2000) != 0 )
    {
      goto LABEL_28;
    }
    v26 = *(_DWORD *)(v25 + 16LL * v24 + 8) & 0x1F;
    if ( !v26 )
    {
      goto LABEL_28;
    }
    if ( v26 != 15 )
    {
      WdLogSingleEntry1(2LL, 316LL);
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
LABEL_28:
      v27 = 0LL;
      goto LABEL_29;
    }
    v27 = *(_QWORD *)(v25 + 16LL * v24);
LABEL_29:
    if ( v22 >= v64 )
    {
      v28 = v62;
    }
    else
    {
      v28 = (char *)v62 + 8 * v22;
    }
    *v28 = v27;
    v29 = (char *)v62;
    v30 = (char *)v62 + 8 * v22;
    if ( v22 >= v64 )
    {
      v30 = v62;
    }
    OutputDuplManager = -1073741811;
    if ( !*v30 )
    {
      break;
    }
    if ( v22 < v64 )
    {
      v29 = (char *)v62 + 8 * v22;
    }
    if ( v22 >= v53 )
    {
      v31 = P;
    }
    else
    {
      v31 = (char *)P + 8 * v22;
    }
    *v31 = *(_QWORD *)(*(_QWORD *)v29 + 16LL);
    v32 = (char *)P;
    v33 = (char *)P + 8 * v22;
    if ( v22 >= v53 )
    {
      v33 = P;
    }
    if ( !*v33 )
    {
      goto LABEL_51;
    }
    if ( v22 < v53 )
    {
      v32 = (char *)P + 8 * v22;
    }
    if ( *(struct DXGDEVICE **)(*(_QWORD *)v32 + 16LL) != v19[2] )
    {
LABEL_51:
      WdLogSingleEntry4(2LL, (__int64)v19, *(unsigned int *)(*((_QWORD *)a1 + 2) + 4LL * v22), v22, -1073741811LL);
      v35 = L"0x%I64x failed with invalid broadcast context 0x%I64x at index %I64d returning 0x%I64x";
      v36 = *(unsigned int *)(*((_QWORD *)a1 + 2) + 4LL * v22);
      v37 = -1073741811LL;
      goto LABEL_53;
    }
    if ( ++v22 >= *((_DWORD *)a1 + 2) )
    {
      goto LABEL_48;
    }
  }
  WdLogSingleEntry2(2LL, *(unsigned int *)(*((_QWORD *)a1 + 2) + 4LL * v22), v22);
  v35 = L"DxgkOutputDuplPresentToHwQueue failed with invalid HW queue handle 0x%x at index %d";
  v36 = v22;
  v19 = (struct DXGDEVICE **)*(unsigned int *)(*((_QWORD *)a1 + 2) + 4LL * v22);
  v23 = 0LL;
  v37 = 0LL;
LABEL_53:
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v35, (__int64)v19, v36, v23, v37, 0LL);
  DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v59);
LABEL_76:
  if ( P != v52 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v53 = 0;
  if ( v58[0] )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v58);
  }
LABEL_81:
  DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v67);
LABEL_82:
  if ( v62 != &v63 && v62 )
  {
    ExFreePoolWithTag(v62, 0);
  }
  v62 = 0LL;
  v64 = 0;
LABEL_86:
  DXGADAPTER_REFERENCE::Assign(&v54, 0LL);
  return (unsigned int)OutputDuplManager;
}
