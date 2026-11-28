/*
 * XREFs of ?CreateComponent@ImmersiveShellComponentCreator@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180026BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F81C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x18006F728 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007017C (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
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
  __int64 v17; // rcx
  RTL_SRWLOCK *v19; // rbx
  void *v20; // rcx
  __int64 v21; // rdx
  int v22; // [rsp+20h] [rbp-30h]
  int v23; // [rsp+30h] [rbp-20h] BYREF
  PVOID v24; // [rsp+38h] [rbp-18h] BYREF
  PVOID Ptr; // [rsp+40h] [rbp-10h] BYREF
  RTL_SRWLOCK *v26; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v7 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create(this);
  v24 = 0LL;
  v8 = (__int64 *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7) + 8);
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 40LL))(v7);
  if ( (unsigned __int64)v8 >= v9 )
  {
LABEL_25:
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
        goto LABEL_25;
    }
    v23 = 1;
    v24 = 0LL;
    Ptr = 0LL;
    if ( !**(_QWORD **)(v10 + 24) )
    {
LABEL_9:
      v13 = (*(__int64 (__fastcall **)(int *, __int64, GUID *, PVOID *))v10)(
              &v23,
              v10,
              &GUID_00000001_0000_0000_c000_000000000046,
              &Ptr);
      if ( v13 < 0 )
        goto LABEL_16;
      if ( (v23 & 4) == 0 )
      {
        v14 = (RTL_SRWLOCK *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 56LL))(v7);
        AcquireSRWLockExclusive(v14);
        v26 = v14;
        v15 = **(void ***)(v10 + 24);
        if ( v15 )
        {
          v16 = DecodePointer(v15);
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)v16 + 8LL))(v16);
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v26);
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
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v26);
        }
      }
      v16 = Ptr;
LABEL_15:
      v24 = v16;
      v13 = 0;
      goto LABEL_16;
    }
    v19 = (RTL_SRWLOCK *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 56LL))(v7);
    AcquireSRWLockShared(v19);
    v26 = v19;
    v20 = **(void ***)(v10 + 24);
    if ( !v20 )
    {
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&v26);
      goto LABEL_9;
    }
    Ptr = DecodePointer(v20);
    v13 = (**(__int64 (__fastcall ***)(PVOID, GUID *, __int64 *))Ptr)(
            Ptr,
            &GUID_00000001_0000_0000_c000_000000000046,
            (__int64 *)&v24);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&v26);
  }
LABEL_16:
  if ( v13 < 0 )
  {
    v21 = 18LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\immersiveshellcomponentcreator.h",
      (const char *)(unsigned int)v13,
      v22);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    return (unsigned int)v13;
  }
  v13 = (*(__int64 (__fastcall **)(PVOID, _QWORD, const struct _GUID *, void **))(*(_QWORD *)v24 + 24LL))(
          v24,
          0LL,
          a3,
          a4);
  if ( v13 < 0 )
  {
    v21 = 19LL;
    goto LABEL_28;
  }
  v17 = (__int64)v24;
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return 0LL;
}
