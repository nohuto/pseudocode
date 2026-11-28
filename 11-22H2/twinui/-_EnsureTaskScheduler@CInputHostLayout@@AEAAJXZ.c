/*
 * XREFs of ?_EnsureTaskScheduler@CInputHostLayout@@AEAAJXZ @ 0x1802ACD58
 * Callers:
 *     ?_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnknown@@@Z @ 0x1802AD3D4 (-_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnkno.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x18010EC50 (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z @ 0x1802AC62C (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z.c)
 */

__int64 __fastcall CInputHostLayout::_EnsureTaskScheduler(RTL_SRWLOCK *this, __int64 a2, __int64 a3)
{
  int v3; // edi
  int v5; // eax
  shell::TaskScheduler *v6; // rbx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rdi
  shell::TaskScheduler *v9; // rax
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF
  shell::TaskScheduler *v12; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  if ( !this[25].Ptr )
  {
    v12 = 0LL;
    v5 = shell::TaskScheduler::CreateInstance(&CInputHostLayout::TOID_IHM_SENDWINDOWNOTIFICATION, a2, a3, &v12);
    v6 = v12;
    v3 = v5;
    if ( v5 >= 0 )
    {
      v11 = 0LL;
      v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)v12 + 2);
      v8 = **v7;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
      v3 = v8(v7, &GUID_a8272e00_a569_40d2_9dac_b7756fa092c4, &v11);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 24LL))(v11, 3LL);
        if ( v3 >= 0 )
        {
          AcquireSRWLockExclusive(this + 24);
          if ( !this[25].Ptr )
          {
            v9 = v6;
            v6 = 0LL;
            this[25].Ptr = v9;
          }
          ReleaseSRWLockExclusive(this + 24);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
    }
    if ( v6 )
      shell::TaskScheduler::`scalar deleting destructor'(v6);
  }
  return (unsigned int)v3;
}
