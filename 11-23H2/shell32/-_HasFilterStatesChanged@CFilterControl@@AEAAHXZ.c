/*
 * XREFs of ?_HasFilterStatesChanged@CFilterControl@@AEAAHXZ @ 0x18028A9CC
 * Callers:
 *     ?OnDestroy@CFilterControl@@UEAAJXZ @ 0x180289030 (-OnDestroy@CFilterControl@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilterControl::_HasFilterStatesChanged(CFilterControl *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  unsigned int v4; // edi
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v7; // [rsp+38h] [rbp-20h] BYREF
  int v8; // [rsp+3Ch] [rbp-1Ch] BYREF
  int v9; // [rsp+40h] [rbp-18h] BYREF

  v2 = 0;
  v3 = *((_QWORD *)this + 17);
  if ( v3 )
  {
    v4 = 0;
    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 24LL))(v3, &v7) >= 0 )
    {
      while ( !v2
           && v4 < v7
           && (*(int (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 17) + 32LL))(
                *((_QWORD *)this + 17),
                v4,
                &GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab,
                &v6) >= 0 )
      {
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 40LL))(v6, &v9);
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 48LL))(v6, &v8);
        LOBYTE(v2) = v9 != v8;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        ++v4;
      }
    }
  }
  return v2;
}
