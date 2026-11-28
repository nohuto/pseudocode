/*
 * XREFs of ?ForgetApplicationView@BackStack@@QEAAJPEAUIApplicationView@@@Z @ 0x18006CA8C
 * Callers:
 *     ?OnApplicationViewChanged@BackTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18006CA50 (-OnApplicationViewChanged@BackTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x18039B65C (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 */

__int64 __fastcall BackStack::ForgetApplicationView(BackStack *this, struct IApplicationView *a2)
{
  __int64 v2; // rdi
  __int64 v6; // rsi
  int v7; // eax
  unsigned int v8; // ebp
  int v9; // eax
  unsigned int v10; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 1);
  if ( v2 )
  {
    v6 = 24 * v2;
    while ( 1 )
    {
      if ( *(_DWORD *)(v6 + *(_QWORD *)this - 16) == 1 )
      {
        if ( (*(unsigned int (__fastcall **)(_QWORD, struct IApplicationView *))(**(_QWORD **)(v6 + *(_QWORD *)this - 24)
                                                                               + 184LL))(
               *(_QWORD *)(v6 + *(_QWORD *)this - 24),
               a2) )
        {
          v7 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
                 this,
                 v2 - 1);
          v8 = v7;
          if ( v7 < 0 )
            break;
        }
      }
      v6 -= 24LL;
      if ( !--v2 )
        goto LABEL_2;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10D,
      (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  else
  {
LABEL_2:
    *((_BYTE *)this + 32) = 0;
    do
    {
      if ( !*((_QWORD *)this + 1) || *(_DWORD *)(*(_QWORD *)this + 8LL) )
        return 0LL;
      v9 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
             this,
             0LL);
      v10 = v9;
    }
    while ( v9 >= 0 );
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x186,
      (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
      (const char *)(unsigned int)v9);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x193,
      (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
      (const char *)v10);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x111,
      (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
      (const char *)v10);
    return v10;
  }
}
