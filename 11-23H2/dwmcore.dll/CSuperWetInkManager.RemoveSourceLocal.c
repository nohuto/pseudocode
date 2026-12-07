/*
 * XREFs of ?RemoveSourceLocal@CSuperWetInkManager@@AEAAXPEAVCSuperWetSource@@@Z
 * Callers:
 *     ?RemoveSource@CSuperWetInkManager@@QEAAXPEAVCSuperWetSource@@@Z
 * Callees:
 *     ?DeactivateCurrentSource@CSuperWetInkManager@@AEAAXXZ
 *     ?erase@?$vector@USuperWetStroke@CSuperWetInkManager@@V?$allocator@USuperWetStroke@CSuperWetInkManager@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USuperWetStroke@CSuperWetInkManager@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USuperWetStroke@CSuperWetInkManager@@@std@@@std@@@2@@Z
 */

void __fastcall CSuperWetInkManager::RemoveSourceLocal(CSuperWetInkManager *this, struct CSuperWetSource *a2)
{
  char *v2; // rdi
  struct CSuperWetSource **i; // rbx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = (char *)this + 40;
  for ( i = (struct CSuperWetSource **)*((_QWORD *)this + 5); i != *((struct CSuperWetSource ***)this + 6); i += 13 )
  {
    if ( *i == a2 )
    {
      if ( *i == *((struct CSuperWetSource **)this + 1) )
      {
        CSuperWetInkManager::DeactivateCurrentSource((struct CSuperWetSource **)this);
      }
      std::vector<CSuperWetInkManager::SuperWetStroke>::erase((__int64)v2, &v4, (__int64)i);
      return;
    }
  }
}
