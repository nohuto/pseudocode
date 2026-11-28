/*
 * XREFs of ?PmCreate@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0026800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PmCreate(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  unsigned int v2; // ebx

  v2 = (*(_DWORD *)(*((_QWORD *)a2 + 23) + 16LL) & 1) != 0 ? 0xC0000103 : 0;
  *((_DWORD *)a2 + 12) = v2;
  IofCompleteRequest(a2, 0);
  return v2;
}
