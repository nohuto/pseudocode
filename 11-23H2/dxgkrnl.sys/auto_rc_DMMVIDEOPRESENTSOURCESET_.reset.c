/*
 * XREFs of ?reset@?$auto_rc@VDMMVIDEOPRESENTSOURCESET@@@@QEAAXPEAVDMMVIDEOPRESENTSOURCESET@@@Z
 * Callers:
 *     ??0VIDPN_MGR@@QEAA@QEAVADAPTER_DISPLAY@@@Z
 *     ??1VIDPN_MGR@@UEAA@XZ
 * Callees:
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 */

__int64 __fastcall auto_rc<DMMVIDEOPRESENTSOURCESET>::reset(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 && a2 != v4 )
  {
    result = ReferenceCounted::Release((ReferenceCounted *)(v4 + 64));
  }
  *a1 = a2;
  return result;
}
