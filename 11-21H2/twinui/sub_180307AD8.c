/*
 * XREFs of sub_180307AD8 @ 0x180307AD8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180307AD8(CAppInstanceView *a1, HSTRING *a2)
{
  char v2; // of

  if ( !v2 )
    JUMPOUT(0x180307B0DLL);
  __asm { fnstenv byte ptr [rax+rbx] }
  return CAppInstanceView::GetTitle(a1, a2);
}
