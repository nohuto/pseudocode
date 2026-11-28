/*
 * XREFs of _lambda_449761a5f5e5720e9fe9ff05d8a89831_::operator() @ 0x1800B6D98
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_449761a5f5e5720e9fe9ff05d8a89831__&_::Run @ 0x1800B7330 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_449761a5f5e5720e9fe9ff05d8a89831__-_--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18005B7D4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1802B47F0 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1802B4C48 (--4-$ComPtr@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft.c)
 *     ?AppendToChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIUnknown@@@Z @ 0x1802B57C4 (-AppendToChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIU.c)
 *     ?ComputeNewTargetOwner@ModalExperienceDialog@@AEAAJIPEAPEAUIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1802B5FDC (-ComputeNewTargetOwner@ModalExperienceDialog@@AEAAJIPEAPEAUIObjectWithWindow@ViewManagerInterop@.c)
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1802B660C (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 *     ?LockExclusive@ObjectWithSrwLock@@IEAA?AVCAutoSRWExclusiveLock@@XZ @ 0x1802B866C (-LockExclusive@ObjectWithSrwLock@@IEAA-AVCAutoSRWExclusiveLock@@XZ.c)
 *     ?RemoveFromChain@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAXXZ @ 0x1802BA0A4 (-RemoveFromChain@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall lambda_449761a5f5e5720e9fe9ff05d8a89831_::operator()(__int64 *a1)
{
  __int64 v1; // rdi
  char v2; // r14
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int v6; // esi
  int v7; // eax
  unsigned int v8; // eax
  struct IUnknown *v9; // rbx
  int v10; // eax
  __int64 v11; // rdx
  struct IUnknown *v12; // rcx
  _BYTE v14[8]; // [rsp+20h] [rbp-40h] BYREF
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow *v15; // [rsp+28h] [rbp-38h] BYREF
  ModalExperienceDialog *v16; // [rsp+30h] [rbp-30h]
  char v17; // [rsp+38h] [rbp-28h]
  _BYTE v18[4]; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v19; // [rsp+44h] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v1 = *a1;
  v16 = (ModalExperienceDialog *)v1;
  v2 = 1;
  v17 = 1;
  v3 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(v1 + 248) + 48LL))(*(_QWORD *)(v1 + 248), v14);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 3133LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_33;
  }
  v3 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(v1 + 248) + 72LL))(*(_QWORD *)(v1 + 248), v18);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 3136LL;
    goto LABEL_5;
  }
  ObjectWithSrwLock::LockExclusive(v1 + *(int *)(*(_QWORD *)(v1 + 16) + 4LL) + 16LL, &v15);
  if ( (*(_BYTE *)(v1 + 268) & 8) == 0 || (v2 = v17, *(_DWORD *)(v1 + 236)) )
  {
    if ( v14[0] )
      *(_DWORD *)(v1 + 268) &= ~2u;
    else
      *(_DWORD *)(v1 + 268) |= 2u;
    v7 = *(_DWORD *)(v1 + 268);
    if ( v19 )
      v8 = v7 & 0xFFFFFFFB;
    else
      v8 = v7 | 4;
    *(_DWORD *)(v1 + 268) = v8;
    v6 = v8 == 0;
  }
  else
  {
    v6 = 2;
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v15);
  if ( v6 == 2 )
  {
    v4 = 0;
    goto LABEL_33;
  }
  v9 = 0LL;
  v15 = 0LL;
  if ( v6 == 1 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
    v10 = ModalExperienceDialog::ComputeNewTargetOwner((ModalExperienceDialog *)v1, v19, &v15);
    v4 = v10;
    if ( v10 < 0 )
    {
      v11 = 3177LL;
      goto LABEL_30;
    }
    v9 = (struct IUnknown *)v15;
  }
  v12 = *(struct IUnknown **)(v1 + 240);
  if ( !v12 && !v9 || (unsigned int)SHIsSameObject(v12, v9) )
    goto LABEL_31;
  if ( *(_QWORD *)(v1 + 240) )
  {
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow>::operator=(
      v1 + 240,
      &v15);
    Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::RemoveFromChain(v1);
  }
  if ( !v9
    || (Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow>::operator=(
          v1 + 240,
          &v15),
        v10 = Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::AppendToChainLink(v1, v9),
        v4 = v10,
        v10 >= 0) )
  {
LABEL_31:
    v2 = 0;
    v4 = 0;
    goto LABEL_32;
  }
  v11 = 3201LL;
LABEL_30:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)v10);
LABEL_32:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
LABEL_33:
  if ( v2 )
    ModalExperienceDialog::DismissExperience(v16);
  return v4;
}
