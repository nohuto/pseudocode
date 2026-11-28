/*
 * XREFs of ?PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Action@@PEAPEAUIAppLayoutOperation@@@Z @ 0x18039B7F0
 * Callers:
 *     ?InvokeSystemBack@BackTracker@@AEAAJXZ @ 0x18039968C (-InvokeSystemBack@BackTracker@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800230AC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1StackEntry@@QEAA@XZ @ 0x1803985A0 (--1StackEntry@@QEAA@XZ.c)
 *     ??0StackEntry@@QEAA@AEBU0@@Z @ 0x18039A660 (--0StackEntry@@QEAA@AEBU0@@Z.c)
 *     ?EvictMostRecentlyActivatedAppHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@PEAPEAUIAppLayoutOperation@@@Z @ 0x18039ABBC (-EvictMostRecentlyActivatedAppHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@.c)
 *     ?GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@1@Z @ 0x18039B218 (-GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIAp.c)
 *     ?MakeAppFullScreenHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplicationView@@W4BackOperationFlags@@PEAPEAUIAppLayoutOperation@@@Z @ 0x18039B658 (-MakeAppFullScreenHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplicationView@@W4Back.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x18039BBCC (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 *     ?SwitchToCustomLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@W4SwitchToCustomLayoutFlags@@PEAPEAUIAppLayoutOperation@@@Z @ 0x18039BC48 (-SwitchToCustomLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@W4SwitchT.c)
 */

__int64 __fastcall BackStack::PopBackActionResult(
        BackStack *this,
        struct IUnknown *a2,
        struct ITabletModePositioner *a3,
        enum Action *a4,
        struct IAppLayoutOperation **a5)
{
  struct IAppLayoutOperation **v5; // r14
  __int64 v10; // rbx
  __int64 v12; // rbx
  const struct StackEntry *v13; // rdx
  unsigned int v14; // ebx
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rdx
  TabletModePositionerHelpers *v18; // rbx
  int v19; // eax
  BackStack *v20; // rcx
  struct IApplicationView **v21; // r9
  int AppFullScreenHelper; // eax
  __int64 v23; // rcx
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 *v26; // rcx
  __int64 *v27; // rcx
  BackStack *v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rbx
  int v31; // eax
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rax
  struct IApplicationView **v35; // r9
  int ApplicationViewsInActivationOrder; // eax
  __int64 v37; // rcx
  __int64 v38; // r9
  __int64 v39; // rdx
  __int64 v40; // [rsp+30h] [rbp-30h] BYREF
  int v41; // [rsp+38h] [rbp-28h]
  __int64 v42; // [rsp+40h] [rbp-20h] BYREF
  TabletModePositionerHelpers *v43; // [rsp+48h] [rbp-18h] BYREF
  char v44; // [rsp+54h] [rbp-Ch]
  struct IUnknown *v45; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  __int64 v47; // [rsp+90h] [rbp+30h] BYREF

  v5 = a5;
  *(_DWORD *)a4 = 1;
  *v5 = 0LL;
  v10 = *((_QWORD *)this + 1);
  if ( !v10 )
    return 0LL;
  *(_DWORD *)a4 = 0;
  v12 = v10 - 1;
  v13 = (const struct StackEntry *)(*(_QWORD *)this + 24 * v12);
  if ( !*((_DWORD *)v13 + 2) )
  {
    v14 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
            this,
            v12);
    if ( (v14 & 0x80000000) != 0 )
    {
      v15 = 135LL;
LABEL_51:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        (const char *)v14);
      return v14;
    }
    *(_DWORD *)a4 = 2;
    return 0LL;
  }
  if ( *((_DWORD *)v13 + 2) != 1 )
  {
    v14 = -2147418113;
    v15 = 258LL;
    goto LABEL_51;
  }
  StackEntry::StackEntry((StackEntry *)&v43, v13);
  v16 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
          this,
          v12);
  v14 = v16;
  if ( v16 < 0 )
  {
    v17 = 147LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
      (const char *)(unsigned int)v16);
    goto LABEL_48;
  }
  v18 = v43;
  v19 = (*(__int64 (__fastcall **)(TabletModePositionerHelpers *, __int64))(*(_QWORD *)v43 + 80LL))(v43, 1LL);
  if ( v19 != 2 )
  {
    if ( v19 != 1 )
    {
      *(_DWORD *)a4 = 1;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v45);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v43);
      return 0LL;
    }
    if ( !(*(unsigned int (__fastcall **)(TabletModePositionerHelpers *))(*(_QWORD *)v18 + 48LL))(v18) )
    {
      a5 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
      ApplicationViewsInActivationOrder = TabletModePositionerHelpers::GetApplicationViewsInActivationOrder(
                                            v18,
                                            (struct IAppLayout *)&a5,
                                            0LL,
                                            v35);
      v14 = ApplicationViewsInActivationOrder;
      if ( ApplicationViewsInActivationOrder >= 0 )
      {
        ApplicationViewsInActivationOrder = BackStack::MakeAppFullScreenHelper(v37, (__int64)a3, (__int64)a5, v38, v5);
        v14 = ApplicationViewsInActivationOrder;
        if ( ApplicationViewsInActivationOrder >= 0 )
        {
          *(_DWORD *)a4 = 3;
          v27 = (__int64 *)&a5;
LABEL_46:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v27);
          goto LABEL_47;
        }
        v39 = 242LL;
      }
      else
      {
        v39 = 241LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v39,
        (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        (const char *)(unsigned int)ApplicationViewsInActivationOrder);
      v26 = (__int64 *)&a5;
      goto LABEL_16;
    }
    v29 = *((_QWORD *)this + 1);
    if ( !v29 )
    {
      *(_DWORD *)a4 = 3;
      v16 = BackStack::EvictMostRecentlyActivatedAppHelper(v28, a3, v18, v5);
      v14 = v16;
      if ( v16 < 0 )
      {
        v17 = 184LL;
        goto LABEL_22;
      }
      goto LABEL_47;
    }
    v30 = v29 - 1;
    StackEntry::StackEntry((StackEntry *)&v40, (const struct StackEntry *)(*(_QWORD *)this + 24 * (v29 - 1)));
    v31 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
            this,
            v30);
    v14 = v31;
    if ( v31 < 0 )
    {
      v33 = 199LL;
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v33,
        (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        (const char *)(unsigned int)v31);
      StackEntry::~StackEntry((StackEntry *)&v40);
      goto LABEL_48;
    }
    if ( v41 )
    {
      if ( v41 != 1 )
      {
        v14 = -2147418113;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xEA,
          (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          (const char *)0x8000FFFFLL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v42);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v40);
        goto LABEL_48;
      }
      v31 = BackStack::SwitchToCustomLayoutHelper(v32, a3, v40, 0LL, v5);
      v14 = v31;
      if ( v31 < 0 )
      {
        v33 = 227LL;
        goto LABEL_30;
      }
      *(_DWORD *)a4 = 3;
    }
    else
    {
      v34 = *((_QWORD *)this + 1);
      *(_DWORD *)a4 = 1;
      if ( *(_DWORD *)(*(_QWORD *)this + 24 * v34 - 16) == 1 )
        *((_BYTE *)this + 32) = 1;
    }
    StackEntry::~StackEntry((StackEntry *)&v40);
    goto LABEL_47;
  }
  if ( (v44 & 1) == 0 || !(unsigned int)SHIsSameObject(v45, a2) )
  {
    *(_DWORD *)a4 = 3;
    v16 = BackStack::EvictMostRecentlyActivatedAppHelper(v20, a3, v18, v5);
    v14 = v16;
    if ( v16 < 0 )
    {
      v17 = 167LL;
      goto LABEL_22;
    }
LABEL_47:
    v14 = 0;
    goto LABEL_48;
  }
  v47 = 0LL;
  a5 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v47);
  AppFullScreenHelper = TabletModePositionerHelpers::GetApplicationViewsInActivationOrder(
                          v18,
                          (struct IAppLayout *)&v47,
                          (struct IApplicationView **)&a5,
                          v21);
  v14 = AppFullScreenHelper;
  if ( AppFullScreenHelper >= 0 )
  {
    AppFullScreenHelper = BackStack::MakeAppFullScreenHelper(v23, (__int64)a3, (__int64)a5, v24, v5);
    v14 = AppFullScreenHelper;
    if ( AppFullScreenHelper < 0 )
    {
      v25 = 160LL;
      goto LABEL_15;
    }
    *(_DWORD *)a4 = 3;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
    v27 = &v47;
    goto LABEL_46;
  }
  v25 = 158LL;
LABEL_15:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v25,
    (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    (const char *)(unsigned int)AppFullScreenHelper);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
  v26 = &v47;
LABEL_16:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v26);
LABEL_48:
  StackEntry::~StackEntry((StackEntry *)&v43);
  return v14;
}
