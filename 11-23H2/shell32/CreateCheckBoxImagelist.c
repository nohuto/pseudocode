/*
 * XREFs of CreateCheckBoxImagelist @ 0x18068B5C4
 * Callers:
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1800D7CF0 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ @ 0x1803E46C8 (-_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800CA228 (_GetProcFromComCtl32.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall CreateCheckBoxImagelist(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4))(_QWORD, const WCHAR *, __int64, _QWORD)
{
  __int64 (__fastcall *result)(_QWORD, const WCHAR *, __int64, _QWORD); // rax

  result = (__int64 (__fastcall *)(_QWORD, const WCHAR *, __int64, _QWORD))qword_180824D70;
  if ( qword_180824D70 == -1 )
  {
    GetProcFromComCtl32(&qword_180824D70, (const CHAR *)0x12);
    result = (__int64 (__fastcall *)(_QWORD, const WCHAR *, __int64, _QWORD))qword_180824D70;
  }
  if ( result )
    return (__int64 (__fastcall *)(_QWORD, const WCHAR *, __int64, _QWORD))result(0LL, L"Button", 3LL, a4);
  return result;
}
