/*
 * XREFs of ?GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?RefreshUsageData@CExtensionList@@UEAAJXZ
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CExtensionList::GetAt(RTL_SRWLOCK *this, unsigned int a2, const struct _GUID *a3, void **a4)
{
  RTL_SRWLOCK *v4; // rbx
  unsigned __int64 v6; // rdi
  unsigned int v9; // ebx
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 (__fastcall ***v13)(_QWORD, const struct _GUID *, void **); // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v14; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v4 = this + 13;
  v13 = 0LL;
  v6 = a2;
  AcquireSRWLockShared(this + 13);
  v14 = v4;
  v9 = -2147316575;
  if ( (PVOID)v6 >= this[3].Ptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1112LL,
      (__int64)"onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp",
      (const char *)0x80028CA1LL);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v14);
  }
  else
  {
    Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v13, (__int64 *)this[2].Ptr + v6);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v14);
    v10 = (**v13)(v13, a3, a4);
    v9 = v10;
    if ( v10 >= 0 )
    {
      v9 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1115LL,
        (__int64)"onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp",
        (const char *)(unsigned int)v10);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  return v9;
}
