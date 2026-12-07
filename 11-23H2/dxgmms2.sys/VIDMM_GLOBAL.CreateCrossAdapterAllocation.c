/*
 * XREFs of ?CreateCrossAdapterAllocation@VIDMM_GLOBAL@@QEAAJPEAPEAU_VIDMM_CROSSADAPTER_ALLOC@@PEAX_KE@Z
 * Callers:
 *     VidMmCreateCrossAdapterAllocation
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3@YAXPEAX@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_GLOBAL::CreateCrossAdapterAllocation(
        VIDMM_GLOBAL *this,
        struct _VIDMM_CROSSADAPTER_ALLOC **a2,
        void *a3,
        SIZE_T a4,
        unsigned __int8 a5)
{
  unsigned int v5; // ebp
  HANDLE v6; // rdi
  __int64 v9; // rcx
  __int64 v10; // r8
  KSPIN_LOCK *v12; // rax
  KSPIN_LOCK *v13; // rbx
  _QWORD *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r8

  v5 = 0;
  v6 = 0LL;
  if ( !a3 || a5 || (v6 = MmSecureVirtualMemory(a3, a4, 4u)) != 0LL )
  {
    v12 = (KSPIN_LOCK *)operator new(0x48uLL, 0x64356956u, POOL_FLAG_NON_PAGED);
    v13 = v12;
    if ( v12 )
    {
      v14 = v12 + 2;
      v14[1] = v14;
      *v14 = v14;
      KeInitializeSpinLock(v13 + 4);
      *a2 = (struct _VIDMM_CROSSADAPTER_ALLOC *)v13;
      v13[1] = (KSPIN_LOCK)v6;
    }
    else
    {
      *a2 = 0LL;
      _InterlockedIncrement(&dword_1C00768EC);
      WdLogSingleEntry1(6LL, 2151LL);
      DxgkLogInternalTriageEvent(
        v15,
        262145LL,
        v16,
        (__int64)L"Couldn't allocate VIDMM_CROSSADAPTER_ALLOC.",
        2151LL,
        0LL,
        0LL,
        0LL);
      v5 = -1073741801;
      if ( v6 )
      {
        MmUnsecureVirtualMemory(v6);
      }
      if ( *a2 )
      {
        operator delete(*a2);
      }
    }
    return v5;
  }
  else
  {
    WdLogSingleEntry2(1LL, (__int64)a3, -1073741811LL);
    DxgkLogInternalTriageEvent(
      v9,
      0x40000LL,
      v10,
      (__int64)L"Failed to secure ExistingMemory pointer:0x%I64x , returning 0x%I64x",
      (__int64)a3,
      -1073741811LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
