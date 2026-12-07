/*
 * XREFs of ?IsInMachineOOBEOrLogonUI@@YA_NXZ
 * Callers:
 *     ?TurnOn@SystemSettings@@SAJAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@IPEAXH@Z
 * Callees:
 *     ?IsLogonUI@@YA_NXZ
 */

char IsInMachineOOBEOrLogonUI(void)
{
  char v0; // bl
  HANDLE v1; // rax

  v0 = IsLogonUI();
  if ( !v0 )
  {
    v1 = OpenMutexW(0x100000u, 0, L"Global\\Windows.Machine.OOBE");
    if ( v1 )
    {
      v0 = 1;
      CloseHandle(v1);
    }
  }
  return v0;
}
