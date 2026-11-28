/*
 * XREFs of ?OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18005A830
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180016AD4 (-UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x18005A3B0 (-QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18005B7D4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellTargetingTracker::OnApplicationViewChanged(__int64 a1, struct IUnknown *a2, int a3)
{
  __int64 v6; // rbx
  struct IUnknown *v7; // rcx
  int v8; // ebx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive *v9; // rcx
  __int64 v10; // rbx
  bool v11; // zf
  struct IUnknown *v12; // rcx
  int v13; // edx
  __int64 v14; // rax
  __int64 v15; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+28h] [rbp-18h] BYREF
  __int64 v17; // [rsp+30h] [rbp-10h] BYREF

  if ( a3 > 0 )
  {
    if ( a3 <= 2 )
    {
      v6 = a1 + 128;
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 128));
      v7 = *(struct IUnknown **)(a1 + 176);
      v17 = v6;
      if ( v7 && a2 )
      {
        if ( v7 == a2 )
          goto LABEL_24;
        v16 = 0LL;
        v15 = 0LL;
        if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v7->QueryInterface)(
               v7,
               &GUID_00000000_0000_0000_c000_000000000046,
               &v16) >= 0 )
        {
          v8 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->QueryInterface)(
                 a2,
                 &GUID_00000000_0000_0000_c000_000000000046,
                 &v15);
          if ( v8 >= 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          if ( v8 >= 0 && v16 == v15 )
          {
LABEL_24:
            v13 = *(_DWORD *)(a1 + 184);
            if ( v13 == 1 )
            {
              *(_DWORD *)(a1 + 184) = 0;
              v14 = *(_QWORD *)(a1 + 176);
              if ( v14 )
              {
                *(_QWORD *)(a1 + 176) = 0LL;
                v16 = v14;
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
              }
              ShellTargetingTracker::QueueTargetChangeNotifications((ShellTargetingTracker *)(a1 - 120));
            }
            else
            {
              ShellTargetingTracker::UpdateTarget((struct IUnknown **)(a1 - 120), v13, 0LL);
            }
          }
        }
      }
      v9 = (Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v17;
    }
    else
    {
      if ( a3 != 7 )
        return 0LL;
      v10 = a1 + 128;
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 128));
      v11 = *(_DWORD *)(a1 + 184) == 1;
      v16 = v10;
      if ( !v11 || !(unsigned int)SHIsSameObject(*(struct IUnknown **)(a1 + 176), a2) )
      {
        *(_DWORD *)(a1 + 184) = 1;
        v12 = *(struct IUnknown **)(a1 + 176);
        if ( v12 != a2 )
        {
          if ( a2 )
          {
            ((void (__fastcall *)(struct IUnknown *))a2->AddRef)(a2);
            v12 = *(struct IUnknown **)(a1 + 176);
          }
          *(_QWORD *)(a1 + 176) = a2;
          if ( v12 )
            ((void (__fastcall *)(struct IUnknown *))v12->Release)(v12);
        }
        ShellTargetingTracker::QueueTargetChangeNotifications((ShellTargetingTracker *)(a1 - 120));
      }
      v9 = (Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v16;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v9);
  }
  return 0LL;
}
