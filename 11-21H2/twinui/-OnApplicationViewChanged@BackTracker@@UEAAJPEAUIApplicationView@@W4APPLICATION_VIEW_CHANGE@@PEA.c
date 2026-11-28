/*
 * XREFs of ?OnApplicationViewChanged@BackTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180075C40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x1803A0138 (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 */

__int64 __fastcall BackTracker::OnApplicationViewChanged(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rsi
  int v8; // eax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 472) <= 1u )
    return 2147947423LL;
  if ( (unsigned int)(a3 - 1) <= 1 )
  {
    v5 = a1 + 32;
    v6 = *(_QWORD *)(a1 + 40);
    if ( v6 )
    {
      v7 = 24 * v6;
      while ( 1 )
      {
        if ( *(_DWORD *)(v7 + *(_QWORD *)v5 - 16) == 1 )
        {
          if ( (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v7 + *(_QWORD *)v5 - 24) + 184LL))(
                 *(_QWORD *)(v7 + *(_QWORD *)v5 - 24),
                 a2) )
          {
            v8 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
                   v5,
                   v6 - 1);
            if ( v8 < 0 )
              break;
          }
        }
        v7 -= 24LL;
        if ( !--v6 )
        {
          v6 = *(_QWORD *)(v5 + 8);
          goto LABEL_5;
        }
      }
      v9 = (unsigned int)v8;
      v10 = 269LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        (const char *)v9);
    }
    else
    {
LABEL_5:
      *(_BYTE *)(v5 + 32) = 0;
      if ( v6 )
      {
        while ( !*(_DWORD *)(*(_QWORD *)v5 + 8LL) )
        {
          v11 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
                  v5,
                  0LL);
          v12 = v11;
          if ( v11 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x186,
              (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
              (const char *)(unsigned int)v11);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x193,
              (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
              (const char *)v12);
            v9 = v12;
            v10 = 273LL;
            goto LABEL_20;
          }
          if ( !*(_QWORD *)(v5 + 8) )
            return 0LL;
        }
      }
    }
  }
  return 0LL;
}
