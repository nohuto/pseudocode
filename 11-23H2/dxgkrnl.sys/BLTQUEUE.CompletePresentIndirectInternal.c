/*
 * XREFs of ?CompletePresentIndirectInternal@BLTQUEUE@@AEAAJPEAVBLTENTRY@@PEAT_LARGE_INTEGER@@H@Z
 * Callers:
 *     ?IndirectBlt@BLTENTRY@@QEAAJXZ
 *     ?PreparePresentIndirect@BLTQUEUE@@QEAAJPEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@PEAVBLTENTRY@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?QueueWork@DXGWORKQUEUE@@QEAAJP6AXPEAX@Z0@Z
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?SwapChainGetSetMetaDataInternal@@YAJPEAVDXGSWAPCHAIN@@PEAU_D3DKMT_GETSETSWAPCHAINMETADATA@@ID@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0xqdid_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall BLTQUEUE::CompletePresentIndirectInternal(
        BLTQUEUE *this,
        struct BLTENTRY *a2,
        union _LARGE_INTEGER *a3)
{
  struct DXGSWAPCHAIN **v3; // rax
  __int64 v7; // rdi
  struct DXGSWAPCHAIN *v8; // r14
  int SetMetaDataInternal; // edi
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  LONGLONG QuadPart; // rax
  unsigned __int64 *v14; // rcx
  struct DXGSWAPCHAIN **v15; // rcx
  struct DXGSWAPCHAIN *v16; // rcx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  struct DXGPROCESS *Current; // rax
  int v21; // eax
  int v23; // [rsp+38h] [rbp-A1h]
  _D3DKMT_GETSETSWAPCHAINMETADATA v24; // [rsp+50h] [rbp-89h] BYREF
  LONGLONG v25; // [rsp+78h] [rbp-61h] BYREF
  _BYTE v26[8]; // [rsp+80h] [rbp-59h] BYREF
  PULONG_PTR PushLock; // [rsp+88h] [rbp-51h]
  int v28; // [rsp+90h] [rbp-49h]
  _DWORD v29[20]; // [rsp+A0h] [rbp-39h] BYREF

  v3 = (struct DXGSWAPCHAIN **)*((_QWORD *)this + 339);
  LODWORD(v7) = 0;
  if ( !v3 )
  {
    WdLogSingleEntry1(2LL, 1605LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Present to Indirect display does not have a shared swapchain to present to",
      1605LL,
      0LL,
      0LL,
      0LL,
      0LL);
    LODWORD(v7) = -1073741823;
    return (unsigned int)v7;
  }
  v8 = *v3;
  if ( !*((_DWORD *)*v3 + 58) )
  {
    memset(v29, 0, sizeof(v29));
    v24.hNtSwapChain = 0LL;
    v24.pBuffer = v29;
    *(_QWORD *)&v24.DataCopied = 0LL;
    *(_QWORD *)&v24.bProducer = 1LL;
    v24.bSetMetaData = 0;
    v24.BufferSize = 80;
    SetMetaDataInternal = SwapChainGetSetMetaDataInternal(v8, &v24, 0, 0);
    if ( SetMetaDataInternal == -2147483643 )
    {
      SetMetaDataInternal = 0;
    }
    DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v26, (struct _KTHREAD **)this + 51, 0);
    DXGPUSHLOCK::AcquireShared(PushLock);
    v12 = v29[2];
    v28 = 1;
    if ( SetMetaDataInternal >= 0 && (v29[0] & 2) != 0 && (v10 = *((_QWORD *)this + 56), v29[2] > v10) )
    {
      QuadPart = *((_QWORD *)this + 57) + *((_QWORD *)this + 58) * (v29[2] - v10);
      v25 = QuadPart;
    }
    else
    {
      if ( a3 )
      {
        QuadPart = a3->QuadPart;
      }
      else
      {
        QuadPart = KeQueryPerformanceCounter(0LL).QuadPart;
        v12 = v29[2];
      }
      v25 = QuadPart;
      if ( SetMetaDataInternal < 0 )
      {
        if ( !bTracingEnabled || (Microsoft_Windows_DxgKrnlEnableBits & 0x100) == 0 )
        {
          goto LABEL_20;
        }
        v23 = 0;
        goto LABEL_19;
      }
    }
    if ( !bTracingEnabled || (Microsoft_Windows_DxgKrnlEnableBits & 0x100) == 0 )
    {
      goto LABEL_20;
    }
    v23 = v12;
LABEL_19:
    McTemplateK0xqdid_EtwWriteTransfer(
      v10,
      v12,
      v11,
      *((_QWORD *)this + 31),
      *((_DWORD *)this + 65),
      v29[3],
      QuadPart,
      v23);
LABEL_20:
    v14 = PushLock;
    v28 = 0;
    _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
    ExReleasePushLockSharedEx(v14, 0);
    KeLeaveCriticalRegion();
    *((_DWORD *)a2 + 17) = v29[2];
    v15 = (struct DXGSWAPCHAIN **)*((_QWORD *)this + 339);
    v24.hNtSwapChain = 0LL;
    *(_QWORD *)&v24.bProducer = 1LL;
    *(_QWORD *)&v24.DataCopied = 0LL;
    v16 = *v15;
    v24.bSetMetaData = 1;
    v24.pBuffer = &v25;
    v24.BufferSize = 8;
    v17 = SwapChainGetSetMetaDataInternal(v16, &v24, 0x18u, 0);
    if ( v17 < 0 )
    {
      WdLogSingleEntry1(3LL, v17);
    }
    ObfReferenceObject(*((PVOID *)this + 339));
    Current = DXGPROCESS::GetCurrent(v19, v18);
    v21 = DXGWORKQUEUE::QueueWork(
            (PLIST_ENTRY)(*((_QWORD *)Current + 8) + 104LL),
            (_LIST_ENTRY *)lambda_6d6dde8dff0ce95e6db7d2028557ce08_::_lambda_invoker_cdecl_,
            *((_LIST_ENTRY **)this + 339));
    v7 = v21;
    if ( v21 < 0 )
    {
      WdLogSingleEntry1(2LL, v21);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Indirect display present failed to queue the buffer release: 0x%I64x",
        v7,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v26);
  }
  return (unsigned int)v7;
}
