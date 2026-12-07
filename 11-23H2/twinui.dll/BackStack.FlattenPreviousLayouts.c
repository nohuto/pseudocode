/*
 * XREFs of ?FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z
 * Callers:
 *     ?HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z
 * Callees:
 *     ??$_InsertAt@AEBUStackEntry@@@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJAEBUStackEntry@@_K@Z
 *     ??0StackEntry@@QEAA@AEBU0@@Z
 *     ??1StackEntry@@QEAA@XZ
 *     ?GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@1@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?MakeAppFullScreenAndGetLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplicationView@@W4BackOperationFlags@@PEAPEAUIAppLayout@@@Z
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall BackStack::FlattenPreviousLayouts(BackStack *this, struct ITabletModePositioner *a2)
{
  __int64 v2; // r8
  __int64 v5; // rdx
  __int64 v6; // r9
  _DWORD *i; // rcx
  unsigned __int64 v8; // rsi
  TabletModePositionerHelpers *v9; // r15
  int v10; // eax
  unsigned int v11; // ebx
  struct IApplicationView **v12; // r9
  int ApplicationViewsInActivationOrder; // eax
  __int64 v14; // rcx
  __int64 v15; // r9
  int LayoutHelper; // eax
  __int64 v17; // rdx
  struct IApplicationView *v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // r9
  int v21; // eax
  int inserted; // eax
  int v24[2]; // [rsp+30h] [rbp-50h] BYREF
  int v25; // [rsp+38h] [rbp-48h]
  int v26; // [rsp+3Ch] [rbp-44h]
  __int64 v27; // [rsp+40h] [rbp-40h] BYREF
  int v28[2]; // [rsp+48h] [rbp-38h] BYREF
  int v29; // [rsp+50h] [rbp-30h]
  int v30; // [rsp+54h] [rbp-2Ch]
  __int64 v31; // [rsp+58h] [rbp-28h] BYREF
  TabletModePositionerHelpers *v32[2]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v33[2]; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  struct IApplicationView *v35; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v36; // [rsp+C0h] [rbp+40h] BYREF

  v2 = *((_QWORD *)this + 1);
  if ( v2 )
  {
    v5 = *(_QWORD *)this;
    v6 = 24 * v2 - 24;
    for ( i = (_DWORD *)(*(_QWORD *)this - 16LL + 24 * v2); ; i -= 6 )
    {
      v8 = --v2;
      if ( *i == 1 )
      {
        break;
      }
      v6 -= 24LL;
      if ( !v8 )
      {
        return 0LL;
      }
    }
    StackEntry::StackEntry((StackEntry *)v32, (const struct StackEntry *)(v6 + v5));
    v9 = v32[0];
    if ( (*(unsigned int (__fastcall **)(TabletModePositionerHelpers *, __int64))(*(_QWORD *)v32[0] + 80LL))(
           v32[0],
           5LL) == 2 )
    {
      v10 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
              this,
              v8);
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          292LL,
          (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          (const char *)(unsigned int)v10);
LABEL_21:
        StackEntry::~StackEntry((StackEntry *)v32);
        return v11;
      }
      v36 = 0LL;
      v35 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
      ApplicationViewsInActivationOrder = TabletModePositionerHelpers::GetApplicationViewsInActivationOrder(
                                            v9,
                                            (struct IAppLayout *)&v36,
                                            &v35,
                                            v12);
      v11 = ApplicationViewsInActivationOrder;
      if ( ApplicationViewsInActivationOrder < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          296LL,
          (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          (const char *)(unsigned int)ApplicationViewsInActivationOrder);
LABEL_20:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
        goto LABEL_21;
      }
      *(_QWORD *)v24 = 0LL;
      v26 = 0;
      v27 = 0LL;
      v25 = 1;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v24);
      LayoutHelper = BackStack::MakeAppFullScreenAndGetLayoutHelper(v14, (__int64)a2, v36, v15, v24);
      v11 = LayoutHelper;
      if ( LayoutHelper < 0 )
      {
        v17 = 304LL;
LABEL_13:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v17,
          (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          (const char *)(unsigned int)LayoutHelper);
LABEL_19:
        StackEntry::~StackEntry((StackEntry *)v24);
        goto LABEL_20;
      }
      LayoutHelper = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::_InsertAt<StackEntry const &>(
                       this,
                       (const struct StackEntry *)v24,
                       v8);
      v11 = LayoutHelper;
      if ( LayoutHelper < 0 )
      {
        v17 = 305LL;
        goto LABEL_13;
      }
      v18 = v35;
      if ( v35 )
      {
        *(_QWORD *)v28 = 0LL;
        v30 = 0;
        v31 = 0LL;
        v29 = 1;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v28);
        v21 = BackStack::MakeAppFullScreenAndGetLayoutHelper(v19, (__int64)a2, (__int64)v18, v20, v28);
        v11 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            315LL,
            (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
            (const char *)(unsigned int)v21);
          StackEntry::~StackEntry((StackEntry *)v28);
          goto LABEL_19;
        }
        inserted = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::_InsertAt<StackEntry const &>(
                     this,
                     (const struct StackEntry *)v28,
                     v8);
        v11 = inserted;
        if ( inserted < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            316LL,
            (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
            (const char *)(unsigned int)inserted);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v28);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v24);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v33);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v32);
          return v11;
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v28);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v24);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v33);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v32);
  }
  return 0LL;
}
