/*
 * XREFs of ??1CStackComposer@@QEAA@XZ @ 0x18063EE74
 * Callers:
 *     ?Release@CStackComposer@@UEAAKXZ @ 0x18063F430 (-Release@CStackComposer@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CStackComposer::~CStackComposer(HGDIOBJ *this)
{
  HGDIOBJ *v2; // rsi
  unsigned int i; // edi

  *this = &CStackComposer::`vftable';
  v2 = this + 1;
  for ( i = 0; i < 3; ++i )
  {
    DeleteObject(*v2);
    v2 += 3;
  }
  DeleteObject(this[14]);
}
