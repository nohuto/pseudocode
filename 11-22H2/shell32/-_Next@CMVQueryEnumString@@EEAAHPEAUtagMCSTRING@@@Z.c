/*
 * XREFs of ?_Next@CMVQueryEnumString@@EEAAHPEAUtagMCSTRING@@@Z @ 0x180421570
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureEnumerator@CMVQueryEnumString@@AEAAJXZ @ 0x18041F2B8 (-_EnsureEnumerator@CMVQueryEnumString@@AEAAJXZ.c)
 *     ?_GetValueFromFilterCondition@CMVQueryEnumString@@AEAAJPEAUIFilterCondition@@PEAPEAG@Z @ 0x180420880 (-_GetValueFromFilterCondition@CMVQueryEnumString@@AEAAJPEAUIFilterCondition@@PEAPEAG@Z.c)
 */

__int64 __fastcall CMVQueryEnumString::_Next(CMVQueryEnumString *this, unsigned __int16 **a2)
{
  unsigned int v4; // ebx
  int v5; // edi
  int v6; // ebp
  struct IFilterCondition *v8; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v10[8]; // [rsp+40h] [rbp-28h] BYREF

  v4 = 0;
  v5 = CMVQueryEnumString::_EnsureEnumerator(this);
  if ( v5 >= 0 )
  {
    v6 = 0;
    do
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, LPVOID *, _BYTE *))(**((_QWORD **)this + 6) + 24LL))(
             *((_QWORD *)this + 6),
             1LL,
             &pv,
             v10);
      if ( v5 )
        break;
      if ( (*(int (__fastcall **)(_QWORD, LPVOID, _QWORD, GUID *, struct IFilterCondition **))(**((_QWORD **)this + 5)
                                                                                             + 40LL))(
             *((_QWORD *)this + 5),
             pv,
             0LL,
             &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
             &v8) >= 0 )
      {
        if ( (int)CMVQueryEnumString::_GetValueFromFilterCondition((const GUID *)this, v8, a2) >= 0 )
        {
          *((_DWORD *)a2 + 2) = 0;
          v6 = v5 + 1;
        }
        (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v8 + 16LL))(v8);
      }
      CoTaskMemFree(pv);
    }
    while ( !v6 );
  }
  LOBYTE(v4) = v5 == 0;
  return v4;
}
