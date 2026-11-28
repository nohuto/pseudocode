/*
 * XREFs of ??0bad_array_new_length@stdext@@QEAA@XZ @ 0x1800D1698
 * Callers:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1800DDBDC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 * Callees:
 *     <none>
 */

stdext::bad_array_new_length *__fastcall stdext::bad_array_new_length::bad_array_new_length(
        stdext::bad_array_new_length *this)
{
  *((_QWORD *)this + 1) = "bad array new length";
  *(_QWORD *)this = &stdext::bad_array_new_length::`vftable';
  return this;
}
