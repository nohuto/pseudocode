/*
 * XREFs of ??R_lambda_21b30e13afd4e3ae17e78536ee324611_@@QEBA@XZ @ 0x1805DD304
 * Callers:
 *     ?GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x1805DDDC0 (-GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAJ_K0@Z @ 0x1800671AC (-_EnsureCapacity@-$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUNewMenuEn.c)
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x18006B5AC (--_GNewMenuEntry@@QEAAPEAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?handle_wait@wil@@YA_NPEAXKH@Z @ 0x1805C79BC (-handle_wait@wil@@YA_NPEAXKH@Z.c)
 *     ??$ShellNew_CachedCentennialItemsRetrieved@_K@FileExplorerTelemetry@@SAX$$QEA_K@Z @ 0x1805DD094 (--$ShellNew_CachedCentennialItemsRetrieved@_K@FileExplorerTelemetry@@SAX$$QEA_K@Z.c)
 *     ?CopyNewMenuEntry@StateRepoNewMenuCache@@AEAAJPEAUNewMenuEntry@@PEAPEAU2@@Z @ 0x1805DD608 (-CopyNewMenuEntry@StateRepoNewMenuCache@@AEAAJPEAUNewMenuEntry@@PEAPEAU2@@Z.c)
 *     ?ShellNew_CentennialGetEntriesTimeout@FileExplorerTelemetry@@SAXXZ @ 0x1805DDED8 (-ShellNew_CentennialGetEntriesTimeout@FileExplorerTelemetry@@SAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _lambda_21b30e13afd4e3ae17e78536ee324611_::operator()(__int64 *a1)
{
  __int64 v2; // rsi
  wil *v3; // rcx
  RTL_SRWLOCK *v4; // rdi
  unsigned int v5; // r14d
  NewMenuEntry *v6; // rax
  StateRepoNewMenuCache *v7; // rcx
  int v8; // ebx
  NewMenuEntry *v9; // rcx
  _QWORD *v10; // rbx
  NewMenuEntry *v11; // r12
  __int64 v12; // rcx
  int v13; // eax
  NewMenuEntry *v14; // rcx
  NewMenuEntry **v15; // rdx
  NewMenuEntry *v16; // rcx
  struct NewMenuEntry *v18; // [rsp+28h] [rbp-28h] BYREF
  char v19; // [rsp+30h] [rbp-20h]
  RTL_SRWLOCK *v20; // [rsp+38h] [rbp-18h]
  NewMenuEntry *v21; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v2 = *a1;
  v3 = *(wil **)(*a1 + 40);
  if ( !v3 || !(unsigned __int8)wil::handle_wait(v3, (void *)*(unsigned int *)(v2 + 48)) )
  {
    FileExplorerTelemetry::ShellNew_CentennialGetEntriesTimeout();
    return 0LL;
  }
  v4 = (RTL_SRWLOCK *)((v2 + 32) & -(__int64)(TryAcquireSRWLockShared((PSRWLOCK)(v2 + 32)) != 0));
  v20 = v4;
  if ( !v4 )
  {
LABEL_20:
    if ( v4 )
      ReleaseSRWLockShared(v4);
    return 0LL;
  }
  v5 = 0;
  v6 = *(NewMenuEntry **)(v2 + 8);
  if ( !v6 )
  {
LABEL_19:
    v21 = v6;
    FileExplorerTelemetry::ShellNew_CachedCentennialItemsRetrieved<unsigned __int64>((int *)&v21);
    goto LABEL_20;
  }
  v7 = 0LL;
  while ( 1 )
  {
    v21 = 0LL;
    v18 = 0LL;
    v19 = 1;
    v8 = StateRepoNewMenuCache::CopyNewMenuEntry(v7, *(struct NewMenuEntry **)(*(_QWORD *)v2 + 8LL * (_QWORD)v7), &v18);
    if ( v19 )
    {
      v9 = v21;
      v21 = v18;
      if ( v9 )
        NewMenuEntry::`scalar deleting destructor'(v9);
    }
    if ( v8 < 0 )
      break;
    v10 = (_QWORD *)a1[1];
    v11 = v21;
    v12 = v10[1];
    if ( v12 == v10[3]
      && (v13 = CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::_EnsureCapacity(
                  a1[1],
                  v12 + 1),
          v12 = v10[1],
          v13 < 0) )
    {
      v14 = v21;
    }
    else
    {
      v10[1] = v12 + 1;
      v15 = (NewMenuEntry **)(*v10 + 8 * v12);
      if ( v15 )
        *v15 = v11;
      v14 = 0LL;
    }
    v21 = 0LL;
    if ( v14 )
      NewMenuEntry::`scalar deleting destructor'(v14);
    v7 = (StateRepoNewMenuCache *)++v5;
    v6 = *(NewMenuEntry **)(v2 + 8);
    if ( v5 >= (unsigned __int64)v6 )
      goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x64,
    (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)(unsigned int)v8);
  v16 = v21;
  v21 = 0LL;
  if ( v16 )
    NewMenuEntry::`scalar deleting destructor'(v16);
  ReleaseSRWLockShared(v4);
  return (unsigned int)v8;
}
