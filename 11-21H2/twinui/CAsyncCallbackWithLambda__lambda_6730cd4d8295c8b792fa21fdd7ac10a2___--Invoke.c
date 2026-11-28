/*
 * XREFs of CAsyncCallbackWithLambda__lambda_6730cd4d8295c8b792fa21fdd7ac10a2___::Invoke @ 0x18007CCB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1StackEntry@@QEAA@XZ @ 0x18039CE7C (--1StackEntry@@QEAA@XZ.c)
 *     ?GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositioner@@@Z @ 0x18039D528 (-GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositio.c)
 *     ??0StackEntry@@QEAA@AEBU0@@Z @ 0x18039EC94 (--0StackEntry@@QEAA@AEBU0@@Z.c)
 *     ?AddTargetEntry@BackStack@@AEAAJW4StackEntryType@@@Z @ 0x18039EEF0 (-AddTargetEntry@BackStack@@AEAAJW4StackEntryType@@@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x1803A0138 (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 *     ?SwitchToCustomLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@W4SwitchToCustomLayoutFlags@@PEAPEAUIAppLayoutOperation@@@Z @ 0x1803A01BC (-SwitchToCustomLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@W4SwitchT.c)
 */

__int64 __fastcall CAsyncCallbackWithLambda__lambda_6730cd4d8295c8b792fa21fdd7ac10a2___::Invoke(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rbx
  IUnknown *v7; // rsi
  unsigned int v8; // edi
  __int64 v10; // rdi
  struct ITabletModePositioner **v11; // r8
  int TabletModePositioner; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  int v16; // eax
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // eax
  __int64 v20; // [rsp+30h] [rbp-20h] BYREF
  int v21; // [rsp+38h] [rbp-18h]
  __int64 v22; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  struct IUnknown ppvOut; // [rsp+70h] [rbp+20h] BYREF
  __int64 v25; // [rsp+80h] [rbp+30h] BYREF

  *(_DWORD *)(*(_QWORD *)(a1 + 48) + 600LL) = *(_DWORD *)(a1 + 56);
  v2 = *(_QWORD *)(a1 + 64);
  v3 = *(_QWORD *)(a1 + 48);
  v4 = *(_QWORD *)(v3 + 608);
  if ( v4 != v2 )
  {
    if ( v2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
      v4 = *(_QWORD *)(v3 + 608);
    }
    *(_QWORD *)(v3 + 608) = v2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = *(_QWORD *)(a1 + 48);
  v6 = v5 + 144;
  v7 = *(IUnknown **)(v5 + 504);
  if ( *(_DWORD *)(v5 + 600) == 2 )
  {
    if ( *(_BYTE *)(v5 + 176) )
    {
      v10 = *(_QWORD *)(v5 + 152);
      if ( v10 )
      {
        StackEntry::StackEntry((StackEntry *)&v20, (const struct StackEntry *)(*(_QWORD *)v6 + 24 * (v10 - 1)));
        if ( v21 == 1 )
        {
          ppvOut.__vftable = 0LL;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
          TabletModePositioner = TabletModePositionerHelpers::GetTabletModePositioner(v7, &ppvOut, v11);
          if ( TabletModePositioner >= 0 )
          {
            v25 = 0LL;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
            v15 = BackStack::SwitchToCustomLayoutHelper(v14, ppvOut.__vftable, v20, 6LL, &v25);
            if ( v15 < 0 )
            {
              v13 = 447LL;
            }
            else
            {
              v15 = (*((__int64 (__fastcall **)(IUnknown_vtbl *, __int64))ppvOut.QueryInterface + 11))(
                      ppvOut.__vftable,
                      v25);
              if ( v15 >= 0 )
              {
                v15 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
                        v6,
                        v10 - 1);
                if ( v15 >= 0 )
                {
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
                  goto LABEL_7;
                }
                v13 = 451LL;
              }
              else
              {
                v13 = 448LL;
              }
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v13,
              (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
              (const char *)(unsigned int)v15);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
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
        StackEntry::~StackEntry((StackEntry *)&v20);
      }
    }
    if ( *(_QWORD *)(v6 + 8) )
    {
      v16 = BackStack::AddTargetEntry(v6);
      v8 = v16;
      if ( v16 < 0 )
      {
        v17 = (unsigned int)v16;
        v18 = 24LL;
        goto LABEL_33;
      }
    }
  }
LABEL_7:
  *(_BYTE *)(v6 + 32) = 0;
  do
  {
    if ( !*(_QWORD *)(v6 + 8) || *(_DWORD *)(*(_QWORD *)v6 + 8LL) )
      return 0;
    v19 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
            v6,
            0LL);
    v8 = v19;
  }
  while ( v19 >= 0 );
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x186,
    (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    (const char *)(unsigned int)v19);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x193,
    (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    (const char *)v8);
  v17 = v8;
  v18 = 30LL;
LABEL_33:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v18,
    (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    (const char *)v17);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x197,
    (int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
    (const char *)v8);
  return v8;
}
