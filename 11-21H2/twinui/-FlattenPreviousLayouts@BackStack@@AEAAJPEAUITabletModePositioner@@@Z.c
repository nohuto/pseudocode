/*
 * XREFs of ?FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z @ 0x18039F30C
 * Callers:
 *     ?HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z @ 0x18039FA28 (-HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$_InsertAt@AEBUStackEntry@@@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJAEBUStackEntry@@_K@Z @ 0x18039EBDC (--$_InsertAt@AEBUStackEntry@@@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStac.c)
 *     ??0StackEntry@@QEAA@AEBU0@@Z @ 0x18039EC94 (--0StackEntry@@QEAA@AEBU0@@Z.c)
 *     ?GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@1@Z @ 0x18039F7C8 (-GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIAp.c)
 *     ?MakeAppFullScreenAndGetLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplicationView@@W4BackOperationFlags@@PEAPEAUIAppLayout@@@Z @ 0x18039FB3C (-MakeAppFullScreenAndGetLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplication.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x1803A0138 (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 */

__int64 __fastcall BackStack::FlattenPreviousLayouts(BackStack *this, struct ITabletModePositioner *a2)
{
  unsigned __int64 v2; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8
  _DWORD *i; // rcx
  TabletModePositionerHelpers *v8; // r15
  int v9; // eax
  unsigned int v10; // ebx
  struct IApplicationView **v11; // r9
  int ApplicationViewsInActivationOrder; // eax
  __int64 v13; // rcx
  int LayoutHelper; // eax
  __int64 v15; // rdx
  struct IApplicationView *v16; // rbx
  __int64 v17; // rcx
  int inserted; // eax
  __int64 v19; // rdx
  int v21[2]; // [rsp+30h] [rbp-50h] BYREF
  int v22; // [rsp+38h] [rbp-48h]
  int v23; // [rsp+3Ch] [rbp-44h]
  __int64 v24; // [rsp+40h] [rbp-40h] BYREF
  int v25[2]; // [rsp+48h] [rbp-38h] BYREF
  int v26; // [rsp+50h] [rbp-30h]
  int v27; // [rsp+54h] [rbp-2Ch]
  __int64 v28; // [rsp+58h] [rbp-28h] BYREF
  TabletModePositionerHelpers *v29[2]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v30[2]; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  struct IApplicationView *v32; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v33; // [rsp+C0h] [rbp+40h] BYREF

  v2 = *((_QWORD *)this + 1);
  if ( v2 )
  {
    v5 = *(_QWORD *)this;
    v6 = 24 * v2 - 24;
    for ( i = (_DWORD *)(*(_QWORD *)this - 16LL + 24 * v2); ; i -= 6 )
    {
      --v2;
      if ( *i == 1 )
        break;
      v6 -= 24LL;
      if ( !v2 )
        return 0LL;
    }
    StackEntry::StackEntry((StackEntry *)v29, (const struct StackEntry *)(v6 + v5));
    v8 = v29[0];
    if ( (*(unsigned int (__fastcall **)(TabletModePositionerHelpers *, __int64))(*(_QWORD *)v29[0] + 80LL))(
           v29[0],
           5LL) == 2 )
    {
      v9 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
             this,
             v2);
      v10 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x124,
          (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          (const char *)(unsigned int)v9);
LABEL_24:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v30);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v29);
        return v10;
      }
      v33 = 0LL;
      v32 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v32);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
      ApplicationViewsInActivationOrder = TabletModePositionerHelpers::GetApplicationViewsInActivationOrder(
                                            v8,
                                            (struct IAppLayout *)&v33,
                                            &v32,
                                            v11);
      v10 = ApplicationViewsInActivationOrder;
      if ( ApplicationViewsInActivationOrder < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x128,
          (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          (const char *)(unsigned int)ApplicationViewsInActivationOrder);
LABEL_23:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v32);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
        goto LABEL_24;
      }
      *(_QWORD *)v25 = 0LL;
      v27 = 0;
      v28 = 0LL;
      v26 = 1;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v25);
      LayoutHelper = BackStack::MakeAppFullScreenAndGetLayoutHelper(v13, a2, v33);
      v10 = LayoutHelper;
      if ( LayoutHelper < 0 )
      {
        v15 = 304LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          (const char *)(unsigned int)LayoutHelper);
LABEL_22:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v25);
        goto LABEL_23;
      }
      LayoutHelper = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::_InsertAt<StackEntry const &>(
                       (__int64 *)this,
                       (const struct StackEntry *)v25,
                       v2);
      v10 = LayoutHelper;
      if ( LayoutHelper < 0 )
      {
        v15 = 305LL;
        goto LABEL_15;
      }
      v16 = v32;
      if ( v32 )
      {
        *(_QWORD *)v21 = 0LL;
        v23 = 0;
        v24 = 0LL;
        v22 = 1;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v21);
        inserted = BackStack::MakeAppFullScreenAndGetLayoutHelper(v17, a2, v16);
        v10 = inserted;
        if ( inserted < 0 )
        {
          v19 = 315LL;
LABEL_21:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v19,
            (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
            (const char *)(unsigned int)inserted);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v21);
          goto LABEL_22;
        }
        inserted = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::_InsertAt<StackEntry const &>(
                     (__int64 *)this,
                     (const struct StackEntry *)v21,
                     v2);
        v10 = inserted;
        if ( inserted < 0 )
        {
          v19 = 316LL;
          goto LABEL_21;
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v21);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v25);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v32);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v30);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v29);
  }
  return 0LL;
}
