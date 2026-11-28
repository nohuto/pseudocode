/*
 * XREFs of ?CreateDefaultTaskScheduler@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180328710
 * Callers:
 *     ?QueryService@CPickerController@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18032B8A0 (-QueryService@CPickerController@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateDefaultTaskScheduler(const struct _GUID *a1, void **a2)
{
  HRESULT v3; // ebx
  const struct _GUID *v5; // [rsp+40h] [rbp+8h] BYREF
  void *v6; // [rsp+48h] [rbp+10h] BYREF

  v5 = a1;
  *a2 = 0LL;
  v3 = SHCoCreateInstance(0LL, &CLSID_ShellTaskScheduler, 0LL, &GUID_a8272e00_a569_40d2_9dac_b7756fa092c4, &v6);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v6 + 24LL))(v6, 5LL);
    if ( v3 >= 0 )
    {
      v3 = (**(__int64 (__fastcall ***)(void *, GUID *, const struct _GUID **))v6)(
             v6,
             &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             &v5);
      if ( v3 >= 0 )
      {
        (*(void (__fastcall **)(const struct _GUID *, __int64, __int64))(*(_QWORD *)&v5->Data1 + 48LL))(
          v5,
          1LL,
          60000LL);
        v3 = (**(__int64 (__fastcall ***)(const struct _GUID *, GUID *, void **))&v5->Data1)(
               v5,
               &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
               a2);
        (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&v5->Data1 + 16LL))(v5);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v3;
}
