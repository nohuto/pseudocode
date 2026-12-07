/*
 * XREFs of ApiSetEditionKeyEventLLHook
 * Callers:
 *     xxxKeyEventEx
 * Callees:
 *     _guard_dispatch_icall_nop
 *     EditionKeyEventLLHook
 */

__int64 __fastcall ApiSetEditionKeyEventLLHook(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned int a4,
        char a5,
        __int16 a6,
        int a7,
        int a8,
        int a9,
        __int64 a10,
        int a11,
        __int64 a12)
{
  unsigned int v12; // ebx
  __int64 v18; // [rsp+20h] [rbp-48h]
  __int64 v19; // [rsp+28h] [rbp-40h]
  __int64 v20; // [rsp+30h] [rbp-38h]
  __int64 v21; // [rsp+38h] [rbp-30h]
  __int64 v22; // [rsp+40h] [rbp-28h]
  __int64 v23; // [rsp+50h] [rbp-18h]

  v12 = 0;
  if ( qword_1C028E760 && (int)qword_1C028E760() >= 0 )
  {
    LODWORD(v23) = a11;
    LODWORD(v22) = a9;
    LODWORD(v21) = a8;
    LODWORD(v20) = a7;
    LOWORD(v19) = a6;
    LOBYTE(v18) = a5;
    return (unsigned int)EditionKeyEventLLHook(a1, a2, a3, a4, v18, v19, v20, v21, v22, a10, v23, a12);
  }
  return v12;
}
