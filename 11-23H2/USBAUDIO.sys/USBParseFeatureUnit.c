/*
 * XREFs of USBParseFeatureUnit
 * Callers:
 *     <none>
 * Callees:
 *     BusApiBuildFeatureFunctionUnit
 *     Feature_1719921979__private_IsEnabledDeviceUsage
 *     memset
 *     USBParseCountOutputChannelsForUnit
 *     USBParseGetChannelConfigForUnit
 *     USBParseGetUnitString
 */

__int64 __fastcall USBParseFeatureUnit(__int64 a1, unsigned __int8 *a2)
{
  __int64 v3; // r13
  __int64 v4; // rdx
  __int64 v5; // rbx
  unsigned __int16 *v6; // rcx
  int v7; // r8d
  char *v8; // rdx
  int v9; // esi
  __int64 result; // rax
  int v11; // r15d
  unsigned __int64 v12; // rbp
  unsigned int UnitString; // ebx
  unsigned int v14; // r14d
  _DWORD *Pool2; // rax
  _DWORD *v16; // rsi
  unsigned int v17; // ebx
  int *v18; // r13
  __int16 v19; // r15
  int v20; // r12d
  const WCHAR *v21; // [rsp+40h] [rbp-58h] BYREF
  int v23; // [rsp+A8h] [rbp+10h] BYREF
  int v24; // [rsp+B0h] [rbp+18h] BYREF
  int v25; // [rsp+B8h] [rbp+20h] BYREF

  v3 = a1;
  v4 = *a2;
  if ( (unsigned __int8)v4 < 6u )
  {
    return 3221225473LL;
  }
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL);
  v6 = *(unsigned __int16 **)(v5 + 40);
  if ( &a2[v4] > (unsigned __int8 *)v6 + v6[1] )
  {
    return 3221225473LL;
  }
  v7 = a2[3];
  v8 = *(char **)(v5 + 48);
  v9 = 0;
  v23 = 0;
  v24 = 0;
  v21 = 0LL;
  result = USBParseCountOutputChannelsForUnit(v6, v8, v7, &v23);
  if ( (int)result >= 0 )
  {
    result = USBParseGetChannelConfigForUnit(*(unsigned __int16 **)(v5 + 40), *(char **)(v5 + 48), a2[3], &v24);
    if ( (int)result >= 0 )
    {
      if ( (unsigned int)Feature_1719921979__private_IsEnabledDeviceUsage() && !a2[5] )
      {
        return 3221225858LL;
      }
      v11 = v23;
      v12 = ((unsigned __int64)*a2 - 7) / a2[5];
      if ( (_DWORD)v12 != v23 + 1 )
      {
        if ( v24 )
        {
          if ( (unsigned int)v12 >= v23 + 1 )
          {
            return (unsigned int)-1073741438;
          }
          v9 = v23 - v12 + 1;
        }
        else
        {
          if ( (_DWORD)v12 != v23 )
          {
            return (unsigned int)-1073741438;
          }
          v9 = 1;
        }
      }
      UnitString = USBParseGetUnitString(v3, a2, &v21);
      if ( (UnitString & 0x80000000) != 0 )
      {
        return UnitString;
      }
      if ( !(unsigned int)Feature_1719921979__private_IsEnabledDeviceUsage()
        || *a2 >= (unsigned int)v12 * (unsigned __int64)a2[5] + 6 )
      {
        v14 = v9 + v12;
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * (unsigned int)(v9 + v12), 'AbxE');
        v16 = Pool2;
        if ( !Pool2 )
        {
          return UnitString;
        }
        v17 = 0;
        v25 = a2[4];
        if ( !(_DWORD)v12 )
        {
LABEL_31:
          if ( v17 < v14 )
          {
            memset(&v16[v17], 0, 4LL * (v14 - v17));
          }
          UnitString = BusApiBuildFeatureFunctionUnit(v3, a2[3], v11, v24, &v25, v21, v16);
          ExFreePool(v16);
          return UnitString;
        }
        v18 = Pool2;
        while ( 1 )
        {
          v19 = 0;
          v20 = a2[5];
          if ( a2[5] )
          {
            break;
          }
LABEL_25:
          ++v17;
          *v18++ = v19 & 3 | (4 * (v19 & 0xFFFC));
          if ( v17 >= (unsigned int)v12 )
          {
            v11 = v23;
            v3 = a1;
            goto LABEL_31;
          }
        }
        while ( (unsigned int)Feature_1719921979__private_IsEnabledDeviceUsage()
             || *a2 >= (unsigned __int64)(v20 + v17 * a2[5] - 1) + 6 )
        {
          v19 = a2[v20 + 5 + v17 * a2[5]] | (unsigned __int16)(v19 << 8);
          if ( !--v20 )
          {
            goto LABEL_25;
          }
        }
        ExFreePool(v16);
      }
      return 3221225473LL;
    }
  }
  return result;
}
