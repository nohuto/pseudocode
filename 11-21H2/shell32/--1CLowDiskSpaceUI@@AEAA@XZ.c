/*
 * XREFs of ??1CLowDiskSpaceUI@@AEAA@XZ @ 0x1800DA834
 * Callers:
 *     ?Release@CLowDiskSpaceUI@@UEAAKXZ @ 0x1800DA7F0 (-Release@CLowDiskSpaceUI@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CLowDiskSpaceUI::~CLowDiskSpaceUI(CLowDiskSpaceUI *this)
{
  void *v1; // rcx

  *(_QWORD *)this = &CLowDiskSpaceUI::`vftable';
  v1 = (void *)*((_QWORD *)this + 3);
  if ( v1 )
    CloseHandle(v1);
}
