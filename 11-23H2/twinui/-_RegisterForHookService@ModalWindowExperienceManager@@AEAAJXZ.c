/*
 * XREFs of ?_RegisterForHookService@ModalWindowExperienceManager@@AEAAJXZ @ 0x1802D7818
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1802D7D04 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800196D4 (-EnterCriticalSection@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRI.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ModalWindowExperienceManager::_RegisterForHookService(ModalWindowExperienceManager *this)
{
  _RTL_CRITICAL_SECTION *v1; // rsi
  int *v3; // rbx
  int v4; // eax
  _QWORD *v5; // r14
  int v6; // eax
  unsigned int v7; // edi
  char v9; // di
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v12; // [rsp+50h] [rbp+8h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+58h] [rbp+10h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 336);
  wil::EnterCriticalSection(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 336));
  v3 = (int *)((char *)this + 272);
  v4 = *((_DWORD *)this + 68);
  v12 = v4;
  if ( lpCriticalSection )
  {
    LeaveCriticalSection(lpCriticalSection);
    v4 = v12;
  }
  if ( !v4 )
  {
    v5 = (_QWORD *)((char *)this + 328);
    v6 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, unsigned __int64, int *))(**((_QWORD **)this + 41) + 24LL))(
           *((_QWORD *)this + 41),
           &unk_1804D7EF8,
           1LL,
           ((unsigned __int64)this + 184) & -(__int64)(this != 0LL),
           &v12);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5C1,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
      return v7;
    }
    v9 = 0;
    wil::EnterCriticalSection(&lpCriticalSection, v1);
    v10 = (unsigned int)v12;
    if ( *v3 )
      v9 = 1;
    else
      *v3 = v12;
    if ( lpCriticalSection )
    {
      LeaveCriticalSection(lpCriticalSection);
      v10 = (unsigned int)v12;
    }
    if ( v9 )
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v5 + 32LL))(*v5, v10);
  }
  return 0LL;
}
