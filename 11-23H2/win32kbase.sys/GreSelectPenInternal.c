/*
 * XREFs of ?GreSelectPenInternal@@YAPEAUHPEN__@@AEAVXDCOBJ@@PEAU1@H@Z
 * Callers:
 *     GreSelectPen
 * Callees:
 *     ?GetEntryFromObject@GdiHandleManager@@QEAAPEAU_ENTRY@@PEAVOBJECT@@@Z
 *     GreDCSelectPen
 */

struct HOBJ__ *__fastcall GreSelectPenInternal(struct HOBJ__ ****a1, struct HOBJ__ *a2, int a3)
{
  __int64 v3; // rdi
  struct HOBJ__ ***v6; // rbx
  __int64 v7; // rax

  v3 = 0LL;
  if ( a3 )
  {
    return GreDCSelectPen(*a1, a2);
  }
  v6 = *a1;
  v7 = SGDGetSessionState(a1);
  if ( (*((_DWORD *)GdiHandleManager::GetEntryFromObject(
                      *(GdiHandleEntryDirectory ***)(*(_QWORD *)(v7 + 24) + 8008LL),
                      (struct OBJECT *)v6)
        + 2) & 0xFFFFFFFE) != 0 )
  {
    return GreDCSelectPen(*a1, a2);
  }
  return (struct HOBJ__ *)v3;
}
