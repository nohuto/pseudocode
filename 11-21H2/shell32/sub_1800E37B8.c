/*
 * XREFs of sub_1800E37B8 @ 0x1800E37B8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800E37B8(CDefView *a1, struct _GUID *a2, unsigned int a3)
{
  char v3; // of
  char v4; // pf
  char v5; // al
  _BYTE *v6; // rdi

  if ( !v3 )
    JUMPOUT(0x1800E3763LL);
  if ( v4 )
    JUMPOUT(0x1800E37E9LL);
  *v6 = v5;
  return CDefView::GetView(a1, a2, a3);
}
