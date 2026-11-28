/*
 * XREFs of ?GetAssignedAccessTypeForUserWithGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEBGPEAW4AssignedAccessType@234@@Z @ 0x180232758
 * Callers:
 *     GetAssignedAccessTypeForUser @ 0x1802310C8 (GetAssignedAccessTypeForUser.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001EE50 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?GetAssignedAccessConfiguration@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEAPEAUIAssignedAccessConfiguration@234@@Z @ 0x1802326E8 (-GetAssignedAccessConfiguration@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEAPEAUIAs.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessTypeForUserWithGroup(
        Windows::Internal::AssignedAccess::AAManagerHelper *this,
        const WCHAR *a2,
        enum Windows::Internal::AssignedAccess::AssignedAccessType *a3)
{
  int AssignedAccessConfiguration; // eax
  unsigned int v5; // r8d
  int v6; // ebx
  void (*v7)(void); // rax
  struct Windows::Internal::AssignedAccess::IAssignedAccessConfiguration *v9; // rbx
  __int64 v10; // rax
  __int64 (__fastcall *v11)(struct Windows::Internal::AssignedAccess::IAssignedAccessConfiguration *, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v12; // rax
  __int64 v13; // rdx
  struct Windows::Internal::AssignedAccess::IAssignedAccessConfiguration *v14; // rcx
  struct Windows::Internal::AssignedAccess::IAssignedAccessConfiguration *v15; // [rsp+20h] [rbp-40h] BYREF
  __int64 v16; // [rsp+28h] [rbp-38h] BYREF
  const WCHAR *v17; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER v18; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  *(_DWORD *)a3 = 0;
  v15 = 0LL;
  v17 = a2;
  AssignedAccessConfiguration = Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessConfiguration(
                                  this,
                                  &v15);
  v6 = AssignedAccessConfiguration;
  if ( AssignedAccessConfiguration < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD4,
      (__int64)"shellcommondesktopbase\\base\\embedded\\sys\\lockdown\\config\\lib\\aamanagerhelper.cpp",
      (const char *)(unsigned int)AssignedAccessConfiguration);
    if ( !v15 )
      return (unsigned int)v6;
    v7 = *(void (**)(void))(*(_QWORD *)v15 + 16LL);
LABEL_4:
    v7();
    return (unsigned int)v6;
  }
  v9 = v15;
  v10 = *(_QWORD *)v15;
  v16 = 0LL;
  v11 = *(__int64 (__fastcall **)(struct Windows::Internal::AssignedAccess::IAssignedAccessConfiguration *, PVOID, __int64 *))(v10 + 96);
  v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, &v17, v5);
  v6 = v11(v9, v12[1].Reserved.Reserved1, &v16);
  if ( v6 < 0 )
  {
    v13 = 214LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shellcommondesktopbase\\base\\embedded\\sys\\lockdown\\config\\lib\\aamanagerhelper.cpp",
      (const char *)(unsigned int)v6);
    if ( v16 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    if ( !v15 )
      return (unsigned int)v6;
    v7 = *(void (**)(void))(*(_QWORD *)v15 + 16LL);
    goto LABEL_4;
  }
  if ( v16 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, enum Windows::Internal::AssignedAccess::AssignedAccessType *))(*(_QWORD *)v16 + 80LL))(
           v16,
           a3);
    if ( v6 < 0 )
    {
      v13 = 216LL;
      goto LABEL_8;
    }
    if ( v16 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    v14 = v15;
    if ( v15 )
      goto LABEL_20;
  }
  else
  {
    v14 = v15;
    if ( v15 )
LABEL_20:
      (*(void (__fastcall **)(struct Windows::Internal::AssignedAccess::IAssignedAccessConfiguration *))(*(_QWORD *)v15 + 16LL))(v14);
  }
  return 0LL;
}
