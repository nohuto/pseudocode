/*
 * XREFs of ??4CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802CB4C0
 * Callers:
 *     ?SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z @ 0x1802D0610 (-SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z.c)
 *     ?Write@SpatialDataV1@SpatialDataReadWriteUtils@@QEAAJAEAVCoMemoryBuffer@2@@Z @ 0x1802E1C88 (-Write@SpatialDataV1@SpatialDataReadWriteUtils@@QEAAJAEAVCoMemoryBuffer@2@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SpatialDataReadWriteUtils::CoMemoryBuffer::operator=(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  void *v5; // rcx

  if ( a1 != a2 )
  {
    v4 = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(a2 + 8) = 0LL;
    v5 = *(void **)(a1 + 8);
    *(_QWORD *)(a1 + 8) = 0LL;
    CoTaskMemFree(v5);
    *(_QWORD *)(a1 + 8) = v4;
    *(_DWORD *)a1 = *(_DWORD *)a2;
    *(_DWORD *)a2 = 0;
  }
  return a1;
}
