/*
 * XREFs of ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x1802390B0
 * Callers:
 *     ?_PersistSingleSelection@CDefView@@AEAAXXZ @ 0x18007E2E4 (-_PersistSingleSelection@CDefView@@AEAAXXZ.c)
 *     ?OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z @ 0x18022DC30 (-OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x180230970 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x180230A60 (-SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z.c)
 *     ?SelectItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z @ 0x180230DC0 (-SelectItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800863F4 (DSA_Create.c)
 *     DSA_InsertItem @ 0x1800A06A0 (DSA_InsertItem.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800D5794 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_CanPositionByAnchor@CDefView@@AEAAHXZ @ 0x1802380F0 (-_CanPositionByAnchor@CDefView@@AEAAHXZ.c)
 *     ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x180238378 (-_ClearDelaySelectedItems@CDefView@@AEAAXXZ.c)
 */

__int64 __fastcall CDefView::_DelaySelectAndPositionItem(
        CDefView *this,
        const ITEMIDLIST *a2,
        int a3,
        int a4,
        struct tagPOINT *a5)
{
  unsigned int v9; // ebx
  HDSA v10; // rax
  __int64 v11; // rax
  __int128 pitem; // [rsp+20h] [rbp-30h] BYREF
  __int128 v14; // [rsp+30h] [rbp-20h]

  v9 = -2147467259;
  if ( (*((_DWORD *)this + 202) & 0x8000000) != 0 )
    return v9;
  v9 = -2147024882;
  if ( !*((_QWORD *)this + 108) )
  {
    v10 = DSA_Create(32, 4);
    *((_QWORD *)this + 108) = v10;
    if ( !v10 )
      return v9;
  }
  pitem = 0LL;
  v14 = 0LL;
  v9 = SHILCloneFirst(a2, (struct _ITEMID_CHILD **)&pitem);
  if ( (v9 & 0x80000000) != 0 )
    return v9;
  DWORD2(v14) = a4;
  DWORD2(pitem) = a3 & 0xDFFFFFFF;
  if ( a5 )
  {
    v11 = (__int64)*a5;
  }
  else
  {
    if ( (a3 & 0x80u) == 0 || !(unsigned int)CDefView::_CanPositionByAnchor(this) )
      goto LABEL_11;
    v11 = *((_QWORD *)this + 87);
  }
  *(_QWORD *)&v14 = v11;
  HIDWORD(pitem) = 1;
LABEL_11:
  if ( (a3 & 3) == 3 )
    CDefView::_ClearDelaySelectedItems((IUnknown *)this);
  if ( DSA_InsertItem(*((HDSA *)this + 108), 0x7FFFFFFF, &pitem) == -1 )
  {
    v9 = -2147024882;
    CoTaskMemFree((LPVOID)pitem);
  }
  else
  {
    return 0;
  }
  return v9;
}
