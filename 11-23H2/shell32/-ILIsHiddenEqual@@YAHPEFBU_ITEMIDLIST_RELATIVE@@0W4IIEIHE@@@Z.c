/*
 * XREFs of ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x18005BED4
 * Callers:
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x18002AEB8 (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 *     ?DPAPidlCompare@@YAHPEBX0_J@Z @ 0x1801C0B30 (-DPAPidlCompare@@YAHPEBX0_J@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803333A0 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?EqualsViewIDList@CDefView@@UEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18036BF90 (-EqualsViewIDList@CDefView@@UEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     IDListsDifferOnlyByFilterOrStack @ 0x180385D0C (IDListsDifferOnlyByFilterOrStack.c)
 *     ?DeleteUrlEntry@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z @ 0x180480770 (-DeleteUrlEntry@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z.c)
 *     ?_FindEntryByPidl@CTravelLog@@IEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCTravelEntry@@@Z @ 0x180481DD8 (-_FindEntryByPidl@CTravelLog@@IEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCTravelEntry@@.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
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
      break;
    if ( (a3 & (_DWORD)v4[1]) != 0 )
      v8 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))*v4)(a1, a2, *((unsigned int *)v4 - 2)) == 0;
    ++v3;
    v4 += 3;
  }
  while ( v3 < 9 );
  return v8;
}
