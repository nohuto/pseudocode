/*
 * XREFs of ?_AddItemToCategory@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@K@Z @ 0x1803511F4
 * Callers:
 *     ?_CreateNonCategorizedItemsDPA@CCategoryEnum@@AEAAJXZ @ 0x18035198C (-_CreateNonCategorizedItemsDPA@CCategoryEnum@@AEAAJXZ.c)
 * Callees:
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x180033740 (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?AddItem@CCategoryEntry@@QEAAJPEBUtagITEMKEY@@@Z @ 0x18035012C (-AddItem@CCategoryEntry@@QEAAJPEBUtagITEMKEY@@@Z.c)
 */

__int64 __fastcall CCategoryEnum::_AddItemToCategory(HDPA *this, const struct tagITEMKEY *a2, int a3)
{
  __int64 result; // rax
  CCategoryEntry *Ptr; // rax
  int *v7; // [rsp+20h] [rbp-48h]
  unsigned __int8 v8[8]; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int8 v9[8]; // [rsp+48h] [rbp-20h] BYREF

  *(_DWORD *)v9 = a3;
  result = CByteHashTable::_GetValue((CByteHashTable *)(this + 22), v9, 4u, 0LL, v7, v8, 4);
  if ( (int)result >= 0 )
  {
    Ptr = (CCategoryEntry *)DPA_GetPtr(this[20], *(int *)v8);
    return CCategoryEntry::AddItem(Ptr, a2);
  }
  return result;
}
