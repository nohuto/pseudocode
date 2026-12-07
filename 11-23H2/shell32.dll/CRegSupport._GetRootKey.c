/*
 * XREFs of ?_GetRootKey@CRegSupport@@MEAAPEAUHKEY__@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegCreateKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGKK@Z
 *     ?_RegOpenKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

HKEY __fastcall CRegSupport::_GetRootKey(CRegSupport *this, int a2)
{
  REGSAM v2; // edi
  __int64 v4; // rax
  const unsigned __int16 *v5; // rax
  const unsigned __int16 *v7; // rax
  _BYTE v8[528]; // [rsp+20h] [rbp-228h] BYREF

  v2 = *((_DWORD *)this + 10);
  v4 = *(_QWORD *)this;
  if ( a2 )
  {
    v5 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(CRegSupport *, _BYTE *, __int64))(v4 + 104))(
                                     this,
                                     v8,
                                     260LL);
    return CRegSupport::_RegCreateKeyExHelper(*((HKEY *)this + 4), v5, v2, 0);
  }
  else
  {
    v7 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(CRegSupport *, _BYTE *, __int64))(v4 + 104))(
                                     this,
                                     v8,
                                     260LL);
    return CRegSupport::_RegOpenKeyExHelper(*((HKEY *)this + 4), v7, v2);
  }
}
