/*
 * XREFs of ??9?$CAutoCleanupBase@PEAUHINSTANCE__@@@RAII@@UEBA_NAEBQEAUHINSTANCE__@@@Z @ 0x1800EFAA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

bool __fastcall RAII::CAutoCleanupBase<HINSTANCE__ *>::operator!=(__int64 a1)
{
  return (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a1 + 56LL))(a1) == 0;
}
