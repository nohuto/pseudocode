/*
 * XREFs of ?_Atexit@@YAXP6AXXZ@Z
 * Callers:
 *     ?_Setgloballocale@locale@std@@CAXPEAX@Z
 * Callees:
 *     <none>
 */

void __fastcall _Atexit(void (*a1)(void))
{
  PVOID v1; // rax

  if ( !qword_180195268 )
  {
    abort();
  }
  v1 = EncodePointer(a1);
  qword_180195530[--qword_180195268] = v1;
}
