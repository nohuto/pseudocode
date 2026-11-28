/*
 * XREFs of ?Write@?$VariableUnsigned@_K$02@bond@@SAXAEAI_K@Z @ 0x1800D11A4
 * Callers:
 *     ??$Field@_J@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEB_J@Z @ 0x1800C57D8 (--$Field@_J@-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMe.c)
 * Callees:
 *     <none>
 */

void __fastcall bond::VariableUnsigned<unsigned __int64,3>::Write(_DWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rdx
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  int v7; // eax

  if ( a2 )
  {
    v2 = a2 >> 7;
    if ( v2 )
    {
      v3 = v2 >> 7;
      if ( v3 )
      {
        v4 = v3 >> 7;
        if ( v4 )
        {
          v5 = v4 >> 7;
          if ( v5 )
          {
            v6 = v5 >> 7;
            if ( v6 )
              v7 = 10 - (v6 < 0x80);
            else
              v7 = 8;
            *a1 += v7;
          }
          else
          {
            *a1 += 7;
          }
        }
        else
        {
          *a1 += 6;
        }
      }
      else
      {
        *a1 += 5;
      }
    }
    else
    {
      *a1 += 4;
    }
  }
  else
  {
    *a1 += 3;
  }
}
