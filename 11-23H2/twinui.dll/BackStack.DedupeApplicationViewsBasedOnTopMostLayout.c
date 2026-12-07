/*
 * XREFs of ?DedupeApplicationViewsBasedOnTopMostLayout@BackStack@@AEAAJXZ
 * Callers:
 *     ?HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z
 * Callees:
 *     ?GetApplicationViewsFromLayout@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAIPEAPEAUIApplicationView@@2@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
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
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+40h]
  char v15; // [rsp+70h] [rbp+48h]
  int v16; // [rsp+78h] [rbp+50h] BYREF
  struct IApplicationView *v17; // [rsp+80h] [rbp+58h] BYREF
  __int64 v18; // [rsp+88h] [rbp+60h] BYREF

  v2 = 0LL;
  v3 = 0LL;
  v18 = 0LL;
  v4 = 0;
  v17 = 0LL;
  v5 = 0;
  v15 = 0;
  v6 = *((_QWORD *)this + 1);
  v16 = 0;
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
                374LL,
                (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
                (const char *)(unsigned int)v11);
              v10 = v12;
              goto LABEL_14;
            }
          }
        }
        else
        {
          v15 = 1;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
          ApplicationViewsFromLayout = TabletModePositionerHelpers::GetApplicationViewsFromLayout(
                                         *(TabletModePositionerHelpers **)(v7 + v8),
                                         (struct IAppLayout *)&v16,
                                         (unsigned int *)&v18,
                                         &v17);
          v10 = ApplicationViewsFromLayout;
          if ( ApplicationViewsFromLayout < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              365LL,
              (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
              (const char *)(unsigned int)ApplicationViewsFromLayout);
            goto LABEL_14;
          }
          v2 = v18;
          v3 = v17;
          v5 = v16;
        }
        v4 = v15;
      }
      v7 -= 24LL;
      --v6;
    }
    while ( v6 );
  }
  v10 = 0;
LABEL_14:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  return v10;
}
