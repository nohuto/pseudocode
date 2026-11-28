/*
 * XREFs of _UcxUsbDeviceInitSetEventCallbacks @ 0x1C0011120
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x1C0022940 (memmove.c)
 *     memset @ 0x1C0022C40 (memset.c)
 */

void *__fastcall UcxUsbDeviceInitSetEventCallbacks(__int64 a1, __int64 a2, _DWORD *a3)
{
  void *v4; // rdi

  v4 = (void *)(a2 + 88);
  if ( *a3 < 0x68u )
    memset(v4, 0, 0x68uLL);
  return memmove(v4, a3, (unsigned int)*a3);
}
