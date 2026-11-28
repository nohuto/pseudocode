/*
 * XREFs of _lambda_c7420165d44daad070912691c1ea598e_::operator() @ 0x1800C035C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c7420165d44daad070912691c1ea598e__&_::Run @ 0x1800C0A10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c7420165d44daad070912691c1ea598e__-_--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18002309C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x180037678 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1802CDE0C (--4-$ComPtr@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft.c)
 *     ?AppendToChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIUnknown@@@Z @ 0x1802CE778 (-AppendToChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIU.c)
 *     ?ComputeNewTargetOwner@ModalExperienceDialog@@AEAAJIPEAPEAUIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1802CEFA4 (-ComputeNewTargetOwner@ModalExperienceDialog@@AEAAJIPEAPEAUIObjectWithWindow@ViewManagerInterop@.c)
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1802CF5CC (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 *     ?LockExclusive@ObjectWithSrwLock@@IEAA?AVCAutoSRWExclusiveLock@@XZ @ 0x1802D1008 (-LockExclusive@ObjectWithSrwLock@@IEAA-AVCAutoSRWExclusiveLock@@XZ.c)
 *     ?RemoveFromChain@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAXXZ @ 0x1802D2AC4 (-RemoveFromChain@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_c7420165d44daad070912691c1ea598e_::operator()(ModalExperienceDialog **a1)
{
  ModalExperienceDialog *v1; // rsi
  ModalExperienceDialog *v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // eax
  int v7; // r14d
  int v8; // eax
  unsigned int v9; // eax
  struct IUnknown *v10; // rbx
  int v11; // eax
  struct IUnknown *v12; // rcx
  int v13; // eax
  _BYTE v14[8]; // [rsp+20h] [rbp-40h] BYREF
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow *v15; // [rsp+28h] [rbp-38h] BYREF
  ModalExperienceDialog *v16; // [rsp+30h] [rbp-30h]
  char v17; // [rsp+38h] [rbp-28h]
  _BYTE v18[4]; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v19; // [rsp+44h] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v1 = *a1;
  v2 = v1;
  v16 = *a1;
  v17 = 1;
  v3 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)v1 + 31) + 48LL))(*((_QWORD *)v1 + 31), v14);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCA0,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
    ModalExperienceDialog::DismissExperience(v1);
    return v4;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)v1 + 31) + 72LL))(*((_QWORD *)v1 + 31), v18);
  v4 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCA3,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
    ModalExperienceDialog::DismissExperience(v1);
    return v4;
  }
  ObjectWithSrwLock::LockExclusive((char *)v1 + *(int *)(*((_QWORD *)v1 + 2) + 4LL) + 16, &v15);
  if ( (*((_BYTE *)v1 + 268) & 8) == 0 || (v2 = v16, *((_DWORD *)v1 + 59)) )
  {
    if ( v14[0] )
      *((_DWORD *)v1 + 67) &= ~2u;
    else
      *((_DWORD *)v1 + 67) |= 2u;
    v8 = *((_DWORD *)v1 + 67);
    if ( v19 )
      v9 = v8 & 0xFFFFFFFB;
    else
      v9 = v8 | 4;
    *((_DWORD *)v1 + 67) = v9;
    v7 = v9 == 0;
  }
  else
  {
    v7 = 2;
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v15);
  if ( v7 == 2 )
  {
    ModalExperienceDialog::DismissExperience(v2);
  }
  else
  {
    v10 = 0LL;
    v15 = 0LL;
    if ( v7 == 1 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
      v11 = ModalExperienceDialog::ComputeNewTargetOwner(v1, v19, &v15);
      v4 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xCCC,
          (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v11);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
        ModalExperienceDialog::DismissExperience(v2);
        return v4;
      }
      v10 = (struct IUnknown *)v15;
    }
    v12 = (struct IUnknown *)*((_QWORD *)v1 + 30);
    if ( (v12 || v10) && !(unsigned int)SHIsSameObject(v12, v10) )
    {
      if ( *((_QWORD *)v1 + 30) )
      {
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow>::operator=(
          (char *)v1 + 240,
          &v15);
        Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::RemoveFromChain(v1);
      }
      if ( v10 )
      {
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow>::operator=(
          (char *)v1 + 240,
          &v15);
        v13 = Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::AppendToChainLink(v1, v10);
        v4 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xCE4,
            (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v13);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
          ModalExperienceDialog::DismissExperience(v2);
          return v4;
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  }
  return 0LL;
}
