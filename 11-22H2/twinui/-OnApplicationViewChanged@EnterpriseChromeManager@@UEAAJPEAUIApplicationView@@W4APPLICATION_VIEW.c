/*
 * XREFs of ?OnApplicationViewChanged@EnterpriseChromeManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180220F90
 * Callers:
 *     <none>
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1800477AC (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EnterpriseChromeManager::OnApplicationViewChanged(__int64 a1, __int64 a2, int a3)
{
  _RTL_CRITICAL_SECTION *v6; // rbp
  int v7; // r14d
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx

  v6 = (_RTL_CRITICAL_SECTION *)((a1 + 24) & -(__int64)(a1 != 16));
  v7 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v6);
  v8 = a3 - 2;
  if ( v8 )
  {
    v9 = v8 - 5;
    if ( v9 )
    {
      v10 = v9 - 2;
      if ( v10 )
      {
        v11 = v10 - 9;
        if ( v11 )
        {
          if ( v11 == 1 )
            (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 360) + 80LL))(*(_QWORD *)(a1 + 360), a2);
        }
        else
        {
          (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 360) + 64LL))(*(_QWORD *)(a1 + 360), a2);
        }
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 360) + 56LL))(*(_QWORD *)(a1 + 360), a2);
      }
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 360) + 48LL))(*(_QWORD *)(a1 + 360), a2);
    }
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 360) + 72LL))(*(_QWORD *)(a1 + 360), a2);
  }
  if ( v7 >= 0 )
    LeaveCriticalSection(v6);
  return 0LL;
}
