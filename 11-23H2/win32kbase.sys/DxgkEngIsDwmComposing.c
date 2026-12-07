/*
 * XREFs of DxgkEngIsDwmComposing
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DxgkEngIsDwmComposing(_DWORD *a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( a1 )
  {
    *a1 = 0;
  }
  if ( !qword_1C028C460 || (int)qword_1C028C460() < 0 )
  {
    return 0LL;
  }
  if ( qword_1C028C468 )
  {
    return (unsigned int)qword_1C028C468();
  }
  return v1;
}
