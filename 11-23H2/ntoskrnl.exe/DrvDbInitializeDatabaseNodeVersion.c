/*
 * XREFs of DrvDbInitializeDatabaseNodeVersion
 * Callers:
 *     DrvDbLoadDatabaseNode
 * Callees:
 *     _SysCtxRegOpenKey
 *     DrvDbSetDriverDatabaseMappedProperty
 *     ZwClose
 */

__int64 __fastcall DrvDbInitializeDatabaseNodeVersion(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ebx
  HANDLE Handle; // [rsp+50h] [rbp+8h] BYREF

  Handle = 0LL;
  v4 = *(_QWORD *)(a2 + 96);
  if ( *(_QWORD *)a1 )
  {
    v5 = *(_QWORD *)(*(_QWORD *)a1 + 224LL);
  }
  else
  {
    v5 = 0LL;
  }
  v6 = SysCtxRegOpenKey(v5, v4, 0LL, 0, 2u, &Handle);
  if ( v6 >= 0 )
  {
    v6 = DrvDbSetDriverDatabaseMappedProperty(
           a1,
           *(_QWORD *)(a2 + 24),
           Handle,
           DEVPKEY_DriverDatabase_Version,
           7,
           a2 + 68,
           4);
    if ( v6 >= 0 )
    {
      v6 = DrvDbSetDriverDatabaseMappedProperty(
             a1,
             *(_QWORD *)(a2 + 24),
             Handle,
             DEVPKEY_DriverDatabase_SchemaVersion,
             7,
             a2 + 72,
             4);
    }
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v6;
}
