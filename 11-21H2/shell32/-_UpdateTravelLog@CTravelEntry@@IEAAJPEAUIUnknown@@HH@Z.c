/*
 * XREFs of ?_UpdateTravelLog@CTravelEntry@@IEAAJPEAUIUnknown@@HH@Z @ 0x1803FDAC0
 * Callers:
 *     ?_InvokeExternal@CTravelEntry@@IEAAJPEAUIUnknown@@@Z @ 0x1803FD4E4 (-_InvokeExternal@CTravelEntry@@IEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CTravelEntry::_UpdateTravelLog(CTravelEntry *this, struct IUnknown *a2)
{
  unsigned int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h] BYREF

  v3 = -2147467259;
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
         &v7) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 32LL))(v7, &v6) >= 0 )
    {
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v6)(v6, &GUID_0a46d8e2_2072_4aed_8509_badb844e51f6, &v5) >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *, _QWORD, _QWORD))(*(_QWORD *)v5 + 72LL))(
               v5,
               a2,
               0LL,
               0LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v3;
}
