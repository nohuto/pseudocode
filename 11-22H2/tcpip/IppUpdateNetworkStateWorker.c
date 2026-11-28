/*
 * XREFs of IppUpdateNetworkStateWorker @ 0x1C00A12D0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     IppPersistAndDeleteLocationTableForNetwork @ 0x1C008B1D4 (IppPersistAndDeleteLocationTableForNetwork.c)
 *     IppLocalityDereferenceGlobal @ 0x1C00A1394 (IppLocalityDereferenceGlobal.c)
 *     IppLoadOrCreateLocationTableForNetwork @ 0x1C00A13BC (IppLoadOrCreateLocationTableForNetwork.c)
 *     IppPersistNetworkTable @ 0x1C00C0920 (IppPersistNetworkTable.c)
 *     IppPopulateNetworkTable @ 0x1C00CDE64 (IppPopulateNetworkTable.c)
 */

void __fastcall IppUpdateNetworkStateWorker(PDEVICE_OBJECT DeviceObject, PIO_WORKITEM *Context, __int64 a3, __int64 a4)
{
  _DWORD *v4; // rbx
  int v6; // ecx
  __int64 v7; // r8
  __int64 v8; // rdx
  void *v9; // rcx
  int v10; // ecx
  __int64 v11; // rcx
  __int128 v12; // [rsp+20h] [rbp-18h] BYREF

  v4 = Context[1];
  v6 = v4[8];
  if ( v6 )
  {
    v10 = v6 - 1;
    if ( v10 )
    {
      v11 = (unsigned int)(v10 - 1);
      if ( (_DWORD)v11 )
      {
        if ( (_DWORD)v11 == 1 )
          IppPersistNetworkTable(v11, Context, a3, a4);
      }
      else
      {
        IppPopulateNetworkTable();
      }
    }
    else
    {
      v12 = *(_OWORD *)v4;
      IppPersistAndDeleteLocationTableForNetwork(0LL, &v12, 0);
    }
  }
  else
  {
    v7 = *((_QWORD *)v4 + 3);
    v8 = (unsigned int)v4[4];
    v12 = *(_OWORD *)v4;
    IppLoadOrCreateLocationTableForNetwork(&v12, v8, v7);
  }
  v9 = (void *)*((_QWORD *)v4 + 3);
  if ( v9 )
    IppDereferenceInterface(v9);
  IoFreeWorkItem(*Context);
  ExFreePoolWithTag(v4, 0);
  ExFreePoolWithTag(Context, 0);
  IppLocalityDereferenceGlobal();
}
