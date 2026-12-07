/*
 * XREFs of WppInitGlobalLogger
 * Callers:
 *     WppTraceCallback
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     memmove
 */

void __fastcall WppInitGlobalLogger(const GUID *Guid, _QWORD *a2, int *a3, _BYTE *a4)
{
  __int64 v8; // rbx
  __int64 v9; // rax
  unsigned int v10; // ebx
  int v11; // eax
  int v12; // [rsp+30h] [rbp-D0h] BYREF
  int v13; // [rsp+34h] [rbp-CCh] BYREF
  int v14; // [rsp+38h] [rbp-C8h] BYREF
  int v15; // [rsp+3Ch] [rbp-C4h] BYREF
  UNICODE_STRING GuidString; // [rsp+40h] [rbp-C0h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+88h] [rbp-78h]
  int v19; // [rsp+90h] [rbp-70h]
  const wchar_t *v20; // [rsp+98h] [rbp-68h]
  int *v21; // [rsp+A0h] [rbp-60h]
  int v22; // [rsp+A8h] [rbp-58h]
  int *v23; // [rsp+B0h] [rbp-50h]
  int v24; // [rsp+B8h] [rbp-48h]
  __int64 v25; // [rsp+C0h] [rbp-40h]
  int v26; // [rsp+C8h] [rbp-38h]
  WCHAR Path[56]; // [rsp+100h] [rbp+0h] BYREF

  QueryTable.Flags = 32;
  v14 = 0;
  QueryTable.Name = L"Start";
  v15 = 0;
  QueryTable.EntryContext = &v13;
  v13 = 0;
  QueryTable.DefaultData = &v12;
  v12 = 0;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.DefaultType = 4;
  QueryTable.DefaultLength = 4;
  v18 = 0LL;
  v19 = 0;
  GuidString = 0LL;
  if ( RtlQueryRegistryValuesEx(0x80000002, L"WMI\\GlobalLogger\\", &QueryTable, 0LL, 0LL) >= 0 )
  {
    if ( v13 )
    {
      QueryTable.DefaultType = 4;
      QueryTable.Name = L"Flags";
      QueryTable.DefaultLength = 4;
      QueryTable.EntryContext = &v14;
      v22 = 4;
      QueryTable.DefaultData = &v12;
      QueryTable.QueryRoutine = 0LL;
      v20 = L"Level";
      v21 = &v15;
      v23 = &v12;
      QueryTable.Flags = 32;
      v18 = 0LL;
      v19 = 32;
      v24 = 1;
      v25 = 0LL;
      v26 = 0;
      wcscpy(Path, L"WMI\\GlobalLogger\\");
      if ( !RtlStringFromGUID(Guid, &GuidString) )
      {
        if ( GuidString.Length <= 0x4Cu )
        {
          v8 = -1LL;
          v9 = -1LL;
          do
          {
            ++v9;
          }
          while ( Path[v9] );
          memmove(&Path[(unsigned int)v9], GuidString.Buffer + 1, GuidString.Length);
          do
          {
            ++v8;
          }
          while ( Path[v8] );
          v10 = v8 - 1;
          if ( 2 * (unsigned __int64)v10 >= 0x70 )
          {
            _report_rangecheckfailure();
          }
          Path[v10] = 0;
          RtlFreeUnicodeString(&GuidString);
          if ( RtlQueryRegistryValuesEx(0x80000002, Path, &QueryTable, 0LL, 0LL) >= 0 && v13 == 1 )
          {
            v11 = v14 & 0x7FFFFFFF;
            *a2 = 1LL;
            *a3 = v11;
            *a4 = v15;
          }
        }
        else
        {
          RtlFreeUnicodeString(&GuidString);
        }
      }
    }
  }
}
