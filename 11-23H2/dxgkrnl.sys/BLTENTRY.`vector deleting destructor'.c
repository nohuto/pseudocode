/*
 * XREFs of ??_EBLTENTRY@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$CCachedData@VBLTENTRY@@$02@@QEAA@XZ
 *     ?Get@?$CCachedData@VBLTENTRY@@$02@@QEAAPEAVBLTENTRY@@K@Z
 * Callees:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 */

char *__fastcall BLTENTRY::`vector deleting destructor'(BLTENTRY *this)
{
  char *v1; // rbx

  v1 = (char *)this - 8;
  `vector destructor iterator'(
    (char *)this,
    576LL,
    *((_QWORD *)this - 1),
    (void (__fastcall *)(char *))BLTENTRY::~BLTENTRY);
  if ( v1 )
  {
    ExFreePoolWithTag(v1, 0);
  }
  return v1;
}
