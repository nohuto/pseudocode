/*
 * XREFs of sub_1802FE088 @ 0x1802FE088
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802FE088(CAppInstanceView *a1, HSTRING *a2)
{
  char v2; // of

  if ( !v2 )
    JUMPOUT(0x1802FE0BDLL);
  __asm { fnstenv byte ptr [rax+rbx] }
  return CAppInstanceView::GetTitle(a1, a2);
}
