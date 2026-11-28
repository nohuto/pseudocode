/*
 * XREFs of ?GetCount@CItemKeyArray@@UEAAJPEAH@Z @ 0x180350440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemKeyArray::GetCount(CItemKeyArray *this, int *a2)
{
  int *v2; // r8
  int v3; // eax

  v2 = (int *)*((_QWORD *)this + 3);
  v3 = 0;
  if ( v2 )
    v3 = *v2;
  *a2 = v3;
  return 0LL;
}
