/*
 * XREFs of ?PresentCddPrimary@ADAPTER_DISPLAY@@QEAAJPEAVDXGCONTEXT@@IPEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?DxgkCddPresentOnScreen@@YAJPEAU_DXGKCDD_PRESENT_ON_SCREEN@@@Z
 *     ?DxgkpDelayPresentCddPrimary@@YAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 *     ?PresentCddShadowBuffer@@YAJPEAVDXGCONTEXT@@PEAVDXGHWQUEUE@@I@Z
 *     DxgkGetSharedPrimaryHandle
 * Callees:
 *     ?AcquireExclusive@COREDEVICEACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@PEAD@Z
 *     ?FlushScheduler@DXGDEVICE@@QEAAXW4DXGDEVICE_FLUSHSCHEDULER_REASON@@I_N@Z
 *     ?GetCddDisplayMode@ADAPTER_DISPLAY@@QEBAAEBU_D3DKMT_DISPLAYMODE@@I@Z
 *     ?GetCddPrimaryAllocation@ADAPTER_DISPLAY@@QEBAPEAVDXGADAPTERALLOCATION@@IE@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsFullWDDMAdapter@DXGADAPTER@@QEBAEXZ
 *     ?IsVidPnSourceActive@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall ADAPTER_DISPLAY::PresentCddPrimary(
        PERESOURCE **this,
        struct DXGCONTEXT *a2,
        unsigned int a3,
        struct COREDEVICEACCESS *a4)
{
  __int64 v5; // rdi
  int v8; // eax
  __int64 v9; // r14
  struct DXGADAPTERALLOCATION *CddPrimaryAllocation; // r14
  __int64 v12; // r8
  __int64 v13; // rdx
  PERESOURCE *v14; // rax
  _QWORD *v15; // rbx
  const struct _D3DKMT_DISPLAYMODE *CddDisplayMode; // rax
  int v17; // eax
  const wchar_t *v18; // r9
  int v19; // eax
  _QWORD *v20; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD *v21; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v22[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v23; // [rsp+70h] [rbp-90h] BYREF
  _OWORD v24[3]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v25; // [rsp+B0h] [rbp-50h]
  _QWORD v26[18]; // [rsp+C0h] [rbp-40h] BYREF

  v5 = a3;
  if ( DXGADAPTER::IsCoreResourceExclusiveOwner(this[2]) )
  {
    goto LABEL_19;
  }
  if ( !a4 )
  {
    WdLogSingleEntry1(1LL, 1602LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pCoreAccess != NULL", 1602LL, 0LL, 0LL, 0LL, 0LL);
  }
  COREDEVICEACCESS::Release(a4);
  v8 = COREDEVICEACCESS::AcquireExclusive((__int64)a4, 1);
  v9 = v8;
  if ( v8 >= 0 )
  {
LABEL_19:
    if ( !ADAPTER_DISPLAY::IsVidPnSourceActive((ADAPTER_DISPLAY *)this, v5) )
    {
      WdLogSingleEntry3(2LL, v5, (__int64)this[2], -1071775738LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Cannot present CDD primary on an inactive source 0x%I64x on adapter 0x%I64x (status = 0x%I64x)",
        v5,
        (__int64)this[2],
        -1071775738LL,
        0LL,
        0LL);
      return 3223191558LL;
    }
    CddPrimaryAllocation = ADAPTER_DISPLAY::GetCddPrimaryAllocation((ADAPTER_DISPLAY *)this, v5, 0);
    if ( CddPrimaryAllocation )
    {
      if ( !DXGADAPTER::IsFullWDDMAdapter((DXGADAPTER *)this[2]) )
      {
        goto LABEL_13;
      }
      DXGDEVICE::FlushScheduler(*((_QWORD **)a2 + 2), 1, 0xFFFFFFFD, 0);
      v13 = *((_QWORD *)CddPrimaryAllocation + 1);
      v20 = v22;
      v22[0] = *((_QWORD *)a2 + 23);
      v22[1] = *((_QWORD *)CddPrimaryAllocation + 2);
      v14 = this[2];
      v23 = 0LL;
      v15 = v14[366];
      (*(void (__fastcall **)(_QWORD, __int64, __int128 *, char *, _QWORD))(*(_QWORD *)(v15[95] + 8LL) + 208LL))(
        v15[96],
        v13,
        &v23,
        (char *)&v23 + 8,
        0LL);
      memset(v26, 0, sizeof(v26));
      LODWORD(v26[2]) = 3;
      v21 = v26;
      HIDWORD(v26[3]) = 1;
      v26[4] = &v20;
      CddDisplayMode = ADAPTER_DISPLAY::GetCddDisplayMode((DXGADAPTER **)this, v5);
      *(_QWORD *)((char *)&v26[7] + 4) = 0LL;
      *(_QWORD *)((char *)&v26[8] + 4) = *(_QWORD *)&CddDisplayMode->Width;
      v25 = 0LL;
      v24[0] = 0LL;
      HIDWORD(v26[13]) = 1;
      v24[1] = (unsigned __int64)&v21;
      *(_OWORD *)((char *)&v26[11] + 4) = *(_OWORD *)((char *)&v26[7] + 4);
      LODWORD(v24[0]) = v5;
      *(_OWORD *)((char *)&v26[9] + 4) = *(_OWORD *)((char *)&v26[7] + 4);
      HIDWORD(v24[0]) = 1;
      v24[2] = 0LL;
      v17 = (*(__int64 (__fastcall **)(_QWORD, _OWORD *))(*(_QWORD *)(v15[92] + 8LL) + 824LL))(v15[93], v24);
      v9 = v17;
      if ( v17 < 0 )
      {
        WdLogSingleEntry3(2LL, v5, (__int64)this[2], v17);
        v18 = L"Failed to set CDD primary on source 0x%I64x on adapter 0x%I64x via MPO3 (status = 0x%I64x)";
      }
      else
      {
LABEL_13:
        LOBYTE(v12) = 1;
        v19 = ADAPTER_DISPLAY::SetVidPnSourceVisibility((ADAPTER_DISPLAY *)this, v5, v12, 32, 1u);
        v9 = v19;
        if ( v19 >= 0 )
        {
          return (unsigned int)v9;
        }
        WdLogSingleEntry3(2LL, v5, (__int64)this[2], v19);
        v18 = L"Failed to turn visibility on source 0x%I64x on adapter 0x%I64x via MPO3 (status = 0x%I64x)";
      }
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v18, v5, (__int64)this[2], v9, 0LL, 0LL);
      return (unsigned int)v9;
    }
    LODWORD(v9) = -1073741811;
  }
  else
  {
    WdLogSingleEntry2(2LL, (__int64)this[2], v8);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire device core access exclusive on adapter 0x%I64x (Status = 0x%I64x).",
      (__int64)this[2],
      v9,
      0LL,
      0LL,
      0LL);
  }
  return (unsigned int)v9;
}
