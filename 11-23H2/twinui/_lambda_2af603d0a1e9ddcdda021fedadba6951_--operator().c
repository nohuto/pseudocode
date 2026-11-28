/*
 * XREFs of _lambda_2af603d0a1e9ddcdda021fedadba6951_::operator() @ 0x180063598
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_7b3678bab9f5babf949d587853ed6b29___::Invoke @ 0x180090390 (CAsyncCallbackWithLambda__lambda_7b3678bab9f5babf949d587853ed6b29___--Invoke.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800357C8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1StackEntry@@QEAA@XZ @ 0x180398030 (--1StackEntry@@QEAA@XZ.c)
 *     ?GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositioner@@@Z @ 0x180398714 (-GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositio.c)
 *     ??0StackEntry@@QEAA@AEBU0@@Z @ 0x18039A0F0 (--0StackEntry@@QEAA@AEBU0@@Z.c)
 *     ?AddTargetEntry@BackStack@@AEAAJW4StackEntryType@@@Z @ 0x18039A368 (-AddTargetEntry@BackStack@@AEAAJW4StackEntryType@@@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x18039B65C (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 *     ?SwitchToCustomLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@W4SwitchToCustomLayoutFlags@@PEAPEAUIAppLayoutOperation@@@Z @ 0x18039B6D8 (-SwitchToCustomLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@W4SwitchT.c)
 */

__int64 __fastcall lambda_2af603d0a1e9ddcdda021fedadba6951_::operator()(__int64 *a1, __int64 a2, char a3, __int64 a4)
{
  __int64 v4; // rdi
  _RTL_CRITICAL_SECTION *v6; // r14
  __int64 v7; // rbx
  __int64 v8; // rcx
  IUnknown *v9; // r15
  __int64 v10; // rbx
  unsigned int v11; // edi
  __int64 *v13; // rdi
  __int64 v14; // rsi
  struct ITabletModePositioner **v15; // r8
  int TabletModePositioner; // eax
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rdx
  int v20; // eax
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // [rsp+30h] [rbp-20h] BYREF
  int v25; // [rsp+38h] [rbp-18h]
  __int64 v26; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  struct IUnknown ppvOut; // [rsp+80h] [rbp+30h] BYREF
  __int64 v29; // [rsp+88h] [rbp+38h] BYREF

  v4 = *a1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v6 = (_RTL_CRITICAL_SECTION *)(v4 + 616);
  EnterCriticalSection((LPCRITICAL_SECTION)(v4 + 616));
  v7 = a1[2];
  *(_DWORD *)(*a1 + 536) = *((_DWORD *)a1 + 2);
  if ( *(_QWORD *)(v4 + 608) != v7 )
  {
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    v8 = *(_QWORD *)(v4 + 608);
    *(_QWORD *)(v4 + 608) = v7;
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v9 = *(IUnknown **)(v4 + 544);
  v10 = *a1 + 144;
  if ( *(_DWORD *)(*a1 + 536) == 2 )
  {
    v13 = (__int64 *)(*a1 + 152);
    if ( *(_BYTE *)(*a1 + 176) )
    {
      v14 = *v13;
      if ( *v13 )
      {
        StackEntry::StackEntry((StackEntry *)&v24, (const struct StackEntry *)(*(_QWORD *)v10 + 24 * (v14 - 1)));
        if ( v25 == 1 )
        {
          ppvOut.__vftable = 0LL;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
          TabletModePositioner = TabletModePositionerHelpers::GetTabletModePositioner(v9, &ppvOut, v15);
          if ( TabletModePositioner >= 0 )
          {
            v29 = 0LL;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
            v18 = BackStack::SwitchToCustomLayoutHelper(v17, ppvOut.__vftable, v24, 6LL, &v29);
            if ( v18 >= 0 )
            {
              v18 = (*((__int64 (__fastcall **)(IUnknown_vtbl *, __int64))ppvOut.QueryInterface + 11))(
                      ppvOut.__vftable,
                      v29);
              if ( v18 >= 0 )
              {
                v18 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
                        v10,
                        v14 - 1);
                if ( v18 >= 0 )
                {
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
                  goto LABEL_7;
                }
                v19 = 451LL;
              }
              else
              {
                v19 = 448LL;
              }
            }
            else
            {
              v19 = 447LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v19,
              (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
              (const char *)(unsigned int)v18);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1BC,
              (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
              (const char *)(unsigned int)TabletModePositioner);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
        }
        StackEntry::~StackEntry((StackEntry *)&v24);
      }
    }
    if ( *v13 )
    {
      v20 = BackStack::AddTargetEntry(v10);
      v11 = v20;
      if ( v20 < 0 )
      {
        v21 = (unsigned int)v20;
        v22 = 24LL;
        goto LABEL_35;
      }
    }
  }
LABEL_7:
  *(_BYTE *)(v10 + 32) = 0;
  do
  {
    if ( !*(_QWORD *)(v10 + 8) || *(_DWORD *)(*(_QWORD *)v10 + 8LL) )
    {
      v11 = 0;
      goto LABEL_10;
    }
    v23 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
            v10,
            0LL);
    v11 = v23;
  }
  while ( v23 >= 0 );
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x186,
    (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    (const char *)(unsigned int)v23);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x193,
    (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    (const char *)v11);
  v21 = v11;
  v22 = 30LL;
LABEL_35:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v22,
    (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    (const char *)v21);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1AD,
    (int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
    (const char *)v11);
LABEL_10:
  if ( v6 )
    LeaveCriticalSection(v6);
  return v11;
}
