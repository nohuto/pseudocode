/*
 * XREFs of ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z
 * Callers:
 *     ?_FindEntryByPidl@CTravelLog@@IEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCTravelEntry@@@Z
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z
 *     ?DeleteUrlEntry@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z
 *     ?DPAPidlCompare@@YAHPEBX0_J@Z
 *     ?EqualsViewIDList@CDefView@@UEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     IDListsDifferOnlyByFilterOrStack
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

_BOOL8 __fastcall ILIsHiddenEqual(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // edi
  _UNKNOWN **v4; // rbx
  BOOL v8; // r9d

  v3 = 0;
  v4 = &off_1806E3D78;
  v8 = 1;
  do
  {
    if ( !v8 )
    {
      break;
    }
    if ( (a3 & (_DWORD)v4[1]) != 0 )
    {
      v8 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))*v4)(a1, a2, *((unsigned int *)v4 - 2)) == 0;
    }
    ++v3;
    v4 += 3;
  }
  while ( v3 < 9 );
  return v8;
}
