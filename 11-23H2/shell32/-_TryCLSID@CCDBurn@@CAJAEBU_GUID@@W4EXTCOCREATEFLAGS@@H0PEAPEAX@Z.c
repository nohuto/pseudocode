/*
 * XREFs of ?_TryCLSID@CCDBurn@@CAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@H0PEAPEAX@Z @ 0x18026CBF4
 * Callers:
 *     ?_FillExtensionDPA@CCDBurn@@AEAAJPEAPEAU_PSP@@IPEAI@Z @ 0x180265990 (-_FillExtensionDPA@CCDBurn@@AEAAJPEAPEAU_PSP@@IPEAI@Z.c)
 *     ?_TryKey@CCDBurn@@CAJPEBGHAEBU_GUID@@PEAPEAX@Z @ 0x18026CCE4 (-_TryKey@CCDBurn@@CAJPEBGHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800991A4 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CCDBurn::_TryCLSID(struct _GUID *a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v5; // ebx
  LPVOID v7; // [rsp+40h] [rbp-28h] BYREF
  int v8; // [rsp+48h] [rbp-20h] BYREF

  *a5 = 0LL;
  v5 = _SHCoCreateInstance(a1, 0LL, 0x17u, 1, 2u, &GUID_2271dcca_74fc_4414_8fb7_c56b05ace2d7, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)v7 + 24LL))(v7, &v8);
    if ( v5 >= 0 )
    {
      if ( v8 )
        v5 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, _QWORD *))v7)(
               v7,
               &GUID_c02ea696_86cc_491e_9b23_74394a0444a8,
               a5);
      else
        v5 = -2147467263;
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
