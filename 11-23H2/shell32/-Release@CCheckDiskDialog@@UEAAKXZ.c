/*
 * XREFs of ?Release@CCheckDiskDialog@@UEAAKXZ @ 0x1802AA6F0
 * Callers:
 *     ?CreateInstance@CCheckDiskDialog@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A7BE4 (-CreateInstance@CCheckDiskDialog@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_TaskDialogCallback@CCheckDiskDialog@@AEAAJPEAUHWND__@@I_K_J2@Z @ 0x1802AD168 (-_TaskDialogCallback@CCheckDiskDialog@@AEAAJPEAUHWND__@@I_K_J2@Z.c)
 *     ?s_ThreadProc@CCheckDiskDialog@@CAKPEAX@Z @ 0x1802AD650 (-s_ThreadProc@CCheckDiskDialog@@CAKPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CCheckDiskDialog@@AEAA@XZ @ 0x1802A73B4 (--1CCheckDiskDialog@@AEAA@XZ.c)
 */

__int64 __fastcall CCheckDiskDialog::Release(CCheckDiskDialog *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CCheckDiskDialog::~CCheckDiskDialog((LPVOID *)this);
    operator delete(this);
  }
  return v2;
}
