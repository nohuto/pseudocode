/*
 * XREFs of ?Reset@CEnumOleUndoUnit@@UEAAJXZ @ 0x180388350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumOleUndoUnit::Reset(CEnumOleUndoUnit *this)
{
  int *v1; // rdx
  int v2; // eax

  v1 = (int *)**((_QWORD **)this + 4);
  v2 = 0;
  if ( v1 )
    v2 = *v1;
  *((_DWORD *)this + 4) = v2 - 1;
  return 0LL;
}
