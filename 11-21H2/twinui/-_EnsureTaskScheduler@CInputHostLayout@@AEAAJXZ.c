/*
 * XREFs of ?_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ @ 0x1800A6C64
 * Callers:
 *     ?_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnknown@@@Z @ 0x1800A6BA0 (-_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnkno.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z @ 0x1800A6D74 (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x180294A9C (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CInputHostLayout::_EnsureTaskScheduler(RTL_SRWLOCK *this, unsigned int a2, unsigned int a3)
{
  int v3; // edi
  int v5; // eax
  unsigned int v6; // edx
  shell::TaskScheduler *v7; // rbx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rdi
  shell::TaskScheduler *v10; // rax
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  shell::TaskScheduler *v13; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  if ( !this[25].Ptr )
  {
    v13 = 0LL;
    v5 = shell::TaskScheduler::CreateInstance(&CInputHostLayout::TOID_IHM_SENDWINDOWNOTIFICATION, a2, a3, &v13);
    v7 = v13;
    v3 = v5;
    if ( v5 >= 0 )
    {
      v12 = 0LL;
      v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)v13 + 2);
      v9 = **v8;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
      v3 = v9(v8, &GUID_a8272e00_a569_40d2_9dac_b7756fa092c4, &v12);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 24LL))(v12, 3LL);
        if ( v3 >= 0 )
        {
          AcquireSRWLockExclusive(this + 24);
          if ( !this[25].Ptr )
          {
            v10 = v7;
            v7 = 0LL;
            this[25].Ptr = v10;
          }
          ReleaseSRWLockExclusive(this + 24);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
    }
    if ( v7 )
      shell::TaskScheduler::`scalar deleting destructor'(v7, v6);
  }
  return (unsigned int)v3;
}
