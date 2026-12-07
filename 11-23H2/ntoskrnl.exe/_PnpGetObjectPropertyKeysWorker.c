/*
 * XREFs of _PnpGetObjectPropertyKeysWorker
 * Callers:
 *     _PnpGetObjectPropertyKeys
 * Callees:
 *     _PnpGetGenericStorePropertyKeys
 *     _PnpGetMappedPropertyKeysDispatch
 *     _PnpOpenObjectRegKey
 *     ZwClose
 */

__int64 __fastcall PnpGetObjectPropertyKeysWorker(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        const wchar_t *a5,
        char a6,
        __int64 a7,
        unsigned int a8,
        _DWORD *a9,
        __int16 a10)
{
  signed int MappedPropertyKeysDispatch; // eax
  signed int v15; // ebx
  __int64 v16; // r8
  unsigned int v17; // eax
  __int64 v18; // rdx
  signed int GenericStorePropertyKeys; // eax
  unsigned int v20; // edx
  unsigned int v22; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v23; // [rsp+54h] [rbp-Ch] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-8h] BYREF

  Handle = 0LL;
  v22 = 0;
  v23 = 0;
  if ( a10 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    *a9 = 0;
    if ( a4 || (v15 = PnpOpenObjectRegKey(a1, a2, a3, 33554433, 0, (__int64)&Handle), v15 >= 0) )
    {
      MappedPropertyKeysDispatch = PnpGetMappedPropertyKeysDispatch(
                                     a1,
                                     a2,
                                     a3,
                                     a4,
                                     (__int64)a5,
                                     a6,
                                     a7,
                                     a8,
                                     (__int64)&v22);
      v15 = MappedPropertyKeysDispatch;
      if ( !MappedPropertyKeysDispatch || (unsigned int)(MappedPropertyKeysDispatch + 1073741790) <= 1 )
      {
        if ( v22 >= a8 )
        {
          v16 = 0LL;
          v17 = 0;
        }
        else
        {
          v16 = a7 + 20LL * v22;
          v17 = a8 - v22;
        }
        v18 = (__int64)Handle;
        if ( a4 )
        {
          v18 = a4;
        }
        GenericStorePropertyKeys = PnpGetGenericStorePropertyKeys(a1, v18, a5, a6, v16, v17, &v23);
        v15 = GenericStorePropertyKeys;
        if ( !GenericStorePropertyKeys || (unsigned int)(GenericStorePropertyKeys + 1073741790) <= 1 )
        {
          v20 = v22 + v23;
          *a9 = v22 + v23;
          v15 = a8 < v20 ? 0xC0000023 : 0;
        }
      }
    }
    if ( Handle )
    {
      ZwClose(Handle);
    }
  }
  return (unsigned int)v15;
}
