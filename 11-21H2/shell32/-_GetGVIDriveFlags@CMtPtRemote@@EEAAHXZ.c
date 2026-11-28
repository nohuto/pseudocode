/*
 * XREFs of ?_GetGVIDriveFlags@CMtPtRemote@@EEAAHXZ @ 0x180519ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ @ 0x18051A5C4 (-_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ.c)
 */

__int64 __fastcall CMtPtRemote::_GetGVIDriveFlags(CMtPtRemote *this)
{
  unsigned int v2; // ebx
  _DWORD *v3; // rax

  v2 = 0;
  if ( (unsigned int)CMtPtRemote::_UpdateGFAAndGVIInfo(this) )
  {
    v3 = (_DWORD *)*((_QWORD *)this + 72);
    if ( v3[36] )
    {
      v2 = ((v3[20] & 0x10) << 9) | 0x20;
      if ( v3[19] <= 0xCu )
        v2 = (v3[20] & 0x10) << 9;
      if ( (v3[20] & 8) != 0 )
        v2 |= 0x800u;
    }
  }
  return v2;
}
