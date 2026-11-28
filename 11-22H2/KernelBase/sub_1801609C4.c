/*
 * XREFs of sub_1801609C4 @ 0x1801609C4
 * Callers:
 *     PackageFullNameFromIdA_0 @ 0x18016158C (PackageFullNameFromIdA_0.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1801609C4(unsigned int a1, unsigned int a2, unsigned int *a3, _BYTE *a4)
{
  unsigned int v4; // r10d
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  const char *v10; // rax
  unsigned int v11; // edx

  v4 = a2;
  if ( a1 > 0xFFFF )
    return 0;
  if ( a1 )
  {
    v5 = a1 - 5;
    if ( v5 )
    {
      v6 = v5 - 4;
      if ( v6 )
      {
        v7 = v6 - 2;
        if ( v7 )
        {
          v8 = v7 - 1;
          if ( v8 )
          {
            v9 = v8 - 2;
            if ( v9 )
            {
              if ( v9 != 65521 )
                return 0;
              v10 = "unknown";
            }
            else
            {
              v10 = "x86a64";
            }
          }
          else
          {
            v10 = "arm64";
          }
        }
        else
        {
          v10 = "neutral";
        }
      }
      else
      {
        v10 = "x64";
      }
    }
    else
    {
      v10 = "arm";
    }
  }
  else
  {
    v10 = "x86";
  }
  if ( a2 >= 7 )
    v4 = 7;
  v11 = 0;
  if ( !*v10 )
  {
LABEL_21:
    *a3 = v11;
    return 1;
  }
  while ( v11 < v4 )
  {
    ++v11;
    *a4++ = *v10++;
    if ( !*v10 )
      goto LABEL_21;
  }
  return 0;
}
