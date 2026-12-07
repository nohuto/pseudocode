/*
 * XREFs of PipGrowDeviceObjectList
 * Callers:
 *     PipDeviceObjectListAdd
 * Callees:
 *     ExFreePoolWithTag
 *     PiAllocateDeviceObjectList
 *     PiClearDeviceObjectList
 *     PipDeviceObjectListAdd
 *     PipDeviceObjectListElementAt
 */

__int64 __fastcall PipGrowDeviceObjectList(unsigned int **a1)
{
  unsigned int *v1; // rdi
  unsigned int v2; // ebx
  _DWORD *DeviceObjectList; // rax
  unsigned int i; // esi
  unsigned int v7; // [rsp+60h] [rbp+30h] BYREF
  unsigned int v8; // [rsp+68h] [rbp+38h] BYREF
  __int64 v9; // [rsp+70h] [rbp+40h] BYREF
  _DWORD *v10; // [rsp+78h] [rbp+48h] BYREF

  v1 = *a1;
  v2 = 0;
  v9 = 0LL;
  v8 = 0;
  v7 = 0;
  DeviceObjectList = PiAllocateDeviceObjectList(v1[3], 2 * v1[1]);
  v10 = DeviceObjectList;
  if ( DeviceObjectList )
  {
    for ( i = 0; i < *v1; ++i )
    {
      PipDeviceObjectListElementAt(v1, i, &v9, &v8, (int *)&v7);
      PipDeviceObjectListAdd(&v10, v9, v8, v7);
    }
    PiClearDeviceObjectList(v1);
    ExFreePoolWithTag(v1, 0);
    DeviceObjectList = v10;
  }
  else
  {
    v2 = -1073741670;
  }
  *a1 = DeviceObjectList;
  return v2;
}
