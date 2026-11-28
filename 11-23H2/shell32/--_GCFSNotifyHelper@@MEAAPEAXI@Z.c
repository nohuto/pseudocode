/*
 * XREFs of ??_GCFSNotifyHelper@@MEAAPEAXI@Z @ 0x18032B100
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ?_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ @ 0x1801DD074 (-_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ.c)
 */

CFSNotifyHelper *__fastcall CFSNotifyHelper::`scalar deleting destructor'(CFSNotifyHelper *this, char a2)
{
  bool v2; // zf

  v2 = *((_DWORD *)this + 2) == 0;
  *(_QWORD *)this = &CFSNotifyHelper::`vftable';
  if ( !v2 )
    CFSNotifyHelper::_UnRegisterFSNotify(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
