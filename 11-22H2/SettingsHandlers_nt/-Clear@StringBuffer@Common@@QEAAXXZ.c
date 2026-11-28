/*
 * XREFs of ?Clear@StringBuffer@Common@@QEAAXXZ @ 0x18025939C
 * Callers:
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x18025962C (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Common::StringBuffer::Clear(Common::StringBuffer *this)
{
  _WORD *v1; // rax

  v1 = (_WORD *)*((_QWORD *)this + 1);
  if ( v1 )
    *v1 = 0;
  *(_DWORD *)this = 0;
}
