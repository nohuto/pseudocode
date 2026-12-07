/*
 * XREFs of DmrValidateDeviceScope
 * Callers:
 *     HalpIvtProcessDrhdEntry
 * Callees:
 *     DmrCheckPathMatch
 *     DmrGetNextDrhdDeviceScope
 *     DmrGetNextRemappingStructure
 */

__int64 __fastcall DmrValidateDeviceScope(unsigned __int64 a1, unsigned __int64 a2)
{
  unsigned int v2; // ebx
  unsigned __int8 v5; // r15
  __int64 j; // rdx
  unsigned __int64 NextRemappingStructure; // rax
  unsigned __int64 v8; // rdi
  unsigned __int64 i; // rdx
  _BYTE *NextDrhdDeviceScope; // rax
  unsigned __int64 k; // rdx
  char *v13; // rbp
  unsigned __int64 m; // rdx
  char *v15; // rax
  char *v16; // r14

  v2 = 0;
  if ( *(_WORD *)a2 )
  {
    return (unsigned int)-1073741823;
  }
  else
  {
    v5 = *(_BYTE *)(a2 + 4);
    if ( (v5 & 1) != 0 )
    {
      for ( i = 0LL; ; i = (unsigned __int64)NextDrhdDeviceScope )
      {
        NextDrhdDeviceScope = (_BYTE *)DmrGetNextDrhdDeviceScope(a2, i);
        if ( !NextDrhdDeviceScope )
        {
          break;
        }
        if ( (unsigned __int8)(*NextDrhdDeviceScope - 1) <= 1u )
        {
          return (unsigned int)-1073741823;
        }
      }
    }
    for ( j = 0LL; ; j = v8 )
    {
      NextRemappingStructure = DmrGetNextRemappingStructure(a1, j);
      v8 = NextRemappingStructure;
      if ( !NextRemappingStructure )
      {
        break;
      }
      if ( !*(_WORD *)NextRemappingStructure
        && NextRemappingStructure != a2
        && *(_WORD *)(NextRemappingStructure + 6) == *(_WORD *)(a2 + 6) )
      {
        if ( (v5 & *(_BYTE *)(NextRemappingStructure + 4) & 1) != 0 )
        {
          return (unsigned int)-1073741823;
        }
        for ( k = 0LL; ; k = (unsigned __int64)v13 )
        {
          v13 = (char *)DmrGetNextDrhdDeviceScope(a2, k);
          if ( !v13 )
          {
            break;
          }
          for ( m = 0LL; ; m = (unsigned __int64)v16 )
          {
            v15 = (char *)DmrGetNextDrhdDeviceScope(v8, m);
            v16 = v15;
            if ( !v15 )
            {
              break;
            }
            if ( DmrCheckPathMatch(v13, v15) )
            {
              return (unsigned int)-1073741823;
            }
          }
        }
      }
    }
  }
  return v2;
}
