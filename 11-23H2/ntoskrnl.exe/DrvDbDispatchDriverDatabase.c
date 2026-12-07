/*
 * XREFs of DrvDbDispatchDriverDatabase
 * Callers:
 *     <none>
 * Callees:
 *     _PnpCtxGetObjectContext
 *     DrvDbDestroyDatabaseNode
 *     DrvDbFindDatabaseNode
 *     DrvDbGetDriverDatabaseList
 *     DrvDbGetDriverDatabaseMappedProperty
 *     DrvDbGetDriverDatabaseMappedPropertyKeys
 *     DrvDbOpenDriverDatabaseRegKey
 *     DrvDbSetDriverDatabaseMappedProperty
 *     DrvDbValidateDriverDatabaseName
 */

__int64 __fastcall DrvDbDispatchDriverDatabase(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        unsigned __int8 (__fastcall **a5)(_QWORD, __int64, __int64, __int64))
{
  __int64 v5; // rcx
  int ObjectContext; // r8d
  int v7; // r10d
  const wchar_t *v8; // r11
  int v9; // r10d
  int v10; // r10d
  int v11; // r10d
  int v12; // r10d
  int v13; // r10d
  int v16; // r10d
  int v17; // r10d
  UNICODE_STRING *v18; // [rsp+40h] [rbp-10h] BYREF
  const UNICODE_STRING **v19; // [rsp+48h] [rbp-8h] BYREF

  v19 = 0LL;
  ObjectContext = PnpCtxGetObjectContext(a1, a3, &v19);
  if ( ObjectContext < 0 )
  {
    return (unsigned int)ObjectContext;
  }
  v9 = v7 - 1;
  if ( !v9 )
  {
    return (unsigned int)DrvDbValidateDriverDatabaseName(v5, v8);
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    return (unsigned int)DrvDbOpenDriverDatabaseRegKey(
                           v19,
                           v8,
                           *(_DWORD *)a5,
                           *((_BYTE *)a5 + 4),
                           (HANDLE *)a5[1],
                           (_DWORD *)a5 + 4);
  }
  v11 = v10 - 1;
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        v16 = v13 - 1;
        if ( v16 )
        {
          v17 = v16 - 2;
          if ( v17 )
          {
            if ( v17 != 1 )
            {
              return (unsigned int)-1073741811;
            }
            return (unsigned int)DrvDbSetDriverDatabaseMappedProperty(
                                   (__int64)v19,
                                   v8,
                                   *a5,
                                   (__int64)a5[2],
                                   *((_DWORD *)a5 + 6),
                                   (int *)a5[4],
                                   *((_DWORD *)a5 + 10));
          }
          else
          {
            return (unsigned int)DrvDbGetDriverDatabaseMappedProperty(
                                   (__int64)v19,
                                   v8,
                                   *a5,
                                   (__int64)a5[2],
                                   a5[3],
                                   a5[4],
                                   *((_DWORD *)a5 + 10),
                                   (unsigned int *)a5[6]);
          }
        }
        else
        {
          return (unsigned int)DrvDbGetDriverDatabaseMappedPropertyKeys(
                                 v19,
                                 v8,
                                 *a5,
                                 (__int64)a5[3],
                                 *((_DWORD *)a5 + 8),
                                 (unsigned int *)a5[5]);
        }
      }
      else
      {
        return (unsigned int)DrvDbGetDriverDatabaseList(v19, *a5, (__int64)a5[1], a5[2], *((_DWORD *)a5 + 6), a5[4]);
      }
    }
    else
    {
      v18 = 0LL;
      ObjectContext = DrvDbFindDatabaseNode((__int64)v19, v8, (const UNICODE_STRING **)&v18);
      if ( ObjectContext < 0 )
      {
        return (unsigned int)ObjectContext;
      }
      if ( (*(_DWORD *)&v18[4].Length & 0x10) == 0 )
      {
        return (unsigned int)-1073741790;
      }
      return (unsigned int)DrvDbDestroyDatabaseNode((__int64)v19, v18);
    }
  }
  LODWORD(v18) = 0;
  ObjectContext = DrvDbOpenDriverDatabaseRegKey(v19, v8, *(_DWORD *)a5, 1, (HANDLE *)a5 + 1, &v18);
  if ( ObjectContext >= 0 )
  {
    *((_BYTE *)a5 + 16) = (_DWORD)v18 == 1;
  }
  return (unsigned int)ObjectContext;
}
