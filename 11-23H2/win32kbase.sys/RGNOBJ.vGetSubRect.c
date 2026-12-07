/*
 * XREFs of ?vGetSubRect@RGNOBJ@@QEBAXPEAU_RECTL@@@Z
 * Callers:
 *     ?bCompute@DC@@QEAAHXZ
 * Callees:
 *     <none>
 */

void __fastcall RGNOBJ::vGetSubRect(RGNOBJ *this, struct _RECTL *a2)
{
  struct _RECTL v2; // xmm0

  if ( *(_DWORD *)(*(_QWORD *)this + 48LL) > 0x38u )
  {
    v2 = (struct _RECTL)xmmword_1C0244228;
  }
  else
  {
    v2 = *(struct _RECTL *)(*(_QWORD *)this + 56LL);
  }
  *a2 = v2;
}
