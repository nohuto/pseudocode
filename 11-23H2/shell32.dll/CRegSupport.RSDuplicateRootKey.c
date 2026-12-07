/*
 * XREFs of ?RSDuplicateRootKey@CRegSupport@@UEAAPEAUHKEY__@@XZ
 * Callers:
 *     ?GetRegKey@CMtPtRemote@@UEAAPEAUHKEY__@@XZ
 * Callees:
 *     ?_RegCreateKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGKK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

HKEY __fastcall CRegSupport::RSDuplicateRootKey(CRegSupport *this)
{
  DWORD v1; // ebx
  REGSAM v3; // edi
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
