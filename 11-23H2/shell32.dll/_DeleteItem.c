/*
 * XREFs of ?_DeleteItem@@YAXPEAXPEBG@Z
 * Callers:
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_xfg_dispatch_icall_nop
 *     DelMRUString
 */

void __fastcall _DeleteItem(__int64 a1, const unsigned __int16 *a2)
{
  __int64 (__fastcall *v2)(__int64, const unsigned __int16 *, _QWORD); // rax
  signed int v5; // eax

  v2 = (__int64 (__fastcall *)(__int64, const unsigned __int16 *, _QWORD))qword_180824DB0;
  if ( qword_180824DB0 == -1 )
  {
    GetProcFromComCtl32(&qword_180824DB0, (const CHAR *)0x192);
    v2 = (__int64 (__fastcall *)(__int64, const unsigned __int16 *, _QWORD))qword_180824DB0;
  }
  if ( v2 )
  {
    v5 = v2(a1, a2, 0LL);
    if ( v5 >= 0 )
    {
      DelMRUString(a1, v5);
    }
  }
}
