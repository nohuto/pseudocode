/*
 * XREFs of FindLFNorSFN_U @ 0x18003DAD0
 * Callers:
 *     GetLongPathNameW @ 0x18003CCA0 (GetLongPathNameW.c)
 *     GetShortPathNameW @ 0x18003D590 (GetShortPathNameW.c)
 * Callees:
 *     IsShortName_U @ 0x18003DC1C (IsShortName_U.c)
 */

_BOOL8 __fastcall FindLFNorSFN_U(__int16 *a1, __int16 **a2, __int16 **a3, int a4)
{
  BOOL v8; // ecx
  __int16 v9; // ax
  __int16 v10; // r8
  __int16 *i; // rdi
  __int16 v12; // ax
  __int64 v13; // rax
  int v14; // eax
  int v16; // edx
  __int64 v17; // rcx
  int v18; // r8d

  v8 = 0;
  while ( *a1 )
  {
    v9 = *a1;
    do
    {
      if ( v9 != 92 )
      {
        v10 = v9;
        if ( v9 != 47 )
          break;
      }
      v10 = *++a1;
      v9 = *a1;
    }
    while ( *a1 );
    if ( !v10 )
      break;
    for ( i = a1 + 1; ; ++i )
    {
      v12 = *i;
      if ( !*i || v12 == 92 || v12 == 47 )
        break;
    }
    v13 = i - a1;
    if ( a4 )
    {
      v14 = IsShortName_U(a1, (unsigned int)v13);
      v8 = v14 == 0;
      if ( !v14 )
        goto LABEL_16;
    }
    else
    {
      if ( (_DWORD)v13 && (int)v13 <= 12 && v10 != 46 )
      {
        v16 = 0;
        v17 = 0LL;
        if ( (int)v13 > 0 )
        {
          v18 = v13 - 1;
          do
          {
            if ( a1[v17] == 46 )
            {
              if ( v16 || v18 > 3 )
                goto LABEL_32;
              v16 = 1;
            }
            if ( v17 >= 8 && !v16 )
              goto LABEL_32;
            --v18;
            ++v17;
          }
          while ( v17 < (int)v13 );
        }
        v8 = 1;
LABEL_16:
        if ( a2 && a3 )
        {
          *a2 = a1;
          *a3 = i;
        }
        return v8;
      }
LABEL_32:
      v8 = 0;
    }
    if ( !*i )
      return v8;
    a1 = i + 1;
  }
  return v8;
}
