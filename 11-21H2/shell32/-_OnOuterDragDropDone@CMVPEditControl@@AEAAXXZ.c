/*
 * XREFs of ?_OnOuterDragDropDone@CMVPEditControl@@AEAAXXZ @ 0x1803A133C
 * Callers:
 *     ?_OnOuterNotify@CMVPEditControl@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x1803A1488 (-_OnOuterNotify@CMVPEditControl@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CMVPToken@@UEAAKXZ @ 0x18039CFB0 (-Release@CMVPToken@@UEAAKXZ.c)
 *     ?_GetTokenSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18039F4AC (-_GetTokenSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 */

void __fastcall CMVPEditControl::_OnOuterDragDropDone(CMVPEditControl *this)
{
  char v1; // al
  __int64 v3; // rbx
  LONG cpMin; // edi
  LONG cpMax; // r14d
  __int64 v6; // rcx
  struct _charrange v7; // [rsp+38h] [rbp-21h] BYREF
  _DWORD v8[6]; // [rsp+40h] [rbp-19h] BYREF
  __int64 v9; // [rsp+58h] [rbp-1h]

  v1 = *((_BYTE *)this + 704);
  if ( (v1 & 2) == 0 )
  {
    v3 = *((_QWORD *)this + 56);
    *((_BYTE *)this + 704) = v1 | 2;
    CMVPEditControl::_GetTokenSelRange((HWND *)this, &v7);
    cpMin = v7.cpMin;
    cpMax = v7.cpMax;
    if ( v3 != v7 && v7.cpMin < v7.cpMax )
    {
      do
      {
        memset_0(v8, 0, 0x48uLL);
        v6 = *((_QWORD *)this + 49);
        v8[0] = 72;
        if ( (*(int (__fastcall **)(__int64, _QWORD, _DWORD *, __int64))(*(_QWORD *)v6 + 48LL))(
               v6,
               (unsigned int)cpMin,
               v8,
               1LL) >= 0 )
        {
          if ( (**(int (__fastcall ***)(__int64, GUID *, struct _charrange *))v9)(
                 v9,
                 &GUID_0437398f_f6d6_4749_b798_9a0838eb72c3,
                 &v7) >= 0 )
          {
            *(_DWORD *)(*(_QWORD *)&v7 + 44LL) = 1;
            CMVPToken::Release(*(CMVPToken **)&v7);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        ++cpMin;
      }
      while ( cpMin < cpMax );
    }
    *((_BYTE *)this + 704) &= ~2u;
  }
}
