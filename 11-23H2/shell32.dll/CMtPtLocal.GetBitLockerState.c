/*
 * XREFs of ?GetBitLockerState@CMtPtLocal@@UEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBitLockerDecrypting@CMtPtLocal@@QEAAHXZ
 *     ?IsBitLockerLocked@CMtPtLocal@@QEAAHXZ
 *     ?IsBitLockerPremiumSKU@CMtPtLocal@@QEAAHXZ
 *     ?IsBitLockerPreProvisioned@CMtPtLocal@@QEAAHXZ
 */

__int64 __fastcall CMtPtLocal::GetBitLockerState(CMtPtLocal *this)
{
  CMtPtLocal *v1; // rcx
  unsigned int v2; // r8d
  CMtPtLocal *v3; // rcx
  __int64 v4; // r9
  _DWORD *v5; // r10
  CMtPtLocal *v6; // rcx
  __int64 v7; // r9
  _DWORD *v8; // r10

  if ( CMtPtLocal::IsBitLockerLocked(this) )
  {
    return 6;
  }
  else if ( CMtPtLocal::IsBitLockerPreProvisioned(v1) )
  {
    return (unsigned int)CMtPtLocal::IsBitLockerPremiumSKU(v3) + 7;
  }
  else
  {
    v4 = *((_QWORD *)v3 + 72);
    v5 = (_DWORD *)(v4 + 80);
    if ( v4 )
    {
      if ( (*v5 & 0x1000) != 0 )
      {
        return 1;
      }
      if ( (*v5 & 0x408) == 0x408 )
      {
        return 5;
      }
      if ( (*(_BYTE *)v5 & 0x20) != 0 )
      {
        return 3;
      }
    }
    if ( CMtPtLocal::IsBitLockerDecrypting(v3) )
    {
      return 4;
    }
    else if ( CMtPtLocal::IsBitLockerPremiumSKU(v6) )
    {
      if ( !v7 )
      {
        return 7;
      }
      if ( (*v8 & 6) != 4 )
      {
        return 7;
      }
      v2 = 2;
      if ( (*(_BYTE *)(v7 + 76) & 1) == 0 )
      {
        return 7;
      }
    }
  }
  return v2;
}
