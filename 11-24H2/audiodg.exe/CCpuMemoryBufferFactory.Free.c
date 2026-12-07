/*
 * XREFs of ?Free@CCpuMemoryBufferFactory@@UEAAX_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AERTFree@@YAXPEAX0@Z
 */

void __fastcall CCpuMemoryBufferFactory::Free(PVOID *this, void *a2, __int64 a3)
{
  AERTFree(a2, this[2], a3);
}
