/*
 * XREFs of ?OnViewDestroyed@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18022C6D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSharePickerExperienceManager::OnViewDestroyed(
        CSharePickerExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  _BYTE *v2; // rax

  if ( *((_QWORD *)this + 72) < 0x10uLL )
    v2 = (char *)this + 552;
  else
    v2 = (_BYTE *)*((_QWORD *)this + 69);
  *((_QWORD *)this + 71) = 0LL;
  *v2 = 0;
  return 0LL;
}
