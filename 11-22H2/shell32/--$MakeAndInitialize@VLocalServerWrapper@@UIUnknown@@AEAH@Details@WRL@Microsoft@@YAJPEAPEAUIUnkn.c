/*
 * XREFs of ??$MakeAndInitialize@VLocalServerWrapper@@UIUnknown@@AEAH@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAH@Z @ 0x1805CB24C
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18007AAB0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??0LocalServerWrapper@@QEAA@XZ @ 0x1800D6D58 (--0LocalServerWrapper@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@LocalServerWrapper@@QEAAJH@Z @ 0x1800D6DD4 (-RuntimeClassInitialize@LocalServerWrapper@@QEAAJH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180151450 (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAX@@@@@WRL@Microsoft@@QEAA@XZ @ 0x1802AF21C (--1-$ComPtr@V-$CRefCountedObject@V-$CAutoHandle@PEAX@@@@@WRL@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<LocalServerWrapper,IUnknown,int &>(_QWORD *a1, int *a2)
{
  void *v4; // rax
  int v5; // ebx
  LocalServerWrapper *v6; // rdi
  void *v8; // [rsp+30h] [rbp+8h] BYREF
  LocalServerWrapper *v9; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v4;
  if ( v4 )
  {
    v6 = LocalServerWrapper::LocalServerWrapper((LocalServerWrapper *)v4);
    v9 = v6;
    v8 = 0LL;
    v5 = LocalServerWrapper::RuntimeClassInitialize(v6, *a2);
    if ( v5 >= 0 )
    {
      v5 = (**(__int64 (__fastcall ***)(LocalServerWrapper *, GUID *, _QWORD *))v6)(
             v6,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
      (*(void (__fastcall **)(LocalServerWrapper *))(*(_QWORD *)v6 + 16LL))(v6);
      return (unsigned int)v5;
    }
    Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<void *>>>::~ComPtr<CRefCountedObject<CAutoHandle<void *>>>(&v9);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v8);
  return (unsigned int)v5;
}
