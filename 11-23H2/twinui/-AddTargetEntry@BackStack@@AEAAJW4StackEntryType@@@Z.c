/*
 * XREFs of ?AddTargetEntry@BackStack@@AEAAJW4StackEntryType@@@Z @ 0x18039A368
 * Callers:
 *     _lambda_2af603d0a1e9ddcdda021fedadba6951_::operator() @ 0x180063598 (_lambda_2af603d0a1e9ddcdda021fedadba6951_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x180325558 (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 *     ??0StackEntry@@QEAA@AEBU0@@Z @ 0x18039A0F0 (--0StackEntry@@QEAA@AEBU0@@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x18039B65C (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 */

__int64 __fastcall BackStack::AddTargetEntry(_QWORD *a1)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v3; // rsi
  unsigned __int64 v4; // rcx
  _DWORD *v5; // rax
  char v6; // di
  void *v7; // r8
  int v8; // eax
  int v9; // edi
  __int64 v11; // rdx
  __int64 v12; // [rsp+20h] [rbp-20h] BYREF
  int v13; // [rsp+28h] [rbp-18h]
  int v14; // [rsp+2Ch] [rbp-14h]
  __int64 v15[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v1 = a1[1];
  if ( v1 )
  {
    v12 = 0LL;
    v3 = 0LL;
    v13 = 0;
    v4 = 0LL;
    v14 = 0;
    v15[0] = 0LL;
    v5 = (_DWORD *)(*a1 + 8LL);
    while ( *v5 )
    {
      ++v4;
      v5 += 6;
      if ( v4 >= v1 )
      {
        v6 = 0;
        goto LABEL_6;
      }
    }
    v3 = v4;
    v6 = 1;
LABEL_6:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v15);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
    if ( !v6 )
      goto LABEL_12;
    v8 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
           a1,
           v3);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x150,
        (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        (const char *)(unsigned int)v8);
      return (unsigned int)v9;
    }
    if ( a1[1] )
    {
LABEL_12:
      v12 = 0LL;
      v9 = 0;
      v13 = 0;
      v14 = 0;
      v15[0] = 0LL;
      v11 = a1[1];
      if ( v11 != a1[3]
        || (v9 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                   (__int64)a1,
                   v11 + 1,
                   v7),
            v9 >= 0) )
      {
        ++a1[1];
        if ( *a1 + 24LL * a1[1] == 24 )
        {
LABEL_18:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v15);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
          return 0LL;
        }
        StackEntry::StackEntry((StackEntry *)(*a1 + 24LL * a1[1] - 24), (const struct StackEntry *)&v12);
      }
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x156,
          (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          (const char *)(unsigned int)v9);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v15);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
        return (unsigned int)v9;
      }
      goto LABEL_18;
    }
  }
  return 0LL;
}
