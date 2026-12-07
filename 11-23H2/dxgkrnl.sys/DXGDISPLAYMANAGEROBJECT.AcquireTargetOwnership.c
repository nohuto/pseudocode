/*
 * XREFs of ?AcquireTargetOwnership@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@I_NW4_D3DKMT_DISPLAY_TARGET_USAGE@@@Z
 * Callers:
 *     DxgkDispMgrTargetOperation
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Add@?$Set@VDXGTARGETENTRY@@@@QEAAEQEAVDXGTARGETENTRY@@@Z
 *     ?ExchangeTargetOwnershipDmm@DXGDISPLAYMANAGEROBJECT@@CAJPEBVDXGTARGETENTRY@@PEAV1@1_NW4_D3DKMT_DISPLAY_TARGET_USAGE@@@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDISPLAYMANAGEROBJECT::AcquireTargetOwnership(
        struct _LUID a1,
        void (__fastcall **a2)(_QWORD, __int64),
        unsigned int a3,
        __int64 a4,
        int a5)
{
  __int64 v5; // rbp
  void (__fastcall ***v9)(_QWORD, __int64); // rax
  void (__fastcall ***v10)(_QWORD, __int64); // rdi
  int v11; // r14d
  _BYTE v12[16]; // [rsp+50h] [rbp-28h] BYREF
  int v13; // [rsp+8Ch] [rbp+14h]

  v13 = HIDWORD(a2);
  v5 = a3;
  if ( *(_QWORD *)(*(_QWORD *)&a1 + 72LL) )
  {
    v9 = (void (__fastcall ***)(_QWORD, __int64))operator new[](0x28uLL, 0x4B677844u, POOL_FLAG_PAGED);
    v10 = v9;
    if ( v9 )
    {
      v9[1] = 0LL;
      v9[2] = 0LL;
      *v9 = (void (__fastcall **)(_QWORD, __int64))&SetElement::`vftable';
      v9[3] = a2;
      *((_DWORD *)v9 + 8) = v5;
      v11 = DXGDISPLAYMANAGEROBJECT::ExchangeTargetOwnershipDmm((struct _LUID *)v9, a1, 0LL, 1, a5);
      if ( v11 >= 0 )
      {
        DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v12, (struct DXGFASTMUTEX *const)(*(_QWORD *)&a1 + 16LL), 0);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v12);
        if ( !Set<DXGTARGETENTRY>::Add(*(_QWORD *)&a1 + 80LL, (__int64)v10) )
        {
          (**v10)(v10, 1LL);
        }
        if ( v12[8] )
        {
          DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v12);
        }
        return 0LL;
      }
      else
      {
        (**v10)(v10, 1LL);
        WdLogSingleEntry3(2LL, v5, v13, (unsigned int)a2);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to assigned display manager object to target 0x%I64x on adapter 0x%I64x-%I64x",
          v5,
          v13,
          (unsigned int)a2,
          0LL,
          0LL);
        return (unsigned int)v11;
      }
    }
    else
    {
      WdLogSingleEntry1(6LL, 121LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate DXGTARGETENTRY",
        121LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, 114LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DispMgr object called after being invalidated.",
      114LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 2147483685LL;
  }
}
