/*
 * XREFs of ?GetType@CFileSystemDriveProps@@UEAAJPEAGH@Z @ 0x18031F4C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFileSystemDriveProps::GetType(CFileSystemDriveProps *this, unsigned __int16 *a2, unsigned int a3)
{
  *a2 = 0;
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 336LL))(*((_QWORD *)this + 3)) )
    LoadStringW(g_hinst, 0x245Cu, a2, a3);
  else
    (*(void (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD))(**((_QWORD **)this + 3) + 168LL))(
      *((_QWORD *)this + 3),
      a2,
      a3);
  return 0LL;
}
