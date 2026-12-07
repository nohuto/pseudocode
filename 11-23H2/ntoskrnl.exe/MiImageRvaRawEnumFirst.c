/*
 * XREFs of MiImageRvaRawEnumFirst
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     MiImageGetRawRvaState
 */

__int64 __fastcall MiImageRvaRawEnumFirst(_DWORD *a1, _DWORD *a2)
{
  unsigned int v2; // ebx
  unsigned int *v3; // rsi
  unsigned int i; // ebp
  __int64 (__fastcall *v7)(_DWORD *, unsigned int *, unsigned int *); // rax
  __int64 result; // rax
  unsigned int v9; // eax

  v2 = 0;
  v3 = a1 + 38;
  for ( i = 0; i < a1[36]; v3 += 10 )
  {
    v7 = (__int64 (__fastcall *)(_DWORD *, unsigned int *, unsigned int *))*((_QWORD *)v3 + 1);
    if ( v7 )
    {
      v9 = v7(a1, v3 + 6, v3 + 1);
      *v3 = v9;
      if ( v9 )
      {
        if ( v2 )
        {
          if ( v2 >= v9 )
          {
            v2 = v9;
          }
        }
        else
        {
          v2 = v9;
        }
      }
    }
    ++i;
  }
  if ( a2 && v2 )
  {
    *a2 = MiImageGetRawRvaState(a1, v2);
  }
  result = v2;
  a1[78] = v2;
  return result;
}
