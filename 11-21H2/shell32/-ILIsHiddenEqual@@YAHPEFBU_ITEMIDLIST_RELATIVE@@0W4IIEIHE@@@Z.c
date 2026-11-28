/*
 * XREFs of ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x1800E0B6C
 * Callers:
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x1800BC1F4 (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 *     ?EqualsViewIDList@CDefView@@UEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180225690 (-EqualsViewIDList@CDefView@@UEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     IDListsDifferOnlyByFilterOrStack @ 0x180246580 (IDListsDifferOnlyByFilterOrStack.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802E0F5C (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?DPAPidlCompare@@YAHPEBX0_J@Z @ 0x1803AAB60 (-DPAPidlCompare@@YAHPEBX0_J@Z.c)
 *     ?DeleteUrlEntry@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z @ 0x1803FB9D0 (-DeleteUrlEntry@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z.c)
 *     ?_FindEntryByPidl@CTravelLog@@IEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCTravelEntry@@@Z @ 0x1803FD21C (-_FindEntryByPidl@CTravelLog@@IEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCTravelEntry@@.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall ILIsHiddenEqual(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // edi
  _UNKNOWN **v4; // rbx
  BOOL v8; // r9d

  v3 = 0;
  v4 = &off_180631868;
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
