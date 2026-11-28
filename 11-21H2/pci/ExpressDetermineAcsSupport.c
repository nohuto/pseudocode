/*
 * XREFs of ExpressDetermineAcsSupport @ 0x1C005C16C
 * Callers:
 *     ExpressProcessNewPort @ 0x1C005BF6C (ExpressProcessNewPort.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpressDetermineAcsSupport(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // r8d
  __int16 v3; // ax
  __int64 v4; // rcx

  v1 = *(_DWORD *)a1;
  v2 = 1;
  v3 = *(_WORD *)(a1 + 274);
  if ( *(int *)a1 < 0 )
    return v2;
  if ( v1 <= 1 )
    goto LABEL_5;
  switch ( v1 )
  {
    case 4:
      if ( (v3 & 3) != 3 || (v3 & 0xC) == 4 )
      {
        return (unsigned int)(*(_BYTE *)(*(_QWORD *)(a1 + 8) + 1872LL) != 0) + 1;
      }
      else
      {
        v2 = (*(_BYTE *)(*(_QWORD *)(a1 + 8) + 1872LL) != 0) + 1;
        if ( (v3 & 0x10) != 0 )
          return (v3 & 0x80 | 0x100u) >> 7;
      }
      return v2;
    case 9:
LABEL_5:
      v4 = *(_QWORD *)(a1 + 8);
      if ( (v3 & 4) == 0 )
        return 3;
      v2 = *(_BYTE *)(v4 + 1872) != 0 ? 3 : 1;
      if ( (v3 & 8) != 0 )
        return 3;
      break;
    case 5:
      return 3;
    default:
      if ( v1 == 6 && (v3 & 0x5F) == 0x5F )
      {
        v2 = 2;
        if ( (v3 & 0x80u) != 0 )
          return 3;
      }
      break;
  }
  return v2;
}
