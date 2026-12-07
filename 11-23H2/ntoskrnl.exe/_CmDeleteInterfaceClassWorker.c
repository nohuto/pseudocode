/*
 * XREFs of _CmDeleteInterfaceClassWorker
 * Callers:
 *     _CmDeleteInterfaceClass
 * Callees:
 *     __security_check_cookie
 *     _CmDeleteCommonClassRegKey
 *     _CmGetInterfaceClassMappedPropertyKeys
 *     _CmGetMatchingFilteredDeviceInterfaceList
 *     _CmRaiseDeleteEvent
 *     _CmSetInterfaceClassMappedProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall CmDeleteInterfaceClassWorker(__int64 a1, const WCHAR *a2, __int16 a3)
{
  int v3; // edi
  unsigned int MatchingFilteredDeviceInterfaceList; // eax
  int *v7; // rbx
  unsigned int v8; // ebp
  int v9; // r8d
  int v10; // eax
  PVOID Pool2; // rbx
  unsigned int v12; // ebp
  int InterfaceClassMappedPropertyKeys; // eax
  unsigned __int64 v14; // r14
  unsigned int v15; // r14d
  __int64 v16; // rbp
  int v17; // eax
  unsigned int v19; // [rsp+50h] [rbp-48h] BYREF
  int v20; // [rsp+54h] [rbp-44h] BYREF
  _DWORD v21[4]; // [rsp+58h] [rbp-40h] BYREF

  v3 = 0;
  v20 = 0;
  if ( a3 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    MatchingFilteredDeviceInterfaceList = CmGetMatchingFilteredDeviceInterfaceList(
                                            a1,
                                            a2,
                                            0LL,
                                            0,
                                            0LL,
                                            0LL,
                                            0LL,
                                            0,
                                            (const WCHAR *)&v20,
                                            0);
    if ( MatchingFilteredDeviceInterfaceList == -1073741789 )
    {
      return (unsigned int)-1073741535;
    }
    else if ( MatchingFilteredDeviceInterfaceList )
    {
      return MatchingFilteredDeviceInterfaceList;
    }
    else
    {
      v21[0] = 832;
      v7 = v21;
      v21[1] = 576;
      v8 = 0;
      v21[2] = 320;
      while ( 1 )
      {
        v9 = *v7;
        if ( *v7 )
        {
          if ( (v9 & 0xFFFFFCBF) == 0 )
          {
            v10 = CmDeleteCommonClassRegKey(a1, a2, v9, 0, 1);
            if ( v10 )
            {
              if ( v10 != -1073741772 && v10 != -1073741811 && v10 != -1073741637 )
              {
                break;
              }
            }
          }
        }
        ++v8;
        ++v7;
        if ( v8 >= 3 )
        {
          goto LABEL_17;
        }
      }
      v3 = v10;
      if ( v10 < 0 )
      {
        return (unsigned int)v3;
      }
LABEL_17:
      Pool2 = 0LL;
      v12 = 0;
      v19 = 0;
      while ( 1 )
      {
        InterfaceClassMappedPropertyKeys = CmGetInterfaceClassMappedPropertyKeys(
                                             a1,
                                             a2,
                                             0LL,
                                             1,
                                             (__int64)Pool2,
                                             v12,
                                             &v19);
        if ( InterfaceClassMappedPropertyKeys != -1073741789 )
        {
          break;
        }
        v12 = v19;
        v14 = 20LL * v19;
        if ( v14 > 0xFFFFFFFF )
        {
          InterfaceClassMappedPropertyKeys = -1073741811;
          goto LABEL_27;
        }
        if ( Pool2 )
        {
          ExFreePoolWithTag(Pool2, 0);
        }
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v14, 'RPNP');
        if ( !Pool2 )
        {
          InterfaceClassMappedPropertyKeys = -1073741801;
LABEL_27:
          v3 = InterfaceClassMappedPropertyKeys;
          goto LABEL_42;
        }
      }
      if ( InterfaceClassMappedPropertyKeys && InterfaceClassMappedPropertyKeys != -1073741275 )
      {
        goto LABEL_27;
      }
      v15 = v19;
      v16 = 0LL;
      if ( v19 )
      {
        while ( 1 )
        {
          v17 = CmSetInterfaceClassMappedProperty(a1, a2, 0LL, 0LL, (__int64)Pool2 + 20 * v16, 0, 0LL, 0);
          if ( v17 )
          {
            if ( v17 != -1073741275 && v17 != -1073741790 && v17 != -1073741802 && v17 != -1073741637 )
            {
              break;
            }
          }
          v16 = (unsigned int)(v16 + 1);
          if ( (unsigned int)v16 >= v15 )
          {
            goto LABEL_37;
          }
        }
        v3 = v17;
      }
LABEL_37:
      if ( v3 >= 0 )
      {
        InterfaceClassMappedPropertyKeys = CmDeleteCommonClassRegKey(a1, a2, 64, 0, 1);
        if ( InterfaceClassMappedPropertyKeys
          && InterfaceClassMappedPropertyKeys != -1073741772
          && InterfaceClassMappedPropertyKeys != -1073741811 )
        {
          goto LABEL_27;
        }
        CmRaiseDeleteEvent(a1, (__int64)a2, 4u);
      }
LABEL_42:
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
    }
  }
  return (unsigned int)v3;
}
