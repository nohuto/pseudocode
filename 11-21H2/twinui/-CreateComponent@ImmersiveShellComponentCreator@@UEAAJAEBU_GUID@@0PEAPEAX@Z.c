/*
 * XREFs of ?CreateComponent@ImmersiveShellComponentCreator@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006C9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084ABC (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x180084B98 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ImmersiveShellComponentCreator::CreateComponent(
        ImmersiveShellComponentCreator *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v7; // r14
  __int64 *v8; // rbx
  unsigned __int64 v9; // rax
  __int64 v10; // rdi
  _QWORD *v11; // rdx
  __int64 v12; // rcx
  int v13; // ebx
  RTL_SRWLOCK *v14; // rbx
  void *v15; // rcx
  PVOID v16; // rbx
  int v17; // eax
  PVOID v18; // rcx
  RTL_SRWLOCK *v20; // rbx
  void *v21; // rcx
  int v22; // [rsp+30h] [rbp-20h] BYREF
  PVOID v23; // [rsp+38h] [rbp-18h] BYREF
  PVOID Ptr; // [rsp+40h] [rbp-10h] BYREF
  RTL_SRWLOCK *v25; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v7 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create(this);
  v23 = 0LL;
  v8 = (__int64 *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7) + 8);
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 40LL))(v7);
  if ( (unsigned __int64)v8 >= v9 )
  {
LABEL_26:
    v13 = -2147221231;
  }
  else
  {
    while ( 1 )
    {
      v10 = *v8;
      if ( *v8 )
      {
        v11 = *(_QWORD **)(v10 + 8);
        v12 = *v11 - *(_QWORD *)&a2->Data1;
        if ( *v11 == *(_QWORD *)&a2->Data1 )
          v12 = v11[1] - *(_QWORD *)a2->Data4;
        if ( !v12 )
          break;
      }
      if ( (unsigned __int64)++v8 >= v9 )
        goto LABEL_26;
    }
    v22 = 1;
    v23 = 0LL;
    Ptr = 0LL;
    if ( !**(_QWORD **)(v10 + 24) )
    {
LABEL_9:
      v13 = (*(__int64 (__fastcall **)(int *, __int64, GUID *, PVOID *))v10)(
              &v22,
              v10,
              &GUID_00000001_0000_0000_c000_000000000046,
              &Ptr);
      if ( v13 < 0 )
        goto LABEL_16;
      if ( (v22 & 4) == 0 )
      {
        v14 = (RTL_SRWLOCK *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 56LL))(v7);
        AcquireSRWLockExclusive(v14);
        v25 = v14;
        v15 = **(void ***)(v10 + 24);
        if ( v15 )
        {
          v16 = DecodePointer(v15);
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)v16 + 8LL))(v16);
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v25);
          if ( v16 )
          {
            (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
            (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
            goto LABEL_15;
          }
        }
        else
        {
          **(_QWORD **)(v10 + 24) = EncodePointer(Ptr);
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v25);
        }
      }
      v16 = Ptr;
LABEL_15:
      v23 = v16;
      v13 = 0;
      goto LABEL_16;
    }
    v20 = (RTL_SRWLOCK *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 56LL))(v7);
    AcquireSRWLockShared(v20);
    v25 = v20;
    v21 = **(void ***)(v10 + 24);
    if ( !v21 )
    {
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&v25);
      goto LABEL_9;
    }
    Ptr = DecodePointer(v21);
    v13 = (**(__int64 (__fastcall ***)(PVOID, GUID *, PVOID *))Ptr)(
            Ptr,
            &GUID_00000001_0000_0000_c000_000000000046,
            &v23);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&v25);
  }
LABEL_16:
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\immersiveshellcomponentcreator.h",
      (const char *)(unsigned int)v13);
  }
  else
  {
    v17 = (*(__int64 (__fastcall **)(PVOID, _QWORD, const struct _GUID *, void **))(*(_QWORD *)v23 + 24LL))(
            v23,
            0LL,
            a3,
            a4);
    v13 = v17;
    if ( v17 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\immersiveshellcomponentcreator.h",
        (const char *)(unsigned int)v17);
    else
      v13 = 0;
  }
  v18 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return (unsigned int)v13;
}
