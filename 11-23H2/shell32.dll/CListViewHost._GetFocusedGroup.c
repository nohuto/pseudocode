/*
 * XREFs of ?_GetFocusedGroup@CListViewHost@@AEAAHXZ
 * Callers:
 *     ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CListViewHost::_GetFocusedGroup(CListViewHost *this)
{
  unsigned int v1; // ebx
  bool v2; // zf
  __int64 v4; // [rsp+30h] [rbp-18h] BYREF

  v1 = -1;
  v2 = (*((_DWORD *)this + 218) & 0x200) == 0;
  v4 = -1LL;
  if ( !v2
    && (*(int (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(**((_QWORD **)this + 112) + 328LL))(
         *((_QWORD *)this + 112),
         v4,
         1LL,
         &v4) >= 0 )
  {
    return HIDWORD(v4);
  }
  return v1;
}
