/*
 * XREFs of sub_1800DEEC4 @ 0x1800DEEC4
 * Callers:
 *     TestReport @ 0x180078C80 (TestReport.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DEEC4(__int64 a1)
{
  int v1; // r9d
  unsigned int v2; // r8d
  int v3; // eax
  char *v4; // rcx
  char v5; // al

  v1 = *(unsigned __int8 *)(a1 + 40);
  v2 = 16777619
     * ((*(_DWORD *)(a1 + 36) >> 10) & 1 ^ (16777619
                                          * (*(unsigned __int16 *)(a1 + 42) ^ (16777619
                                                                             * (v1 ^ (16777619
                                                                                    * (*(_DWORD *)a1 ^ 0x811C9DC5)))))));
  if ( (_BYTE)v1 == 3 )
  {
    v3 = *(_DWORD *)(a1 + 80);
    if ( v3 < 0 )
    {
      v4 = *(char **)(a1 + 88);
      v2 = 16777619 * (v2 ^ v3);
      if ( v4 )
      {
        while ( 1 )
        {
          v5 = *v4;
          if ( !*v4 )
            break;
          ++v4;
          v2 = 16777619 * (v2 ^ v5);
        }
      }
    }
  }
  return v2;
}
