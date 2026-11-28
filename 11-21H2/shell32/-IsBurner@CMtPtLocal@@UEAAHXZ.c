/*
 * XREFs of ?IsBurner@CMtPtLocal@@UEAAHXZ @ 0x1803C2400
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMtPtLocal::IsBurner(CMtPtLocal *this)
{
  unsigned int v1; // ebx
  int v3; // [rsp+20h] [rbp-18h] BYREF
  _BYTE v4[4]; // [rsp+24h] [rbp-14h] BYREF

  v1 = 0;
  if ( (*(int (__fastcall **)(CMtPtLocal *, int *, _BYTE *))(*(_QWORD *)this + 256LL))(this, &v3, v4) >= 0 )
    return v3 & 0x60F3E6;
  return v1;
}
