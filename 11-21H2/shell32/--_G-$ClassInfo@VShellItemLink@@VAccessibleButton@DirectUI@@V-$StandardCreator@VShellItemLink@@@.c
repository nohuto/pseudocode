/*
 * XREFs of ??_G?$ClassInfo@VShellItemLink@@VAccessibleButton@DirectUI@@V?$StandardCreator@VShellItemLink@@@3@@DirectUI@@UEAAPEAXI@Z @ 0x18036E040
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

DirectUI::ClassInfoBase *__fastcall DirectUI::ClassInfo<ShellItemLink,DirectUI::AccessibleButton,DirectUI::StandardCreator<ShellItemLink>>::`scalar deleting destructor'(
        DirectUI::ClassInfoBase *a1,
        char a2)
{
  DirectUI::ClassInfoBase::~ClassInfoBase(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
