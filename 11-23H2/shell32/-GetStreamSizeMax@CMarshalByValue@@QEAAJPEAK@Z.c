/*
 * XREFs of ?GetStreamSizeMax@CMarshalByValue@@QEAAJPEAK@Z @ 0x1804E5DB4
 * Callers:
 *     ?GetMarshalSizeMax@CMarshalByValue@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x1804E5A40 (-GetMarshalSizeMax@CMarshalByValue@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMarshalByValue::GetStreamSizeMax(CMarshalByValue *this, unsigned int *a2)
{
  int v3; // ecx
  _DWORD v5[2]; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  v3 = (*(__int64 (__fastcall **)(CMarshalByValue *, _DWORD *))(*(_QWORD *)this + 96LL))(this, v5);
  if ( v3 >= 0 )
  {
    if ( v5[1] )
      return (unsigned int)-2147418113;
    else
      *a2 = v5[0];
  }
  return (unsigned int)v3;
}
