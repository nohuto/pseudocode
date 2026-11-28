/*
 * XREFs of ??4?$CAutoCleanupBase@PEAUHINSTANCE__@@@RAII@@UEAAXPEAUHINSTANCE__@@@Z @ 0x1800EF9F0
 * Callers:
 *     ??4CAutoFreeLibrary@RAII@@UEAAXPEAUHINSTANCE__@@@Z @ 0x1800EFA30 (--4CAutoFreeLibrary@RAII@@UEAAXPEAUHINSTANCE__@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall RAII::CAutoCleanupBase<HINSTANCE__ *>::operator=(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 96LL))(a1);
  a1[1] = a2;
  return result;
}
