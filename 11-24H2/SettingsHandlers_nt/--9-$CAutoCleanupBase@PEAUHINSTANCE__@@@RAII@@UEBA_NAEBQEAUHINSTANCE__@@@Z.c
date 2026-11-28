/*
 * XREFs of ??9?$CAutoCleanupBase@PEAUHINSTANCE__@@@RAII@@UEBA_NAEBQEAUHINSTANCE__@@@Z @ 0x18014E4D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall RAII::CAutoCleanupBase<HINSTANCE__ *>::operator!=(__int64 a1)
{
  return (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a1 + 56LL))(a1) == 0;
}
