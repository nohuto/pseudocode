/*
 * XREFs of ?Release@CLowDiskSpaceUI@@UEAAKXZ @ 0x1802CD2D0
 * Callers:
 *     ?CheckDiskSpaceThreadProc@@YAKPEAX@Z @ 0x1801A5570 (-CheckDiskSpaceThreadProc@@YAKPEAX@Z.c)
 *     ?CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ @ 0x1802C65C0 (-CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ.c)
 *     ?s_ThreadProc@CLowDiskSpaceUI@@CAKPEAX@Z @ 0x1802D33C0 (-s_ThreadProc@CLowDiskSpaceUI@@CAKPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CLowDiskSpaceUI@@AEAA@XZ @ 0x1802C52F0 (--1CLowDiskSpaceUI@@AEAA@XZ.c)
 */

__int64 __fastcall CLowDiskSpaceUI::Release(CLowDiskSpaceUI *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CLowDiskSpaceUI::~CLowDiskSpaceUI(this);
    operator delete(this);
  }
  return v2;
}
