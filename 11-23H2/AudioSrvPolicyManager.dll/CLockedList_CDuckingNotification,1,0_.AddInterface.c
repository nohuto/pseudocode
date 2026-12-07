/*
 * XREFs of ?AddInterface@?$CLockedList@VCDuckingNotification@@$00$0A@@@QEAAJVCDuckingNotification@@@Z
 * Callers:
 *     ?AddDuckingNotification@CDuckingManager@@UEAAJPEBGK_K@Z
 * Callees:
 *     ??$emplace_back@AEAVCDuckingNotification@@H@?$vector@ULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@V?$allocator@ULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@@std@@@std@@QEAA?A_TAEAVCDuckingNotification@@$$QEAH@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CDuckingNotification@@QEAA@XZ
 *     ??8@YA_NAEAVCDuckingNotification@@0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLockedList<CDuckingNotification,1,0>::AddInterface(__int64 a1, CDuckingNotification *a2)
{
  __int64 i; // rcx
  __int64 v5; // rcx
  const char *v6; // r9
  volatile int *v7; // rdx
  volatile int *v9; // rdx
  unsigned int v10; // [rsp+20h] [rbp-28h] BYREF
  _RTL_CRITICAL_SECTION *v11; // [rsp+28h] [rbp-20h] BYREF
  CDuckingNotification *v12; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v12 = a2;
  EnterCriticalSection((LPCRITICAL_SECTION)a1);
  v11 = (_RTL_CRITICAL_SECTION *)a1;
  for ( i = *(_QWORD *)(a1 + 40); i != *(_QWORD *)(a1 + 48); i = v5 + 64 )
  {
    if ( operator==(i, (__int64)a2) )
    {
      ++*(_DWORD *)(v5 + 56);
      goto LABEL_6;
    }
  }
  try
  {
    v10 = 1;
    std::vector<CLockedList<CDuckingNotification,1,0>::LockedListEntry,std::allocator<CLockedList<CDuckingNotification,1,0>::LockedListEntry>>::emplace_back<CDuckingNotification &,int>(
      a1 + 40,
      a2,
      (int *)&v10);
  }
  catch ( ... )
  {
    v10 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x89,
            (__int64)"onecoreuap\\internal\\avcore\\inc\\audiocore\\LockedList.h",
            v6);
    CDuckingNotification::~CDuckingNotification(v12, v9);
    return v10;
  }
LABEL_6:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v11);
  CDuckingNotification::~CDuckingNotification(a2, v7);
  return 0LL;
}
