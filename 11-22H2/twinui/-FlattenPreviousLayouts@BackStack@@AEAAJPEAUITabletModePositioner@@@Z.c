/*
 * XREFs of ?FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z @ 0x18039AD14
 * Callers:
 *     ?HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z @ 0x18039B48C (-HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1StackEntry@@QEAA@XZ @ 0x1803985A0 (--1StackEntry@@QEAA@XZ.c)
 *     ??$_InsertAt@AEBUStackEntry@@@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJAEBUStackEntry@@_K@Z @ 0x18039A5AC (--$_InsertAt@AEBUStackEntry@@@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStac.c)
 *     ??0StackEntry@@QEAA@AEBU0@@Z @ 0x18039A660 (--0StackEntry@@QEAA@AEBU0@@Z.c)
 *     ?GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@1@Z @ 0x18039B218 (-GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIAp.c)
 *     ?MakeAppFullScreenAndGetLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplicationView@@W4BackOperationFlags@@PEAPEAUIAppLayout@@@Z @ 0x18039B5A0 (-MakeAppFullScreenAndGetLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplication.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x18039BBCC (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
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
  int LayoutHelper; // eax
  __int64 v16; // rdx
  struct IApplicationView *v17; // rbx
  __int64 v18; // rcx
  int v19; // eax
  int inserted; // eax
  int v22[2]; // [rsp+30h] [rbp-50h] BYREF
  int v23; // [rsp+38h] [rbp-48h]
  int v24; // [rsp+3Ch] [rbp-44h]
  __int64 v25; // [rsp+40h] [rbp-40h] BYREF
  int v26[2]; // [rsp+48h] [rbp-38h] BYREF
  int v27; // [rsp+50h] [rbp-30h]
  int v28; // [rsp+54h] [rbp-2Ch]
  __int64 v29; // [rsp+58h] [rbp-28h] BYREF
  TabletModePositionerHelpers *v30[2]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v31[2]; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  struct IApplicationView *v33; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v34; // [rsp+C0h] [rbp+40h] BYREF

  v2 = *((_QWORD *)this + 1);
  if ( v2 )
  {
    v5 = *(_QWORD *)this;
    v6 = 24 * v2 - 24;
    for ( i = (_DWORD *)(*(_QWORD *)this - 16LL + 24 * v2); ; i -= 6 )
    {
      v8 = --v2;
      if ( *i == 1 )
        break;
      v6 -= 24LL;
      if ( !v8 )
        return 0LL;
    }
    StackEntry::StackEntry((StackEntry *)v30, (const struct StackEntry *)(v6 + v5));
    v9 = v30[0];
    if ( (*(unsigned int (__fastcall **)(TabletModePositionerHelpers *, __int64))(*(_QWORD *)v30[0] + 80LL))(
           v30[0],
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
          (void *)0x124,
          (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          (const char *)(unsigned int)v10);
LABEL_21:
        StackEntry::~StackEntry((StackEntry *)v30);
        return v11;
      }
      v34 = 0LL;
      v33 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
      ApplicationViewsInActivationOrder = TabletModePositionerHelpers::GetApplicationViewsInActivationOrder(
                                            v9,
                                            (struct IAppLayout *)&v34,
                                            &v33,
                                            v12);
      v11 = ApplicationViewsInActivationOrder;
      if ( ApplicationViewsInActivationOrder < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x128,
          (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          (const char *)(unsigned int)ApplicationViewsInActivationOrder);
LABEL_20:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
        goto LABEL_21;
      }
      *(_QWORD *)v22 = 0LL;
      v24 = 0;
      v25 = 0LL;
      v23 = 1;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v22);
      LayoutHelper = BackStack::MakeAppFullScreenAndGetLayoutHelper(v14, a2, v34);
      v11 = LayoutHelper;
      if ( LayoutHelper < 0 )
      {
        v16 = 304LL;
LABEL_13:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v16,
          (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          (const char *)(unsigned int)LayoutHelper);
LABEL_19:
        StackEntry::~StackEntry((StackEntry *)v22);
        goto LABEL_20;
      }
      LayoutHelper = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::_InsertAt<StackEntry const &>(
                       this,
                       (const struct StackEntry *)v22,
                       v8);
      v11 = LayoutHelper;
      if ( LayoutHelper < 0 )
      {
        v16 = 305LL;
        goto LABEL_13;
      }
      v17 = v33;
      if ( v33 )
      {
        *(_QWORD *)v26 = 0LL;
        v28 = 0;
        v29 = 0LL;
        v27 = 1;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v26);
        v19 = BackStack::MakeAppFullScreenAndGetLayoutHelper(v18, a2, v17);
        v11 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x13B,
            (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
            (const char *)(unsigned int)v19);
          StackEntry::~StackEntry((StackEntry *)v26);
          goto LABEL_19;
        }
        inserted = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::_InsertAt<StackEntry const &>(
                     this,
                     (const struct StackEntry *)v26,
                     v8);
        v11 = inserted;
        if ( inserted < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x13C,
            (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
            (const char *)(unsigned int)inserted);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v26);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v22);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v31);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v30);
          return v11;
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v26);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v22);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v31);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v30);
  }
  return 0LL;
}
