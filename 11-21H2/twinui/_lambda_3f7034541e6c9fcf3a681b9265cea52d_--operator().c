/*
 * XREFs of _lambda_3f7034541e6c9fcf3a681b9265cea52d_::operator() @ 0x1800A8000
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3f7034541e6c9fcf3a681b9265cea52d___::Run @ 0x1800A7FF0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3f7034541e6c9fcf3a681b9265cea52d___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_3f7034541e6c9fcf3a681b9265cea52d_::operator()(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v1; // rax
  PVOID Ptr; // rdi
  int (__fastcall *v4)(PVOID, __int64 *); // rbx
  __int64 v5; // rbx
  int (__fastcall *v6)(__int64, __int64 *); // rdi
  RTL_SRWLOCK *v7; // rbx
  RTL_SRWLOCK *v8; // rax
  RTL_SRWLOCK *v10; // rbx
  RTL_SRWLOCK *v11; // rax
  __int64 v12[3]; // [rsp+20h] [rbp-18h] BYREF
  RTL_SRWLOCK *v13; // [rsp+60h] [rbp+28h] BYREF
  int v14; // [rsp+68h] [rbp+30h] BYREF
  int v15; // [rsp+70h] [rbp+38h] BYREF
  __int64 v16; // [rsp+78h] [rbp+40h] BYREF

  v1 = *a1;
  v12[0] = 0LL;
  Ptr = v1[37].Ptr;
  v4 = *(int (__fastcall **)(PVOID, __int64 *))(*(_QWORD *)Ptr + 56LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v12);
  if ( v4(Ptr, v12) >= 0 )
  {
    v5 = v12[0];
    if ( v12[0] )
    {
      v16 = 0LL;
      v6 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12[0] + 72LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
      if ( v6(v5, &v16) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 48LL))(v16, &v15) >= 0 )
          BYTE4((*a1)[35].Ptr) = (unsigned int)(v15 - 2) <= 1;
        if ( (*(int (__fastcall **)(__int64, RTL_SRWLOCK **))(*(_QWORD *)v16 + 56LL))(v16, &v13) >= 0 )
          BYTE5((*a1)[35].Ptr) = (_BYTE)v13 != 0;
      }
      v14 = 0;
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v12[0] + 56LL))(v12[0], &v14) >= 0 )
      {
        v7 = *a1 + 80;
        AcquireSRWLockExclusive(v7);
        v8 = *a1;
        v13 = v7;
        LOBYTE(v8[81].Ptr) = v14 != 3;
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v13);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
    }
    else
    {
      v10 = *a1 + 80;
      AcquireSRWLockExclusive(v10);
      v11 = *a1;
      v13 = v10;
      LOBYTE(v11[81].Ptr) = 1;
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v13);
    }
  }
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v12);
}
