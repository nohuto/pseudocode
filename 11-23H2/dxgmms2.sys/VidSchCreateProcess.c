/*
 * XREFs of VidSchCreateProcess
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetMaximumGlobalAdapterCount@DXGGLOBAL@@QEAAKXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VidSchCreateProcess(__int64 a1)
{
  _QWORD *Pool2; // rax
  __int64 v3; // rbx
  DXGGLOBAL *Global; // rax
  unsigned int MaximumGlobalAdapterCount; // ebp
  PVOID v6; // rax
  PVOID v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  PVOID v10; // rax
  __int64 v12; // rcx
  __int64 v13; // r8

  if ( a1 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xB50uLL, '2aiV');
    v3 = (__int64)Pool2;
    if ( Pool2 )
    {
      *(_DWORD *)Pool2 = 845244758;
      Pool2[333] = 0LL;
      Pool2[1] = a1;
      Pool2[2] = *(_QWORD *)(a1 + 64);
      *((_DWORD *)Pool2 + 6) = (*(_DWORD *)(a1 + 424) & 2) != 0 ? 5 : 2;
      TdrHistoryInit((__int64)(Pool2 + 5));
      Global = DXGGLOBAL::GetGlobal();
      MaximumGlobalAdapterCount = DXGGLOBAL::GetMaximumGlobalAdapterCount(Global);
      v6 = ExAllocatePool2(POOL_FLAG_PAGED, 4 * ((unsigned __int64)(MaximumGlobalAdapterCount + 31) >> 5), '2aiV');
      *(_QWORD *)(v3 + 2624) = v6;
      if ( v6 )
      {
        v7 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * MaximumGlobalAdapterCount, '2aiV');
        *(_QWORD *)(v3 + 32) = v7;
        if ( v7 )
        {
          v8 = *(_QWORD *)(a1 + 64);
          *(_QWORD *)(v3 + 2640) = *(_QWORD *)(v8 + 80);
          *(_QWORD *)(v3 + 2656) = *(_QWORD *)(a1 + 56);
          if ( v8 )
          {
            v9 = *(_QWORD *)(v8 + 96);
          }
          else
          {
            v9 = 0LL;
          }
          *(_QWORD *)(v3 + 2648) = v9;
          if ( (*(_DWORD *)(a1 + 424) & 2) != 0 )
          {
            g_pVidSchSystemProcess = v3;
          }
          *(_WORD *)(v3 + 2882) = 260;
          v10 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x104uLL, '2aiV');
          *(_QWORD *)(v3 + 2888) = v10;
          *(_WORD *)(v3 + 2880) = 0;
          if ( v10 )
          {
            return v3;
          }
          WdLogSingleEntry0(3LL);
          ExFreePoolWithTag(*(PVOID *)(v3 + 32), 0);
        }
        else
        {
          WdLogSingleEntry0(3LL);
        }
        ExFreePoolWithTag(*(PVOID *)(v3 + 2624), 0);
      }
      else
      {
        WdLogSingleEntry0(3LL);
      }
      ExFreePoolWithTag((PVOID)v3, 0);
    }
    else
    {
      WdLogSingleEntry0(3LL);
    }
  }
  else
  {
    WdLogSingleEntry0(1LL);
    DxgkLogInternalTriageEvent(
      v12,
      0x40000LL,
      v13,
      (__int64)L"NULL pointer in pDxgProcess, returning NULL",
      3236LL,
      0LL,
      0LL,
      0LL);
  }
  return 0LL;
}
