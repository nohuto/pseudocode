/*
 * XREFs of ?_FindChecked@CSelectionManager@@AEAAHPEAUIItem@@@Z
 * Callers:
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z
 *     ?SetCheckState@CSelectionManager@@QEAAXPEAUIItem@@I@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_GetItemPtr
 */

__int64 __fastcall CSelectionManager::_FindChecked(CSelectionManager *this, struct IItem *a2)
{
  int *v2; // rax
  unsigned int v3; // ebx
  int v6; // esi
  int v7; // edi
  _QWORD *ItemPtr; // rax
  int v10; // [rsp+20h] [rbp-28h] BYREF

  v2 = (int *)*((_QWORD *)this + 3);
  v3 = -1;
  if ( v2 )
  {
    v6 = *v2;
  }
  else
  {
    v6 = 0;
  }
  v7 = 0;
  do
  {
    if ( v7 >= v6 )
    {
      break;
    }
    ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 3), v7);
    if ( (*(int (__fastcall **)(_QWORD, struct IItem *, int *))(*(_QWORD *)*ItemPtr + 48LL))(*ItemPtr, a2, &v10) >= 0
      && !v10 )
    {
      v3 = v7;
    }
    ++v7;
  }
  while ( v3 == -1 );
  return v3;
}
