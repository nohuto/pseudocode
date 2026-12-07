/*
 * XREFs of ??1DXGCONTEXT@@QEAA@XZ
 * Callers:
 *     ??_GDXGCONTEXT@@QEAAPEAXI@Z
 *     ?DestroyContext@DXGDEVICE@@QEAAXPEAVDXGCONTEXT@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ??1DXGPRESENT@@QEAA@XZ
 *     ??_GDXGDEVICESYNCOBJECT@@QEAAPEAXI@Z
 *     ?DestroyHwQueue@DXGCONTEXT@@QEAAXPEAVDXGHWQUEUE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyStagingBuffer@DXGPRESENT@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?FreeHandleSafe@DXGPROCESS@@QEAAXI@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGCONTEXT::~DXGCONTEXT(DXGCONTEXT *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  DXGPRESENT *v4; // rcx
  void *v5; // rcx
  _QWORD *v6; // rsi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  void *v8; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v9; // rax
  void *v10; // rcx
  DXGDEVICESYNCOBJECT *v11; // rcx
  struct DXGHWQUEUE **i; // rbx
  void *v13; // rcx
  unsigned int v14; // edx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v15; // rax
  void *v16; // rbx

  WdLogSingleEntry3(4LL, (__int64)this, *((unsigned int *)this + 6), *(_QWORD *)(*((_QWORD *)this + 2) + 40LL));
  v2 = *((_QWORD *)this + 2);
  if ( !*(_BYTE *)(v2 + 72) && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v2 + 136)) )
  {
    WdLogSingleEntry1(1LL, 684LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetDevice()->IsDeviceLockExclusiveOwner()",
      684LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(*(DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL)) )
  {
    WdLogSingleEntry1(1LL, 685LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      685LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !*((_BYTE *)this + 436) )
  {
    WdLogSingleEntry1(1LL, 691LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_bDestroyed", 691LL, 0LL, 0LL, 0LL, 0LL);
  }
  v4 = (DXGPRESENT *)*((_QWORD *)this + 19);
  if ( v4 )
  {
    DXGPRESENT::DestroyStagingBuffer(v4, *((struct DXGDEVICE **)this + 2));
    v16 = (void *)*((_QWORD *)this + 19);
    if ( v16 )
    {
      DXGPRESENT::~DXGPRESENT(*((void ***)this + 19));
      ExFreePoolWithTag(v16, 0);
    }
    *((_QWORD *)this + 19) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 17);
  if ( v5 )
  {
    MmUnsecureVirtualMemory(v5);
    *((_QWORD *)this + 17) = 0LL;
  }
  v6 = (_QWORD *)((char *)this + 120);
  if ( *((_QWORD *)this + 16) )
  {
    if ( !*v6 )
    {
      WdLogSingleEntry1(1LL, 725LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_pPatchLocationTable != NULL",
        725LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    ExFreePoolWithTag(*((PVOID *)this + 16), 0);
    *((_QWORD *)this + 16) = 0LL;
  }
  if ( *v6 )
  {
    VirtualMemoryInterface = DxgkGetVirtualMemoryInterface((__int64)v5, v3);
    (*((void (__fastcall **)(__int64, char *, char *, __int64))VirtualMemoryInterface + 2))(
      -1LL,
      (char *)this + 120,
      (char *)this + 112,
      0x8000LL);
    *v6 = 0LL;
    *((_DWORD *)this + 26) = 0;
    *((_QWORD *)this + 14) = 0LL;
  }
  v8 = (void *)*((_QWORD *)this + 12);
  if ( v8 )
  {
    MmUnsecureVirtualMemory(v8);
    *((_QWORD *)this + 12) = 0LL;
  }
  if ( *((_QWORD *)this + 11) )
  {
    v9 = DxgkGetVirtualMemoryInterface((__int64)v8, v3);
    (*((void (__fastcall **)(__int64, char *, char *, __int64))v9 + 2))(
      -1LL,
      (char *)this + 88,
      (char *)this + 80,
      0x8000LL);
    *((_QWORD *)this + 11) = 0LL;
    *((_DWORD *)this + 18) = 0;
    *((_QWORD *)this + 10) = 0LL;
  }
  if ( *((_QWORD *)this + 44) )
  {
    WdLogSingleEntry1(1LL, 767LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL == m_pCommandDmaBuffer", 767LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((_QWORD *)this + 48) )
  {
    (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL) + 8LL) + 616LL))();
    *((_QWORD *)this + 48) = 0LL;
  }
  v10 = (void *)*((_QWORD *)this + 8);
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
    *((_QWORD *)this + 8) = 0LL;
  }
  if ( *((_QWORD *)this + 7) )
  {
    v15 = DxgkGetVirtualMemoryInterface((__int64)v10, v3);
    (*((void (__fastcall **)(__int64, char *, char *, __int64))v15 + 2))(
      -1LL,
      (char *)this + 56,
      (char *)this + 48,
      0x8000LL);
    *((_QWORD *)this + 7) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
  }
  v11 = (DXGDEVICESYNCOBJECT *)*((_QWORD *)this + 30);
  if ( v11 )
  {
    DXGDEVICESYNCOBJECT::`scalar deleting destructor'(v11);
  }
  for ( i = (struct DXGHWQUEUE **)((char *)this + 408);
        *i != (struct DXGHWQUEUE *)i;
        DXGCONTEXT::DestroyHwQueue(this, *i, 0LL) )
  {
    ;
  }
  if ( *((DXGCONTEXT **)this + 42) != (DXGCONTEXT *)((char *)this + 336) )
  {
    WdLogSingleEntry5(0LL, 275LL, 44LL, (__int64)this, 0LL, 0LL);
  }
  v13 = (void *)*((_QWORD *)this + 60);
  if ( v13 )
  {
    ExFreePoolWithTag(v13, 'KgxD');
  }
  v14 = *((_DWORD *)this + 6);
  *((_QWORD *)this + 60) = 0LL;
  if ( v14 )
  {
    DXGPROCESS::FreeHandleSafe(*(DXGPROCESS **)(*((_QWORD *)this + 2) + 40LL), v14);
    *((_DWORD *)this + 6) = 0;
  }
  if ( *i != (struct DXGHWQUEUE *)i )
  {
    WdLogSingleEntry1(1LL, 783LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsEmpty()", 783LL, 0LL, 0LL, 0LL, 0LL);
  }
  *((_QWORD *)this + 2) = 0LL;
}
