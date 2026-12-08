/*
 * XREFs of IopReadyDeviceObjects
 * Callers:
 *     IopInitializeBuiltinDriver
 *     IopLoadDriver
 * Callees:
 *     <none>
 */

__int64 __fastcall IopReadyDeviceObjects(struct _DRIVER_OBJECT *a1)
{
  __int64 result; // rax
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  result = (__int64)a1->DeviceObject;
  _InterlockedOr((volatile signed __int32 *)&retaddr, 0);
  a1->Flags |= 0x10u;
  while ( result )
  {
    *(_DWORD *)(result + 48) &= ~0x80u;
    result = *(_QWORD *)(result + 16);
  }
  return result;
}
