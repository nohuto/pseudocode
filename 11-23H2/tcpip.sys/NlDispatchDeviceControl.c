/*
 * XREFs of NlDispatchDeviceControl
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall NlDispatchDeviceControl(__int64 a1, _IRP *a2)
{
  __int64 *v3; // rax
  int v4; // edx

  v3 = IoctlDispatchTable;
  v4 = 0;
  while ( a1 != *v3 )
  {
    ++v4;
    v3 += 2;
    if ( (__int64)v3 >= (__int64)&IppDefaultMemoryLimitOfBuffers )
    {
      a2->IoStatus.Information = 0LL;
      a2->IoStatus.Status = STATUS_UNSUCCESSFUL;
      IofCompleteRequest(a2, 0);
      return 3221225473LL;
    }
  }
  return ((__int64 (__fastcall *)(__int64, _IRP *))IoctlDispatchTable[2 * v4 + 1])(a1, a2);
}
