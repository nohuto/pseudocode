/*
 * XREFs of ?IsSlow@CMtPtRemote@@UEAAHXZ @ 0x180519980
 * Callers:
 *     <none>
 * Callees:
 *     ?_CalcPathSpeed@CMtPtRemote@@AEAAXXZ @ 0x180519B1C (-_CalcPathSpeed@CMtPtRemote@@AEAAXXZ.c)
 */

__int64 __fastcall CMtPtRemote::IsSlow(CMtPtRemote *this)
{
  unsigned int v2; // edi
  int v3; // ecx

  v2 = 0;
  v3 = *((_DWORD *)this + 149);
  if ( !v3 )
  {
    CMtPtRemote::_CalcPathSpeed(this);
    v3 = *((_DWORD *)this + 149);
  }
  LOBYTE(v2) = (unsigned int)(v3 - 1) <= 0x18F;
  return v2;
}
