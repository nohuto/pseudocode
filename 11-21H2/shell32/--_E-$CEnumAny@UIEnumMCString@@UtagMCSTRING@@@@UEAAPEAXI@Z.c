/*
 * XREFs of ??_E?$CEnumAny@UIEnumMCString@@UtagMCSTRING@@@@UEAAPEAXI@Z @ 0x18039A8F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall CEnumAny<IEnumMCString,tagMCSTRING>::`vector deleting destructor'(_QWORD *a1, char a2)
{
  *a1 = &CEnumAny<IEnumMCString,tagMCSTRING>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
