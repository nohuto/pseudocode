/*
 * XREFs of GetAssignedAccessTypeForUser @ 0x1802310C8
 * Callers:
 *     IsCurrentUserAssignedAccessMultiApp @ 0x180231440 (IsCurrentUserAssignedAccessMultiApp.c)
 *     IsCurrentUserAssignedAccessSingleAppClassicApp @ 0x1802314F0 (IsCurrentUserAssignedAccessSingleAppClassicApp.c)
 *     IsUserAssignedAccessSingleApp @ 0x180231580 (IsUserAssignedAccessSingleApp.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000EFE4 (--3@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_47c177c364e43d13bff9c3e398002cbd___ @ 0x180231600 (Windows--Internal--AssignedAccess--AssignedAccessConfigStoreHelper--FindIf__lambda_47c177c364e43.c)
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_49fe318f7c95465e9283e5ab1b54dbad___ @ 0x180231830 (Windows--Internal--AssignedAccess--AssignedAccessConfigStoreHelper--FindIf__lambda_49fe318f7c954.c)
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_e4f37fdae08429a84761ade0db4bdd38___ @ 0x180231A60 (Windows--Internal--AssignedAccess--AssignedAccessConfigStoreHelper--FindIf__lambda_e4f37fdae0842.c)
 *     ?Initialize@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAA_NXZ @ 0x1802321D0 (-Initialize@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAA_NXZ.c)
 *     ??0AAManagerHelper@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x1802325DC (--0AAManagerHelper@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     ?GetAssignedAccessTypeForUserWithGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEBGPEAW4AssignedAccessType@234@@Z @ 0x180232758 (-GetAssignedAccessTypeForUserWithGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEB.c)
 *     ?GetAssignedAccessTypeForUserWithoutGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEBGPEAW4AssignedAccessType@234@@Z @ 0x180232930 (-GetAssignedAccessTypeForUserWithoutGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetAssignedAccessTypeForUser(
        unsigned __int16 *a1,
        char a2,
        enum Windows::Internal::AssignedAccess::AssignedAccessType *a3)
{
  LPVOID *v6; // rdi
  __int64 v7; // rcx
  LPVOID *v8; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  int AssignedAccessTypeForUserWithoutGroup; // eax
  unsigned int v13; // ebx
  _QWORD v14[2]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v15[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v6 = (LPVOID *)operator new(0x20uLL);
  v6[3] = 0LL;
  *v6 = 0LL;
  v6[1] = 0LL;
  v6[2] = 0LL;
  if ( !Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::Initialize((Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper *)v6) )
  {
    v8 = 0LL;
    if ( *v6 )
    {
      CoTaskMemFree(*v6);
      *v6 = 0LL;
    }
    v6[1] = 0LL;
    v6[2] = 0LL;
    operator delete(v6);
    goto LABEL_5;
  }
  v8 = v6;
  if ( !v6 )
  {
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x29,
      (__int64)"shellcommondesktopbase\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
      (const char *)0x8000FFFFLL);
    if ( v8 )
    {
      if ( *v8 )
      {
        CoTaskMemFree(*v8);
        *v8 = 0LL;
      }
      v8[1] = 0LL;
      v8[2] = 0LL;
      operator delete(v8);
    }
    return 2147549183LL;
  }
  v15[0] = v6;
  v15[1] = a1;
  if ( !(unsigned __int8)Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_e4f37fdae08429a84761ade0db4bdd38___(
                           v7,
                           v15)
    && !(unsigned __int8)Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_49fe318f7c95465e9283e5ab1b54dbad___(
                           v10,
                           v6)
    && !(unsigned __int8)Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_47c177c364e43d13bff9c3e398002cbd___(
                           v11,
                           v6) )
  {
    *(_DWORD *)a3 = 0;
LABEL_26:
    if ( *v6 )
    {
      CoTaskMemFree(*v6);
      *v6 = 0LL;
    }
    v6[1] = 0LL;
    v6[2] = 0LL;
    operator delete(v6);
    return 0LL;
  }
  Windows::Internal::AssignedAccess::AAManagerHelper::AAManagerHelper((Windows::Internal::AssignedAccess::AAManagerHelper *)v14);
  if ( a2 )
    AssignedAccessTypeForUserWithoutGroup = Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessTypeForUserWithoutGroup(
                                              (Windows::Internal::AssignedAccess::AAManagerHelper *)v14,
                                              a1,
                                              a3);
  else
    AssignedAccessTypeForUserWithoutGroup = Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessTypeForUserWithGroup(
                                              (Windows::Internal::AssignedAccess::AAManagerHelper *)v14,
                                              a1,
                                              a3);
  v13 = AssignedAccessTypeForUserWithoutGroup;
  if ( AssignedAccessTypeForUserWithoutGroup >= 0 )
  {
    if ( v14[0] )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v14[0] + 16LL))(v14[0]);
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x31,
    (__int64)"shellcommondesktopbase\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
    (const char *)(unsigned int)AssignedAccessTypeForUserWithoutGroup);
  if ( v14[0] )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v14[0] + 16LL))(v14[0]);
  if ( *v6 )
  {
    CoTaskMemFree(*v6);
    *v6 = 0LL;
  }
  v6[1] = 0LL;
  v6[2] = 0LL;
  operator delete(v6);
  return v13;
}
