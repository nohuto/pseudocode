/*
 * XREFs of SymCryptRsakeyCreateAllObjects
 * Callers:
 *     SymCryptRsakeySetValue
 * Callees:
 *     SymCryptIntCreate
 *     SymCryptModElementCreate
 *     SymCryptModulusCreate
 *     SymCryptSizeofIntFromDigits
 *     SymCryptSizeofModElementFromModulus
 *     SymCryptSizeofModulusFromDigits
 */

__int64 __fastcall SymCryptRsakeyCreateAllObjects(_DWORD *a1)
{
  unsigned int v1; // eax
  __int64 v2; // rbp
  unsigned int i; // r14d
  int v5; // ebx
  unsigned int v6; // eax
  unsigned int v7; // r14d
  __int64 v8; // rdi
  __int64 v9; // rbx
  unsigned int v10; // eax
  __int64 v11; // rax
  unsigned int v12; // eax
  unsigned int j; // r14d
  int v14; // ebx
  unsigned int v15; // eax
  __int64 result; // rax
  int v17; // ebx
  unsigned int v18; // eax

  v1 = a1[6];
  v2 = 0LL;
  for ( i = 0; i < v1; v1 = a1[6] )
  {
    v5 = a1[i + 9];
    v6 = SymCryptSizeofModulusFromDigits(v5);
    *(_QWORD *)&a1[2 * i + 30] = SymCryptModulusCreate(*(_DWORD **)&a1[2 * i + 14], v6, v5);
    ++i;
  }
  v7 = 0;
  if ( v1 )
  {
    do
    {
      v8 = v7;
      v9 = *(_QWORD *)&a1[2 * v7 + 30];
      v10 = SymCryptSizeofModElementFromModulus(v9);
      v11 = SymCryptModElementCreate(*(_QWORD *)&a1[2 * v7++ + 18], v10, v9);
      *(_QWORD *)&a1[2 * v8 + 34] = v11;
    }
    while ( v7 < a1[6] );
  }
  v12 = a1[5];
  for ( j = 0; j < v12; v12 = a1[5] )
  {
    v14 = a1[4];
    v15 = SymCryptSizeofIntFromDigits(v14);
    *(_QWORD *)&a1[2 * j + 38] = SymCryptIntCreate(*(_DWORD **)&a1[2 * j + 22], v15, v14);
    ++j;
  }
  result = a1[6] * v12;
  if ( (_DWORD)result )
  {
    do
    {
      v17 = a1[v2 + 9];
      v18 = SymCryptSizeofIntFromDigits(v17);
      *(_QWORD *)&a1[2 * v2 + 40] = SymCryptIntCreate(*(_DWORD **)&a1[2 * v2 + 24], v18, v17);
      v2 = (unsigned int)(v2 + 1);
      result = (unsigned int)(a1[6] * a1[5]);
    }
    while ( (unsigned int)v2 < (unsigned int)result );
  }
  return result;
}
