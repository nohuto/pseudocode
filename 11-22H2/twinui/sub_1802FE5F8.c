/*
 * XREFs of sub_1802FE5F8 @ 0x1802FE5F8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802FE5F8(CAppInstanceView *a1, HSTRING *a2)
{
  char v2; // of

  if ( !v2 )
    JUMPOUT(0x1802FE62DLL);
  __asm { fnstenv byte ptr [rax+rbx] }
  return CAppInstanceView::GetTitle(a1, a2);
}
