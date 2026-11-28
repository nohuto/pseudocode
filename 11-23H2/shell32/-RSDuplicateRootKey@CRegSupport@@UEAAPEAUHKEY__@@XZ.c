/*
 * XREFs of ?RSDuplicateRootKey@CRegSupport@@UEAAPEAUHKEY__@@XZ @ 0x1805466E0
 * Callers:
 *     ?GetRegKey@CMtPtRemote@@UEAAPEAUHKEY__@@XZ @ 0x1805B1570 (-GetRegKey@CMtPtRemote@@UEAAPEAUHKEY__@@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_RegCreateKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGKK@Z @ 0x180546C3C (-_RegCreateKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGKK@Z.c)
 */

HKEY __fastcall CRegSupport::RSDuplicateRootKey(CRegSupport *this)
{
  unsigned int v1; // ebx
  unsigned int v3; // edi
  const unsigned __int16 *v4; // rax
  _BYTE v6[528]; // [rsp+20h] [rbp-228h] BYREF

  v1 = *((_DWORD *)this + 6);
  v3 = *((_DWORD *)this + 10);
  v4 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(CRegSupport *, _BYTE *, __int64))(*(_QWORD *)this + 104LL))(
                                   this,
                                   v6,
                                   260LL);
  return CRegSupport::_RegCreateKeyExHelper(*((HKEY *)this + 4), v4, v3, v1);
}
