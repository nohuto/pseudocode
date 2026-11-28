/*
 * XREFs of ??_GCFolderItemVerbs@@EEAAPEAXI@Z @ 0x18065BF20
 * Callers:
 *     ??_ECFolderItemVerbs@@GBI@EAAPEAXI@Z @ 0x1801819A0 (--_ECFolderItemVerbs@@GBI@EAAPEAXI@Z.c)
 *     ??_ECFolderItemVerbs@@GEA@EAAPEAXI@Z @ 0x1801819C0 (--_ECFolderItemVerbs@@GEA@EAAPEAXI@Z.c)
 *     ?Release@CFolderItemVerbs@@UEAAKXZ @ 0x18065CDE0 (-Release@CFolderItemVerbs@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CFolderItemVerbs@@EEAA@XZ @ 0x18065BE40 (--1CFolderItemVerbs@@EEAA@XZ.c)
 */

CFolderItemVerbs *__fastcall CFolderItemVerbs::`scalar deleting destructor'(CFolderItemVerbs *this, char a2)
{
  CFolderItemVerbs::~CFolderItemVerbs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
