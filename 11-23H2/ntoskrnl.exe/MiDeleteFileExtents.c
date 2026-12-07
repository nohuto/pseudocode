/*
 * XREFs of MiDeleteFileExtents
 * Callers:
 *     MiDeleteControlArea
 *     MiSetPagesModified
 * Callees:
 *     MiDeleteFileExtentList
 */

void __fastcall MiDeleteFileExtents(__int64 a1)
{
  __int64 v1; // rbx

  if ( (*(_DWORD *)(a1 + 56) & 0x20) != 0 && (*(_BYTE *)(a1 + 62) & 0xC) == 8 )
  {
    v1 = *(_QWORD *)(a1 + 96);
    if ( (*(_QWORD *)(v1 + 48) & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
    {
      MiDeleteFileExtentList((_DWORD *)(*(_QWORD *)(v1 + 48) & 0xFFFFFFFFFFFFFFF0uLL));
      *(_QWORD *)(v1 + 48) = 0LL;
    }
  }
}
