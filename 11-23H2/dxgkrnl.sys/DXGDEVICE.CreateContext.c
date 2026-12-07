/*
 * XREFs of ?CreateContext@DXGDEVICE@@QEAAJPEAPEAVDXGCONTEXT@@IIU_D3DDDI_CREATECONTEXTFLAGS@@PEAXIW4_D3DKMT_CLIENTHINT@@E@Z
 * Callers:
 *     ?CreateCddDevice@SESSION_ADAPTER@@AEAAJPEAVDXGADAPTER@@PEAPEAVDXGDEVICE@@PEAPEAVDXGCONTEXT@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?DxgkCreateContextVirtualImpl@@YAJPEAU_D3DKMT_CREATECONTEXTVIRTUAL@@E@Z
 *     DxgkCreateContext
 *     DxgkCreateLightweightDeviceAndContext
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??0DXGCONTEXT@@QEAA@PEAVDXGDEVICE@@IIU_D3DDDI_CREATECONTEXTFLAGS@@W4_D3DKMT_CLIENTHINT@@E@Z
 *     ??_GDXGCONTEXT@@QEAAPEAXI@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?DestroyContext@DXGCONTEXT@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Initialize@DXGCONTEXT@@QEAAJPEAXI@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDEVICE::CreateContext(
        DXGDEVICE *this,
        struct DXGCONTEXT **a2,
        int a3,
        unsigned int a4,
        struct _D3DDDI_CREATECONTEXTFLAGS a5,
        _QWORD *a6,
        unsigned int a7,
        enum _D3DKMT_CLIENTHINT a8,
        char a9)
{
  __int64 v13; // rdx
  __int64 v14; // rcx
  DXGCONTEXT *Pool2; // rax
  unsigned int v16; // r9d
  DXGCONTEXT *v17; // rax
  DXGCONTEXT *v18; // rbx
  int v19; // edi
  DXGCONTEXT **v20; // rax
  __int64 v21; // rcx
  char v23[8]; // [rsp+50h] [rbp-38h] BYREF
  PULONG_PTR PushLock; // [rsp+58h] [rbp-30h]
  int v25; // [rsp+60h] [rbp-28h]

  if ( !a2 )
  {
    WdLogSingleEntry1(1LL, 1821LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"ppContext != NULL", 1821LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !*((_BYTE *)this + 72) && !ExIsResourceAcquiredExclusiveLite(*((PERESOURCE *)this + 17)) )
  {
    WdLogSingleEntry1(1LL, 1822LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsDeviceLockExclusiveOwner()", 1822LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(*(DXGADAPTER **)(*((_QWORD *)this + 2) + 16LL)) )
  {
    WdLogSingleEntry1(1LL, 1823LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      1823LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !DXGPROCESS::GetCurrent(v14, v13) )
  {
    WdLogSingleEntry1(1LL, 1829LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProcess != NULL", 1829LL, 0LL, 0LL, 0LL, 0LL);
  }
  *a2 = 0LL;
  Pool2 = (DXGCONTEXT *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 0x1F8uLL, 'KgxD');
  if ( !Pool2 )
  {
    goto LABEL_20;
  }
  v16 = 1;
  if ( a4 )
  {
    v16 = a4;
  }
  v17 = DXGCONTEXT::DXGCONTEXT(Pool2, this, a3, v16, a5, a8, a9);
  v18 = v17;
  if ( v17 )
  {
    v19 = DXGCONTEXT::Initialize(v17, a6, a7);
    if ( v19 < 0 )
    {
      DXGCONTEXT::DestroyContext(v18, 0LL);
      DXGCONTEXT::`scalar deleting destructor'(v18);
    }
    else
    {
      DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v23, (struct _KTHREAD **)this + 50, 0);
      DXGPUSHLOCK::AcquireExclusive(PushLock);
      v20 = (DXGCONTEXT **)((char *)this + 496);
      v25 = 2;
      v21 = *((_QWORD *)this + 62);
      if ( *(DXGDEVICE **)(v21 + 8) != (DXGDEVICE *)((char *)this + 496) )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v18 = v21;
      *((_QWORD *)v18 + 1) = v20;
      *(_QWORD *)(v21 + 8) = v18;
      *v20 = v18;
      DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v23);
      *a2 = v18;
      _InterlockedIncrement64((volatile signed __int64 *)this + 8);
    }
  }
  else
  {
LABEL_20:
    v19 = -1073741801;
    WdLogSingleEntry1(6LL, -1073741801LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Out of memory allocating DXGCONTEXT class, returning 0x%I64x",
      -1073741801LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return (unsigned int)v19;
}
