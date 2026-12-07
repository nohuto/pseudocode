/*
 * XREFs of USBParseExtensionUnit
 * Callers:
 *     <none>
 * Callees:
 *     BusApiBuildExtensionFunctionUnit
 *     Feature_1719921979__private_IsEnabledDeviceUsage
 *     USBParseBuildSourceIdArray
 *     USBParseCountOutputChannelsForUnit
 *     USBParseGetChannelConfigForUnit
 *     USBParseGetUnitString
 */

__int64 __fastcall USBParseExtensionUnit(__int64 a1, unsigned __int8 *a2)
{
  unsigned int v3; // edx
  __int64 v5; // r14
  __int64 v6; // r8
  unsigned __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int8 *v9; // rdi
  int v10; // esi
  __int64 v11; // rax
  unsigned __int64 v12; // rcx
  int IsEnabledDeviceUsage; // eax
  __int64 v14; // rdx
  unsigned __int8 *v15; // rcx
  int v16; // eax
  int UnitString; // edi
  int *v18; // rbp
  int v19; // r8d
  char *v20; // rdx
  unsigned __int16 *v21; // rcx
  int v23; // [rsp+80h] [rbp+8h] BYREF
  int v24; // [rsp+88h] [rbp+10h] BYREF
  const WCHAR *v25; // [rsp+90h] [rbp+18h] BYREF

  v3 = *a2;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL);
  if ( (unsigned __int8)v3 < 7u )
  {
    return 3221225473LL;
  }
  v6 = v3;
  v7 = *(_QWORD *)(v5 + 40) + *(unsigned __int16 *)(*(_QWORD *)(v5 + 40) + 2LL);
  if ( (unsigned __int64)&a2[v6] > v7 )
  {
    return 3221225473LL;
  }
  v8 = a2[6];
  if ( (unsigned __int64)&a2[v8 + 12] > v7 )
  {
    return 3221225473LL;
  }
  v25 = 0LL;
  v9 = &a2[v8 + 7];
  v10 = 0;
  v11 = v9[4];
  v12 = (unsigned __int64)&v9[v11 + 5];
  if ( v12 >= v7 || v12 <= (unsigned __int64)a2 || v6 < (__int64)&v9[v11 - (_QWORD)a2 + 6] )
  {
    return 3221225473LL;
  }
  IsEnabledDeviceUsage = Feature_1719921979__private_IsEnabledDeviceUsage();
  v14 = v9[4];
  if ( IsEnabledDeviceUsage )
  {
    while ( (_DWORD)v14 )
    {
      v14 = (unsigned int)(v14 - 1);
      v10 = v9[v14 + 5] | (v10 << 8);
    }
  }
  else if ( v9[4] )
  {
    v15 = &v9[v14 + 5];
    do
    {
      v16 = *v15--;
      v10 = v16 | (v10 << 8);
      LODWORD(v14) = v14 - 1;
    }
    while ( (_DWORD)v14 );
  }
  UnitString = USBParseGetUnitString(a1, a2, &v25);
  if ( UnitString >= 0 )
  {
    v18 = USBParseBuildSourceIdArray(a2[6], a2 + 7);
    if ( v18 )
    {
      v19 = a2[3];
      v20 = *(char **)(v5 + 48);
      v21 = *(unsigned __int16 **)(v5 + 40);
      v24 = 0;
      v23 = 0;
      UnitString = USBParseCountOutputChannelsForUnit(v21, v20, v19, &v24);
      if ( UnitString >= 0 )
      {
        UnitString = USBParseGetChannelConfigForUnit(*(unsigned __int16 **)(v5 + 40), *(char **)(v5 + 48), a2[3], &v23);
        if ( UnitString >= 0 )
        {
          UnitString = BusApiBuildExtensionFunctionUnit(
                         a1,
                         a2[3],
                         v24,
                         v23,
                         a2[6],
                         v18,
                         v25,
                         *((unsigned __int16 *)a2 + 2),
                         v10);
        }
      }
      ExFreePool(v18);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)UnitString;
}
