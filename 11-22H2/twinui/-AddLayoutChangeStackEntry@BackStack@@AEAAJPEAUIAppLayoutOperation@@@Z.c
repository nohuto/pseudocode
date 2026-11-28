/*
 * XREFs of ?AddLayoutChangeStackEntry@BackStack@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x18039A6C4
 * Callers:
 *     ?HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z @ 0x18039B48C (-HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180101408 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x180325AC8 (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 *     ??1StackEntry@@QEAA@XZ @ 0x1803985A0 (--1StackEntry@@QEAA@XZ.c)
 *     ??0StackEntry@@QEAA@AEBU0@@Z @ 0x18039A660 (--0StackEntry@@QEAA@AEBU0@@Z.c)
 */

__int64 __fastcall BackStack::AddLayoutChangeStackEntry(BackStack *this, struct IAppLayoutOperation *a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v5)(struct IAppLayoutOperation *, __int64 *); // rbx
  int v6; // eax
  int v7; // ebx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, GUID *, __int64 *); // rdi
  int v12; // eax
  void *v13; // r8
  __int64 v14; // rax
  __int64 (__fastcall *v15)(struct IAppLayoutOperation *, __int64 *); // rbx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v19; // [rsp+20h] [rbp-20h] BYREF
  int v20; // [rsp+28h] [rbp-18h]
  int v21; // [rsp+2Ch] [rbp-14h]
  __int64 v22[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v24; // [rsp+68h] [rbp+28h] BYREF
  __int64 v25; // [rsp+70h] [rbp+30h] BYREF

  v2 = *(_QWORD *)a2;
  v19 = 0LL;
  v21 = 0;
  v22[0] = 0LL;
  v5 = *(__int64 (__fastcall **)(struct IAppLayoutOperation *, __int64 *))(v2 + 48);
  v24 = 0LL;
  v20 = 1;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
  v6 = v5(a2, &v24);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = (unsigned int)v6;
    v9 = 411LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
      (const char *)v8);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
    StackEntry::~StackEntry((StackEntry *)&v19);
    return (unsigned int)v7;
  }
  v10 = v24;
  v11 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v24 + 192LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  v12 = v11(v10, &GUID_7baad876_2fc5_4561_93e1_17e868a174ed, &v19);
  v7 = v12;
  if ( v12 < 0 )
  {
    v8 = (unsigned int)v12;
    v9 = 412LL;
    goto LABEL_17;
  }
  if ( ((*(__int64 (__fastcall **)(struct IAppLayoutOperation *))(*(_QWORD *)a2 + 80LL))(a2) & 0x10) != 0
    && (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v24 + 80LL))(v24, 1LL) == 2 )
  {
    v14 = *(_QWORD *)a2;
    v25 = 0LL;
    v15 = *(__int64 (__fastcall **)(struct IAppLayoutOperation *, __int64 *))(v14 + 64);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
    v16 = v15(a2, &v25);
    if ( v16 >= 0 )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=(v22, &v25);
      v21 |= 1u;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1A5,
        (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        (const char *)(unsigned int)v16);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
  }
  v17 = *((_QWORD *)this + 1);
  v7 = 0;
  if ( v17 != *((_QWORD *)this + 3)
    || (v7 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
               (__int64)this,
               v17 + 1,
               v13),
        v7 >= 0) )
  {
    ++*((_QWORD *)this + 1);
    if ( *(_QWORD *)this + 24LL * *((_QWORD *)this + 1) == 24 )
      goto LABEL_18;
    StackEntry::StackEntry(
      (StackEntry *)(*(_QWORD *)this + 24LL * *((_QWORD *)this + 1) - 24),
      (const struct StackEntry *)&v19);
  }
  if ( v7 < 0 )
  {
    v8 = (unsigned int)v7;
    v9 = 428LL;
    goto LABEL_17;
  }
LABEL_18:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v22);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  return 0LL;
}
