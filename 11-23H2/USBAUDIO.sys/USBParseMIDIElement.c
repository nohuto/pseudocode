/*
 * XREFs of USBParseMIDIElement
 * Callers:
 *     <none>
 * Callees:
 *     BusApiBuildMIDIFunctionUnit
 *     Feature_1719921979__private_IsEnabledDeviceUsage
 *     USBParseGetUnitString
 */

__int64 __fastcall USBParseMIDIElement(__int64 a1, __int64 a2, unsigned __int8 *a3)
{
  unsigned int v6; // eax
  __int64 v7; // r10
  __int64 v8; // r8
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rcx
  unsigned int v11; // ebx
  int v12; // ebp
  unsigned __int64 v13; // r9
  int IsEnabledDeviceUsage; // eax
  __int64 v15; // rdx
  int v16; // r8d
  int UnitString; // esi
  int v18; // r15d
  int *Pool2; // rax
  __int64 v20; // r8
  __int64 v21; // r9
  int *v22; // r14
  unsigned int v23; // ecx
  __int64 v24; // rdx
  const WCHAR *v26; // [rsp+70h] [rbp+8h] BYREF

  v6 = *a3;
  if ( (unsigned __int8)v6 < 5u )
  {
    return 3221225858LL;
  }
  v8 = a3[4];
  if ( v6 < (unsigned __int64)(2 * v8 + 5) )
  {
    return 3221225858LL;
  }
  v9 = (unsigned __int64)&a3[2 * v8 + 5];
  v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL) + 40LL);
  v10 = v7 + *(unsigned __int16 *)(v7 + 2);
  if ( v9 > v10 )
  {
    return 3221225858LL;
  }
  v11 = 0;
  v26 = 0LL;
  v12 = 0;
  if ( v6 < (unsigned __int64)(2 * v8 + 9) )
  {
    return 3221225858LL;
  }
  v13 = *(unsigned __int8 *)(v9 + 3) + 2 * (v8 + 5);
  if ( v6 < v13 || (unsigned __int64)&a3[v13] > v10 )
  {
    return 3221225858LL;
  }
  IsEnabledDeviceUsage = Feature_1719921979__private_IsEnabledDeviceUsage();
  LODWORD(v15) = *(unsigned __int8 *)(v9 + 3);
  if ( IsEnabledDeviceUsage )
  {
    while ( (_DWORD)v15 )
    {
      v15 = (unsigned int)(v15 - 1);
      v12 = *(unsigned __int8 *)(v15 + v9 + 4) | (v12 << 8);
    }
  }
  else
  {
    v16 = *(unsigned __int8 *)(v9 + 3);
    if ( *(_BYTE *)(v9 + 3) )
    {
      do
      {
        v12 = *(unsigned __int8 *)((unsigned int)(v16 * v15 - 1) + v9 + 4) | (v12 << 8);
        --v16;
      }
      while ( v16 );
    }
  }
  UnitString = USBParseGetUnitString(a1, a3, &v26);
  if ( UnitString >= 0 )
  {
    UnitString = -1073741670;
    v18 = *(unsigned __int8 *)(a2 + 2) << 8;
    Pool2 = (int *)ExAllocatePool2(POOL_FLAG_PAGED, 4LL * a3[4], 'AbxE');
    v22 = Pool2;
    if ( Pool2 )
    {
      LOBYTE(v23) = a3[4];
      if ( (_BYTE)v23 )
      {
        do
        {
          v24 = v11++;
          Pool2[v24] = v18 | a3[2 * v24 + 5];
          v23 = a3[4];
        }
        while ( v11 < v23 );
      }
      UnitString = BusApiBuildMIDIFunctionUnit(
                     a1,
                     v18 | (unsigned int)a3[3],
                     v20,
                     v21,
                     (unsigned __int8)v23,
                     Pool2,
                     v26,
                     v12);
      ExFreePool(v22);
    }
  }
  return (unsigned int)UnitString;
}
