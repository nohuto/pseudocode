/*
 * XREFs of ?Release@CDrvSizeThreadData@@QEAAJXZ
 * Callers:
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?DrvSizeThreadProc@@YAKPEAX@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?Release@CDriveProps@@QEAAKXZ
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
    {
      CDriveProps::Release(v3);
    }
    operator delete(this);
  }
  return v2;
}
