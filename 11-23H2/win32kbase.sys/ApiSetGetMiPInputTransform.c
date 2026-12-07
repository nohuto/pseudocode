/*
 * XREFs of ApiSetGetMiPInputTransform
 * Callers:
 *     NtUserGetPointerInputTransform
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetGetMiPInputTransform(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( qword_1C028E970 && (int)qword_1C028E970() >= 0 && qword_1C028E978 )
  {
    return (unsigned int)qword_1C028E978(a1, a2);
  }
  return v2;
}
