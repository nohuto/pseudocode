/*
 * XREFs of IopRemoveLegacyDeviceNode
 * Callers:
 *     IopLegacyResourceAllocation
 * Callees:
 *     IoDeleteDevice
 *     IopDestroyDeviceNode
 *     PipClearDevNodeFlags
 */

void __fastcall IopRemoveLegacyDeviceNode(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rcx
  _QWORD *v5; // rax
  struct _DEVICE_OBJECT *v6; // rdi
  _QWORD *v7; // rcx

  if ( a1 )
  {
    if ( (*(_DWORD *)(a1 + 48) & 0x1000) != 0 )
    {
      return;
    }
  }
  else
  {
    if ( !a2[54] )
    {
      return;
    }
    a2[54] = 0LL;
    v4 = (_QWORD *)a2[1];
    if ( v4 )
    {
      *v4 = *a2;
    }
    if ( *a2 )
    {
      *(_QWORD *)(*a2 + 8LL) = a2[1];
    }
    if ( (_QWORD *)IopLegacyDeviceNode == a2 )
    {
      IopLegacyDeviceNode = *a2;
    }
  }
  v5 = (_QWORD *)a2[66];
  while ( v5 )
  {
    v7 = v5 + 67;
    v5 = (_QWORD *)v5[67];
    if ( v5 == a2 )
    {
      *v7 = a2[67];
      break;
    }
  }
  a2[3] = 0LL;
  a2[1] = 0LL;
  *a2 = 0LL;
  a2[2] = 0LL;
  v6 = (struct _DEVICE_OBJECT *)a2[4];
  PipClearDevNodeFlags((__int64)a2, 0x20000);
  IopDestroyDeviceNode(a2);
  if ( !a1 )
  {
    v6->DriverObject = PnpDriverObject;
    IoDeleteDevice(v6);
  }
}
