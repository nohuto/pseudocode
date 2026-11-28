/*
 * XREFs of ?Release@CDrvSizeThreadData@@QEAAJXZ @ 0x18031FC00
 * Callers:
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180169E00 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?DrvSizeThreadProc@@YAKPEAX@Z @ 0x18031E7D0 (-DrvSizeThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ?Release@CDriveProps@@QEAAKXZ @ 0x18031FB80 (-Release@CDriveProps@@QEAAKXZ.c)
 */

__int64 __fastcall CDrvSizeThreadData::Release(CDrvSizeThreadData *this)
{
  unsigned __int32 v2; // edi
  CDriveProps *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v2 && this )
  {
    v3 = (CDriveProps *)*((_QWORD *)this + 4);
    if ( v3 )
      CDriveProps::Release(v3);
    operator delete(this);
  }
  return v2;
}
