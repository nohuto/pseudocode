/*
 * XREFs of EtwpTraceCachedStack
 * Callers:
 *     EtwpDereferenceStackEntry
 *     EtwpStackRundown
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 */

__int64 __fastcall EtwpTraceCachedStack(int a1, int a2, __int16 a3, __int64 a4)
{
  unsigned __int16 v4; // r10
  int v7; // edx
  __int64 v8; // rcx
  int v9; // eax
  __int64 *v11; // [rsp+30h] [rbp-B8h] BYREF
  int v12; // [rsp+38h] [rbp-B0h]
  _DWORD v13[33]; // [rsp+3Ch] [rbp-ACh]
  __int64 v14; // [rsp+108h] [rbp+20h] BYREF

  v14 = a4;
  v13[0] = 0;
  v11 = &v14;
  v4 = 1;
  v12 = 8;
  do
  {
    v7 = 32;
    if ( *(_DWORD *)(a4 + 32) < 0x20u )
    {
      v7 = *(_DWORD *)(a4 + 32);
    }
    v8 = 2LL * v4++;
    v13[2 * v8] = 0;
    (&v11)[v8] = (__int64 *)(a4 + 40);
    v13[2 * v8 - 1] = 8 * v7;
    a4 = *(_QWORD *)(a4 + 16);
  }
  while ( a4 );
  v9 = 4195842;
  if ( a3 == 6180 )
  {
    v9 = 4194306;
  }
  return EtwpLogKernelEvent((unsigned int)&v11, a1, a2, v4, a3, v9);
}
