/*
 * XREFs of RtlpGetLengthWithoutLastPathElement
 * Callers:
 *     RtlGetLengthWithoutLastFullDosOrNtPathElement
 * Callees:
 *     RtlpDetermineDosPathNameType4
 */

__int64 __fastcall RtlpGetLengthWithoutLastPathElement(__int64 a1, __int64 a2, const UNICODE_STRING *a3, int *a4)
{
  __int64 result; // rax
  int v7; // ebx
  wchar_t *Buffer; // r8
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // r9d
  wchar_t v12; // dx
  __int64 v13; // rcx
  int v14; // eax
  int v15; // [rsp+38h] [rbp+10h] BYREF
  int v16; // [rsp+40h] [rbp+18h] BYREF

  result = 0LL;
  v15 = 0;
  v16 = 0;
  if ( a4 )
  {
    *a4 = 0;
  }
  if ( !a3 || (_DWORD)a1 || !a4 )
  {
    return 3221225485LL;
  }
  v7 = a3->Length >> 1;
  if ( !v7 )
  {
    return result;
  }
  result = RtlpDetermineDosPathNameType4(a1, a3, &v15, &v16);
  if ( (int)result < 0 )
  {
    return result;
  }
  if ( ((1 << v15) & 0xD6) == 0 || (v16 & 0x200) != 0 )
  {
    return 3221225485LL;
  }
  Buffer = a3->Buffer;
  do
  {
    v9 = (unsigned int)(v7 - 1);
    if ( Buffer[v9] != 47 && Buffer[v9] != 92 )
    {
      break;
    }
    --v7;
  }
  while ( (_DWORD)v9 );
  if ( v7 )
  {
    do
    {
      v10 = (unsigned int)(v7 - 1);
      v11 = v7;
      v12 = Buffer[v10];
      if ( v12 == 47 )
      {
        goto LABEL_20;
      }
      if ( v12 == 92 )
      {
        break;
      }
      --v7;
    }
    while ( (_DWORD)v10 );
    v7 = v10;
    if ( v12 == 92 )
    {
      v7 = v11;
    }
    if ( v7 )
    {
      do
      {
LABEL_20:
        v13 = (unsigned int)(v7 - 1);
        if ( Buffer[v13] != 92 && Buffer[v13] != 47 )
        {
          break;
        }
        --v7;
      }
      while ( (_DWORD)v13 );
    }
  }
  v14 = v7 + 1;
  if ( !v7 )
  {
    v14 = 0;
  }
  *a4 = v14;
  return 0LL;
}
