/*
 * XREFs of ?GenerateConstrainedGuid@@YAJPEAU_GUID@@K@Z @ 0x1400564DC
 * Callers:
 *     ?GetActivityId@@YAJAEAU_GUID@@AEAH@Z @ 0x140056568 (-GetActivityId@@YAJAEAU_GUID@@AEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GenerateConstrainedGuid(GUID *pguid)
{
  __int16 v2; // di
  HRESULT Guid; // ecx
  unsigned int v4; // eax
  GUID *v5; // rdx

  v2 = 0;
  if ( pguid )
  {
    while ( 1 )
    {
      Guid = CoCreateGuid(pguid);
      if ( Guid < 0 )
        break;
      if ( HIBYTE(pguid->Data1) && HIBYTE(pguid->Data1) != 244 )
      {
        HIWORD(pguid->Data1) = 0;
        v4 = 0;
        pguid->Data1 |= 0xF4800000;
        v5 = pguid;
        do
        {
          v2 ^= LOWORD(v5->Data1);
          ++v4;
          v5 = (GUID *)((char *)v5 + 2);
        }
        while ( v4 < 6 );
        *((_WORD *)&pguid->Data1 + (int)v4) = ~v2;
        *(_WORD *)&pguid->Data4[6] = 0;
        return (unsigned int)Guid;
      }
    }
  }
  else
  {
    return (unsigned int)-2147467261;
  }
  return (unsigned int)Guid;
}
