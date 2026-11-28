/*
 * XREFs of ?GetSerialNumber@CMtPtRemote@@UEAAJPEAK@Z @ 0x1805B15B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ @ 0x1805B245C (-_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ.c)
 */

__int64 __fastcall CMtPtRemote::GetSerialNumber(CMtPtRemote *this, unsigned int *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rax

  v4 = -2147467259;
  if ( (unsigned int)CMtPtRemote::_UpdateGFAAndGVIInfo(this) )
  {
    v5 = *((_QWORD *)this + 72);
    if ( *(_DWORD *)(v5 + 144) )
    {
      v4 = 0;
      *a2 = *(_DWORD *)(v5 + 72);
    }
  }
  return v4;
}
