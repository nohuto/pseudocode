/*
 * XREFs of ?GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1801E89F0
 * Callers:
 *     ?RefreshUsageData@CExtensionList@@UEAAJXZ @ 0x1801EBFB0 (-RefreshUsageData@CExtensionList@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180013378 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtensionList::GetAt(RTL_SRWLOCK *this, unsigned int a2, const struct _GUID *a3, void **a4)
{
  RTL_SRWLOCK *v4; // rsi
  unsigned __int64 v6; // rbx
  __int64 (__fastcall ***v7)(_QWORD, const struct _GUID *, void **); // rdi
  __int64 v10; // rbx
  int v11; // eax
  unsigned int v12; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF
  __int64 v16; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  v4 = this + 13;
  v6 = a2;
  v7 = 0LL;
  v15 = 0LL;
  AcquireSRWLockShared(this + 13);
  if ( (PVOID)v6 >= this[3].Ptr )
  {
    v12 = -2147316575;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x458,
      (__int64)"onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp",
      (const char *)0x80028CA1LL);
    if ( v4 )
      ReleaseSRWLockShared(v4);
  }
  else
  {
    v10 = *((_QWORD *)this[2].Ptr + (unsigned int)v6);
    if ( v10 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      v16 = 0LL;
      v7 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))v10;
      v15 = v10;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v16);
    }
    if ( v4 )
      ReleaseSRWLockShared(v4);
    v11 = (**v7)(v7, a3, a4);
    v12 = v11;
    if ( v11 >= 0 )
      v12 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x45B,
        (__int64)"onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp",
        (const char *)(unsigned int)v11);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v15);
  return v12;
}
