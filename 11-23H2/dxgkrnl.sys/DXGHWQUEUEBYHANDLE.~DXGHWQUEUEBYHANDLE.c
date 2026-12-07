/*
 * XREFs of ??1DXGHWQUEUEBYHANDLE@@QEAA@XZ
 * Callers:
 *     ?DxgkConnectDoorbellInternal@@YAJPEAU_D3DKMT_CONNECT_DOORBELL@@_N@Z
 *     ?DxgkCreateDoorbellInternal@@YAJPEAU_D3DKMT_CREATE_DOORBELL@@_N@Z
 *     ?DxgkDestroyDoorbellInternal@@YAJPEAU_D3DKMT_DESTROY_DOORBELL@@_N@Z
 *     ?DxgkNotifyWorkSubmissionInternal@@YAJPEAU_D3DKMT_NOTIFY_WORK_SUBMISSION@@_N@Z
 *     ?DxgkPresentVirtualFrameBuffer@@YAJIIIPEBU_D3DKMT_DISPLAYMODE@@@Z
 *     ?HandleAsyncCommandError@@YAXPEAUDXGADAPTER_VMBUS_PACKET@@JIW4DXGERRORHANDLETYPE@@@Z
 *     ?OutputDuplPresentToHwQueue@@YAJPEAU_D3DKMT_OUTPUTDUPLPRESENTTOHWQUEUE@@PEAVDXGPROCESS@@@Z
 *     ?PresentFromCdd@DXGCONTEXT@@QEAAJPEAU_D3DKMT_SUBMITPRESENTTOHWQUEUE@@IPEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@@Z
 *     ?SubmitSignalSyncObjectsToHwQueue@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_KPEAVDXGPROCESS@@_N4@Z
 *     ?SubmitWaitForSyncObjectsFromGpu@@YAJIPEBIPEB_KIPEAVDXGPROCESS@@_N3@Z
 *     ?VmBusWaitForSyncObjectFromGpu@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkSubmitCommandToHwQueueInternal
 *     DxgkSubmitPresentToHwQueue
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEAD@Z
 *     ?DestroyContext@DXGDEVICE@@QEAAXPEAVDXGCONTEXT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DestroyHwQueue@DXGCONTEXT@@QEAAXPEAVDXGHWQUEUE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     __security_check_cookie
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE(DXGHWQUEUEBYHANDLE *this)
{
  __int64 v1; // rdi
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rsi
  struct DXGDEVICE *v7; // rbx
  __int64 v8; // rax
  __int64 v9; // r9
  char *v10; // rdx
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // r9
  char *v14; // rdx
  _QWORD v15[2]; // [rsp+70h] [rbp-98h] BYREF
  char v16; // [rsp+80h] [rbp-88h]
  _BYTE v17[8]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v18; // [rsp+90h] [rbp-78h]
  char v19; // [rsp+98h] [rbp-70h]
  _QWORD v20[2]; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v21[3]; // [rsp+B0h] [rbp-58h] BYREF
  PERESOURCE *v22; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v23[64]; // [rsp+D0h] [rbp-38h] BYREF
  _BYTE v24[88]; // [rsp+110h] [rbp+8h] BYREF
  PERESOURCE *v25; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v26[64]; // [rsp+170h] [rbp+68h] BYREF
  _BYTE v27[88]; // [rsp+1B0h] [rbp+A8h] BYREF

  v1 = *(_QWORD *)this;
  if ( *(_QWORD *)this && !*((_BYTE *)this + 8) )
  {
    v2 = _InterlockedDecrement64((volatile signed __int64 *)(v1 + 104));
    if ( v2 >= 0 )
    {
      if ( !v2 )
      {
        v6 = *(_QWORD *)(v1 + 16);
        v7 = *(struct DXGDEVICE **)(v6 + 16);
        DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v20, v7);
        v8 = *((_QWORD *)v7 + 2);
        v16 = 0;
        v15[1] = *(_QWORD *)(v8 + 16);
        DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v15);
        COREDEVICEACCESS::COREDEVICEACCESS((__int64)&v22, (__int64)v7, 2, v9, 0);
        COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)&v22, v10);
        if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v7 + 2) + 16LL) + 200LL) != 4 )
        {
          DXGCONTEXT::DestroyHwQueue((DXGCONTEXT *)v6, (struct DXGHWQUEUE *)v1, &v22);
        }
        COREACCESS::~COREACCESS((COREACCESS *)v24);
        COREACCESS::~COREACCESS((COREACCESS *)v23);
        if ( v16 )
        {
          DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v15);
        }
        if ( v20[0] )
        {
          DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v20);
        }
        if ( !_InterlockedDecrement64((volatile signed __int64 *)(v6 + 32)) )
        {
          v11 = *(_QWORD *)(v6 + 16);
          DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
            (DXGDEVICEACCESSLOCKEXCLUSIVE *)v21,
            (struct DXGDEVICE *)v11);
          v12 = *(_QWORD *)(v6 + 16);
          v19 = 0;
          v18 = *(_QWORD *)(*(_QWORD *)(v12 + 16) + 16LL);
          DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v17);
          COREDEVICEACCESS::COREDEVICEACCESS((__int64)&v25, v11, 2, v13, 0);
          COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)&v25, v14);
          if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 16) + 16LL) + 200LL) != 4 )
          {
            DXGDEVICE::DestroyContext((DXGDEVICE *)v11, (struct DXGCONTEXT *)v6, &v25);
          }
          COREACCESS::~COREACCESS((COREACCESS *)v27);
          COREACCESS::~COREACCESS((COREACCESS *)v26);
          if ( v19 )
          {
            DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v17);
          }
          if ( v21[0] )
          {
            DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v21);
          }
          if ( !_InterlockedDecrement64((volatile signed __int64 *)(v11 + 64)) )
          {
            ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v11 + 16), (struct DXGDEVICE *)v11);
          }
        }
      }
    }
    else
    {
      WdLogSingleEntry1(1LL, 141LL);
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(v4, v3, v5, 0LL, 2, -1, L"NewReferenceCount >= 0", 141, 0, 0, 0, 0);
        }
      }
    }
  }
}
