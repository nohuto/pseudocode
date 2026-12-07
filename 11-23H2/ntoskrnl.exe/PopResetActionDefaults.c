/*
 * XREFs of PopResetActionDefaults
 * Callers:
 *     PoInitSystem
 *     PopExecutePowerAction
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     <none>
 */

void PopResetActionDefaults()
{
  dword_140C3D12C = 1;
  dword_140C3D120 = 0;
  dword_140C3D128 = 0;
  byte_140C3D11D = 0;
  if ( (PopAction & 2) == 0 )
  {
    LOBYTE(PopAction) = 0;
    byte_140C3D102 = 0;
    qword_140C3D104 = 0LL;
    dword_140C3D110 = 0;
    byte_140C3D11C = 0;
    dword_140C3D114 = 16;
    dword_140C3D10C = 268435459;
  }
}
