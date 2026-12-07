/*
 * XREFs of EQoSCompareUrlPolicyPriority
 * Callers:
 *     EQoSpPolicyAddUrlPolicyToScratchTable
 * Callees:
 *     EQoSCompareProfilePriorities
 *     EQoSPrefixLengthFromAddrInfo
 */

__int64 __fastcall EQoSCompareUrlPolicyPriority(__int64 a1, __int64 a2, _WORD *a3)
{
  __int16 v3; // r9
  unsigned int v4; // ecx
  __int16 v5; // r10
  unsigned int v8; // edx
  unsigned __int16 v9; // ax
  unsigned __int16 v10; // ax
  __int64 v11; // r11
  unsigned int v12; // eax
  unsigned int v13; // r9d
  __int64 v14; // r11

  v3 = a3[8];
  v4 = 1;
  v5 = *(_WORD *)(a2 + 16);
  if ( (v5 & 1) != 0 )
  {
    if ( (v3 & 1) == 0 )
    {
      return 0LL;
    }
  }
  else if ( (v3 & 1) != 0 )
  {
    return 2LL;
  }
  if ( (v5 & 0xE) != 0 )
  {
    if ( (v5 & 4) != 0 )
    {
      v8 = 2;
    }
    else
    {
      v8 = 4 - ((v5 & 2) != 0);
    }
  }
  else
  {
    v8 = 1;
  }
  if ( (v3 & 0xE) != 0 )
  {
    if ( (v3 & 4) != 0 )
    {
      v4 = 2;
    }
    else
    {
      v4 = 4 - ((v3 & 2) != 0);
    }
  }
  if ( v8 < v4 )
  {
    return 0LL;
  }
  if ( v8 <= v4 )
  {
    if ( (((unsigned __int8)v3 | (unsigned __int8)v5) & 6) != 0 )
    {
      goto LABEL_19;
    }
    v9 = *(_WORD *)(a2 + 20);
    if ( v9 > a3[10] )
    {
      return 0LL;
    }
    if ( v9 >= a3[10] )
    {
LABEL_19:
      if ( (v5 & 0x10) == 0 && (v3 & 0x10) != 0 )
      {
        return 0LL;
      }
      if ( (v5 & 0x10) == 0 || (v3 & 0x10) != 0 )
      {
        v10 = *(_WORD *)(a2 + 22);
        if ( v10 > a3[11] )
        {
          return 0LL;
        }
        if ( v10 >= a3[11] )
        {
          if ( (v5 & 0x20) == 0 && (v3 & 0x20) != 0 )
          {
            return 0LL;
          }
          if ( (v5 & 0x20) == 0 || (v3 & 0x20) != 0 )
          {
            EQoSPrefixLengthFromAddrInfo(a2 + 56);
            v12 = EQoSPrefixLengthFromAddrInfo(v11 + 56);
            if ( v13 > v12 )
            {
              return 0LL;
            }
            if ( v13 >= v12 )
            {
              return EQoSCompareProfilePriorities(*(_QWORD *)(a2 + 88), *(_QWORD *)(v14 + 88));
            }
          }
        }
      }
    }
  }
  return 2LL;
}
