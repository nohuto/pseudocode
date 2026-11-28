/*
 * XREFs of ?_DeleteItem@@YAXPEAXPEBG@Z @ 0x18033FABC
 * Callers:
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z @ 0x18033DE44 (-OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800CA228 (_GetProcFromComCtl32.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     DelMRUString @ 0x18068B74C (DelMRUString.c)
 */

void __fastcall _DeleteItem(void *a1, const unsigned __int16 *a2)
{
  __int64 (__fastcall *v2)(void *, const unsigned __int16 *, _QWORD); // rax
  int v5; // eax

  v2 = (__int64 (__fastcall *)(void *, const unsigned __int16 *, _QWORD))qword_180824DB0;
  if ( qword_180824DB0 == -1 )
  {
    GetProcFromComCtl32(&qword_180824DB0, (const CHAR *)0x192);
    v2 = (__int64 (__fastcall *)(void *, const unsigned __int16 *, _QWORD))qword_180824DB0;
  }
  if ( v2 )
  {
    v5 = v2(a1, a2, 0LL);
    if ( v5 >= 0 )
      DelMRUString(a1, (unsigned int)v5);
  }
}
