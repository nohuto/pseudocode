/*
 * XREFs of ?DrvUpdateRemoteAdapterInfo@@YAJPEAUtagGRAPHICS_DEVICE@@@Z
 * Callers:
 *     DrvUpdateGraphicsDeviceList
 *     DrvUpdateRemoteGraphicsDeviceList
 * Callees:
 *     ?DrvForceChildDeviceReenumeration@@YAJPEAU_DEVICE_OBJECT@@PEAPEAU_DEVICE_RELATIONS@@@Z
 *     ?GreDeviceIoControlImpl@@YAJPEAXK0K0KPEAKHH@Z
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DrvUpdateRemoteAdapterInfo(struct tagGRAPHICS_DEVICE *a1)
{
  int v1; // edi
  int v2; // r14d
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 DxgkWin32kInterface; // rax
  unsigned int v8; // esi
  PVOID v9; // rcx
  void *v10; // rcx
  PVOID P; // [rsp+50h] [rbp-89h] BYREF
  PFILE_OBJECT FileObject; // [rsp+58h] [rbp-81h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-79h] BYREF
  __int128 v14; // [rsp+70h] [rbp-69h] BYREF
  __int128 v15; // [rsp+80h] [rbp-59h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+90h] [rbp-49h] BYREF
  __int64 v17; // [rsp+C8h] [rbp-11h]
  int v18; // [rsp+D0h] [rbp-9h]
  __int128 v19; // [rsp+D8h] [rbp-1h]
  __int128 v20; // [rsp+E8h] [rbp+Fh]
  __int64 v21; // [rsp+F8h] [rbp+1Fh]
  unsigned int v22; // [rsp+148h] [rbp+6Fh] BYREF
  __int64 v23; // [rsp+150h] [rbp+77h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+158h] [rbp+7Fh] BYREF

  v14 = 0LL;
  P = 0LL;
  v1 = 0;
  v15 = 0LL;
  DeviceObject = 0LL;
  v2 = 0;
  FileObject = 0LL;
  DestinationString = 0LL;
  v22 = 0;
  v5 = *(_QWORD *)(SGDGetSessionState(a1) + 24);
  if ( *(_DWORD *)(v5 + 3080) )
  {
    QueryTable.QueryRoutine = 0LL;
    QueryTable.Flags = 288;
    QueryTable.Name = L"MaxObjectNumber";
    QueryTable.DefaultType = 0x4000000;
    QueryTable.EntryContext = &v22;
    QueryTable.DefaultData = 0LL;
    v21 = 0LL;
    QueryTable.DefaultLength = 4;
    v17 = 0LL;
    v18 = 0;
    v19 = 0LL;
    v20 = 0LL;
    v1 = RtlQueryRegistryValues(4u, L"VIDEO", &QueryTable, 0LL, 0LL);
    if ( v1 >= 0 )
    {
      v8 = 0;
      while ( 1 )
      {
        v1 = RtlStringCchPrintfW((unsigned __int16 *)(v5 + 3104), 32LL, L"\\Device\\Video%d", v8);
        if ( v1 < 0 )
        {
          break;
        }
        RtlInitUnicodeString(&DestinationString, (PCWSTR)(v5 + 3104));
        if ( IoGetDeviceObjectPointer(&DestinationString, 0, &FileObject, &DeviceObject) >= 0 )
        {
          v1 = GreDeviceIoControlImpl(DeviceObject, 0x232033u, 0LL, 0, &v14, 0x20u, (unsigned int *)&v23, 1u, 1);
          if ( v1 >= 0 && (_QWORD)v15 == *(_QWORD *)(v5 + 3084) )
          {
            if ( *(_DWORD *)(v5 + 3080) )
            {
              v1 = DrvForceChildDeviceReenumeration(DeviceObject, (struct _DEVICE_RELATIONS **)&P);
              if ( v1 >= 0 )
              {
                v9 = P;
                *(_QWORD *)(v5 + 3096) = *((_QWORD *)P + 1);
                ExFreePoolWithTag(v9, 0);
              }
            }
            v2 = 1;
          }
          ObfDereferenceObject(FileObject);
          if ( v2 )
          {
            if ( v1 >= 0 )
            {
              return (unsigned int)v1;
            }
            break;
          }
        }
        if ( ++v8 > v22 )
        {
          v1 = -1073741772;
          break;
        }
      }
    }
    *(_OWORD *)(v5 + 3104) = 0LL;
    *(_OWORD *)(v5 + 3120) = 0LL;
    v10 = *(void **)(v5 + 3096);
    if ( v10 )
    {
      if ( *(_DWORD *)(v5 + 3080) )
      {
        ObfDereferenceObject(v10);
      }
      else
      {
        v23 = 0LL;
        *(_QWORD *)(v5 + 3084) = 0LL;
      }
      *(_QWORD *)(v5 + 3096) = 0LL;
    }
  }
  else if ( !*(_QWORD *)(v5 + 3096) )
  {
    DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v4);
    if ( (*(unsigned __int8 (**)(void))(DxgkWin32kInterface + 656))() )
    {
      *(_QWORD *)(v5 + 3084) = *((_QWORD *)a1 + 36);
      *(_QWORD *)(v5 + 3096) = *((_QWORD *)a1 + 37);
    }
  }
  return (unsigned int)v1;
}
