/*
 * XREFs of ??1CLowDiskSpaceUI@@AEAA@XZ @ 0x1802C5150
 * Callers:
 *     ?Release@CLowDiskSpaceUI@@UEAAKXZ @ 0x1802CD130 (-Release@CLowDiskSpaceUI@@UEAAKXZ.c)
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
