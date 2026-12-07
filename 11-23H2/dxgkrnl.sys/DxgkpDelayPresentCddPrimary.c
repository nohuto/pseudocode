/*
 * XREFs of ?DxgkpDelayPresentCddPrimary@@YAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@PEAPEAVDXGCONTEXT@@IEE@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@XZ
 *     ??1COREACCESS@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireConsoleSessionModeChangeLock@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@E@Z
 *     ?AcquireExclusive@COREDEVICEACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@PEAD@Z
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEAD@Z
 *     ?Attach@CPROCESSATTACHHELPER@@QEAAXPEAU_EPROCESS@@@Z
 *     ?DestroyContext@DXGDEVICE@@QEAAXPEAVDXGCONTEXT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCddPrimaryAllocation@ADAPTER_DISPLAY@@QEBAPEAVDXGADAPTERALLOCATION@@IE@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetVidPnSourceOwnerType@ADAPTER_DISPLAY@@QEBA?AW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@I@Z
 *     ?IsVidPnSourceActive@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsVidPnSourceVisible@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?PresentCddPrimary@ADAPTER_DISPLAY@@QEAAJPEAVDXGCONTEXT@@IPEAVCOREDEVICEACCESS@@@Z
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAAXXZ
 *     ?ReleaseConsoleSessionModeChangeLock@DXGSESSIONMGR@@QEAAXPEAVDXGSESSIONDATA@@@Z
 *     ?UsingSetTimingsFromVidPn@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 *     DxgkGetCddDeviceAndContextForCurrentSession
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DxgkpDelayPresentCddPrimary(PVOID IoObject, struct _LUID *Context, PIO_WORKITEM IoWorkItem)
{
  struct DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *v5; // rax
  struct DXGSESSIONDATA *v6; // r13
  int CddDeviceAndContextForCurrentSession; // eax
  struct DXGDEVICE *v8; // rsi
  DXGADAPTER **v9; // r14
  __int64 v10; // r9
  __int64 v11; // r9
  volatile signed __int64 *v12; // r15
  int v13; // eax
  struct DXGGLOBAL *v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rbx
  const wchar_t *v17; // r9
  int v18; // eax
  __int64 v19; // rbx
  struct DXGCONTEXT *v20; // rbx
  __int64 v21; // rsi
  __int64 v22; // rax
  __int64 v23; // r9
  char *v24; // rdx
  __int64 LowPart; // [rsp+28h] [rbp-E0h]
  __int64 v26; // [rsp+30h] [rbp-D8h]
  __int64 v27; // [rsp+38h] [rbp-D0h]
  struct DXGCONTEXT *v28; // [rsp+58h] [rbp-B0h] BYREF
  struct DXGDEVICE *v29; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v30[2]; // [rsp+68h] [rbp-A0h] BYREF
  char v31; // [rsp+78h] [rbp-90h]
  _BYTE v32[8]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v33; // [rsp+90h] [rbp-78h]
  char v34; // [rsp+98h] [rbp-70h]
  _QWORD v35[2]; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v36[16]; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v37[7]; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE v38[8]; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v39[64]; // [rsp+100h] [rbp-8h] BYREF
  _BYTE v40[88]; // [rsp+140h] [rbp+38h] BYREF
  _KAPC_STATE ApcState; // [rsp+198h] [rbp+90h] BYREF
  char v42; // [rsp+1C8h] [rbp+C0h]
  PERESOURCE *v43; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE v44[64]; // [rsp+1E0h] [rbp+D8h] BYREF
  _BYTE v45[88]; // [rsp+220h] [rbp+118h] BYREF

  v29 = 0LL;
  v28 = 0LL;
  Global = DXGGLOBAL::GetGlobal();
  v5 = DXGSESSIONMGR::AcquireConsoleSessionModeChangeLock(*((DXGSESSIONMGR **)Global + 118));
  v6 = v5;
  if ( !v5 )
  {
    WdLogSingleEntry1(2LL, 296LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire console session mode change shared lock.",
      296LL,
      0LL,
      0LL,
      0LL,
      0LL);
    operator delete(Context);
    return;
  }
  v42 = 0;
  CPROCESSATTACHHELPER::Attach(&ApcState, *((PRKPROCESS *)v5 + 2331));
  CddDeviceAndContextForCurrentSession = DxgkGetCddDeviceAndContextForCurrentSession(Context, &v29, &v28, 0LL, 0);
  v8 = v29;
  if ( CddDeviceAndContextForCurrentSession >= 0 )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v36, v29);
    v9 = *(DXGADAPTER ***)(*((_QWORD *)v8 + 235) + 2920LL);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
      (__int64)v37,
      &v28,
      1u,
      v10,
      1);
    v30[1] = v9[2];
    v31 = 0;
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v30);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v38, (__int64)v8, 1, v11, 0);
    v12 = (volatile signed __int64 *)v28;
    if ( v37[0] )
    {
      v13 = COREDEVICEACCESS::AcquireExclusive((__int64)v38, 1);
      if ( v13 < 0 )
      {
        v16 = v13;
        WdLogSingleEntry2(2LL, (__int64)v8, v13);
        v17 = L"Failed to acquire device core access shared on device 0x%I64x (Status = 0x%I64x).";
        v27 = 0LL;
        v26 = v16;
        LowPart = (__int64)v8;
      }
      else
      {
        if ( !DXGADAPTER::UsingSetTimingsFromVidPn(v9[2])
          || (unsigned int)ADAPTER_DISPLAY::GetVidPnSourceOwnerType((ADAPTER_DISPLAY *)v9, Context[1].LowPart)
          && (unsigned int)ADAPTER_DISPLAY::GetVidPnSourceOwnerType((ADAPTER_DISPLAY *)v9, Context[1].LowPart) != 3 )
        {
          goto LABEL_10;
        }
        if ( !ADAPTER_DISPLAY::GetCddPrimaryAllocation((ADAPTER_DISPLAY *)v9, Context[1].LowPart, 0) )
        {
          goto LABEL_10;
        }
        if ( !ADAPTER_DISPLAY::IsVidPnSourceActive((ADAPTER_DISPLAY *)v9, Context[1].LowPart) )
        {
          goto LABEL_10;
        }
        if ( ADAPTER_DISPLAY::IsVidPnSourceVisible((ADAPTER_DISPLAY *)v9, Context[1].LowPart) )
        {
          goto LABEL_10;
        }
        v18 = ADAPTER_DISPLAY::PresentCddPrimary(
                (PERESOURCE **)v9,
                (struct DXGCONTEXT *)v12,
                Context[1].LowPart,
                (struct COREDEVICEACCESS *)v38);
        if ( v18 >= 0 )
        {
          goto LABEL_10;
        }
        v19 = v18;
        WdLogSingleEntry3(2LL, Context[1].LowPart, (__int64)v9[2], v18);
        v17 = L"PresentFromCdd failed to present the existing Cdd Primary on VidPn source 0x%I64x on adapter 0x%I64x (Status = 0x%I64x).";
        v27 = v19;
        v26 = (__int64)v9[2];
        LowPart = Context[1].LowPart;
      }
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v17, LowPart, v26, v27, 0LL, 0LL);
    }
    else
    {
      WdLogSingleEntry1(6LL, 346LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Out of memory - could not initialize context array lock exclusive.",
        346LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
LABEL_10:
    COREACCESS::~COREACCESS((COREACCESS *)v40);
    COREACCESS::~COREACCESS((COREACCESS *)v39);
    if ( v31 )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v30);
    }
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v37);
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v36);
    goto LABEL_13;
  }
  v15 = CddDeviceAndContextForCurrentSession;
  WdLogSingleEntry3(2LL, Context->HighPart, Context->LowPart, CddDeviceAndContextForCurrentSession);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to get CDD device and context for adapter 0x%I64x%08I64x in console session (Status = 0x%I64x).",
    Context->HighPart,
    Context->LowPart,
    v15,
    0LL,
    0LL);
  v12 = (volatile signed __int64 *)v28;
LABEL_13:
  v14 = DXGGLOBAL::GetGlobal();
  DXGSESSIONMGR::ReleaseConsoleSessionModeChangeLock(*((DXGSESSIONMGR **)v14 + 118), v6);
  if ( v12 )
  {
    if ( _InterlockedExchangeAdd64(v12 + 4, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      v20 = v28;
      v21 = *((_QWORD *)v28 + 2);
      DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
        (DXGDEVICEACCESSLOCKEXCLUSIVE *)v35,
        (struct DXGDEVICE *)v21);
      v22 = *((_QWORD *)v20 + 2);
      v34 = 0;
      v33 = *(_QWORD *)(*(_QWORD *)(v22 + 16) + 16LL);
      DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v32);
      COREDEVICEACCESS::COREDEVICEACCESS((__int64)&v43, v21, 2, v23, 0);
      COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)&v43, v24);
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v21 + 16) + 16LL) + 200LL) != 4 )
      {
        DXGDEVICE::DestroyContext((DXGDEVICE *)v21, v28, &v43);
      }
      COREACCESS::~COREACCESS((COREACCESS *)v45);
      COREACCESS::~COREACCESS((COREACCESS *)v44);
      if ( v34 )
      {
        DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v32);
      }
      if ( v35[0] )
      {
        DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v35);
      }
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v21 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v21 + 16), (struct DXGDEVICE *)v21);
      }
    }
    v8 = v29;
  }
  if ( v8 && _InterlockedExchangeAdd64((volatile signed __int64 *)v8 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v29 + 2), v29);
  }
  operator delete(Context);
  if ( v42 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
}
