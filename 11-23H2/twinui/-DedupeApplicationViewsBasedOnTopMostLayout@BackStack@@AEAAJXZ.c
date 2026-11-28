/*
 * XREFs of ?DedupeApplicationViewsBasedOnTopMostLayout@BackStack@@AEAAJXZ @ 0x18039A4D4
 * Callers:
 *     ?HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z @ 0x18039AF1C (-HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetApplicationViewsFromLayout@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAIPEAPEAUIApplicationView@@2@Z @ 0x18039AA9C (-GetApplicationViewsFromLayout@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAIPEAPEAUIAppli.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x18039B65C (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 */

__int64 __fastcall BackStack::DedupeApplicationViewsBasedOnTopMostLayout(BackStack *this)
{
  __int64 v2; // rbx
  struct IApplicationView *v3; // rdi
  char v4; // cl
  int v5; // r12d
  __int64 v6; // rsi
  __int64 v7; // r14
  __int64 v8; // r15
  int ApplicationViewsFromLayout; // eax
  unsigned int v10; // ebx
  int v11; // eax
  int v12; // r15d
  struct IApplicationView **v14; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+40h]
  char v16; // [rsp+70h] [rbp+48h]
  int v17; // [rsp+78h] [rbp+50h] BYREF
  struct IApplicationView *v18; // [rsp+80h] [rbp+58h] BYREF
  __int64 v19; // [rsp+88h] [rbp+60h] BYREF

  v2 = 0LL;
  v3 = 0LL;
  v19 = 0LL;
  v4 = 0;
  v18 = 0LL;
  v5 = 0;
  v16 = 0;
  v6 = *((_QWORD *)this + 1);
  v17 = 0;
  if ( v6 )
  {
    v7 = 24 * v6 - 24;
    do
    {
      v8 = *(_QWORD *)this;
      if ( *(_DWORD *)(v7 + *(_QWORD *)this + 8) == 1 )
      {
        if ( v4 )
        {
          if ( (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v7 + v8) + 184LL))(
                 *(_QWORD *)(v7 + v8),
                 v2)
            || v5 == 2
            && (*(unsigned int (__fastcall **)(_QWORD, struct IApplicationView *))(**(_QWORD **)(v7 + v8) + 184LL))(
                 *(_QWORD *)(v7 + v8),
                 v3) )
          {
            v11 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
                    this,
                    v6 - 1);
            v12 = v11;
            if ( v11 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x176,
                (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
                (const char *)(unsigned int)v11);
              v10 = v12;
              goto LABEL_14;
            }
          }
        }
        else
        {
          v16 = 1;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
          ApplicationViewsFromLayout = TabletModePositionerHelpers::GetApplicationViewsFromLayout(
                                         *(TabletModePositionerHelpers **)(v7 + v8),
                                         (struct IAppLayout *)&v17,
                                         (unsigned int *)&v19,
                                         &v18,
                                         v14);
          v10 = ApplicationViewsFromLayout;
          if ( ApplicationViewsFromLayout < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x16D,
              (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
              (const char *)(unsigned int)ApplicationViewsFromLayout);
            goto LABEL_14;
          }
          v2 = v19;
          v3 = v18;
          v5 = v17;
        }
        v4 = v16;
      }
      v7 -= 24LL;
      --v6;
    }
    while ( v6 );
  }
  v10 = 0;
LABEL_14:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  return v10;
}
