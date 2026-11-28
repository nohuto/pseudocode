/*
 * XREFs of _tlgCreate1Sz_wchar_t @ 0x1800652B4
 * Callers:
 *     CreateProcessInternalW @ 0x1800450D0 (CreateProcessInternalW.c)
 *     BaseCopyStream @ 0x18004FFF4 (BaseCopyStream.c)
 *     RegisterApplicationRestart @ 0x1800647C0 (RegisterApplicationRestart.c)
 *     KSetIsUnlockSettingEnabled @ 0x180164FFC (KSetIsUnlockSettingEnabled.c)
 * Callees:
 *     <none>
 */

void __fastcall tlgCreate1Sz_wchar_t(__int64 a1, const WCHAR *a2)
{
  __int64 v2; // rax
  int v3; // r8d

  if ( a2 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( a2[v2] );
    v3 = 2 * v2 + 2;
  }
  else
  {
    a2 = &pszBase;
    v3 = 2;
  }
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = v3;
  *(_DWORD *)(a1 + 12) = 0;
}
