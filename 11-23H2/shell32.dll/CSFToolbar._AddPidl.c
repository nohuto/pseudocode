/*
 * XREFs of ?_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z
 * Callers:
 *     ?_AddPidl@CMenuSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z
 * Callees:
 *     ?_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z
 *     ?OrderItem_Create@@YAPEAUORDERITEM@@PEAU_ITEMID_CHILD@@H@Z
 *     ?OrderItem_Free@@YAXPEAUORDERITEM@@H@Z
 *     ?Release@IBDATA@@QEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_DeletePtr
 *     DPA_InsertPtr
 */

__int64 __fastcall CSFToolbar::_AddPidl(HDPA *this, struct _ITEMID_CHILD *a2, char a3, int a4)
{
  __int64 v4; // rbx
  struct ORDERITEM *v8; // rax
  LPVOID *v9; // rsi
  int inserted; // ebp
  int *v11; // rax
  unsigned __int64 v12; // rcx
  LPVOID **v13; // rbx
  unsigned __int64 v14; // rdx
  IBDATA *v15; // rax

  LODWORD(v4) = a4;
  if ( this[35] && (v8 = OrderItem_Create(a2, a4), (v9 = (LPVOID *)v8) != 0LL) )
  {
    inserted = DPA_InsertPtr(this[35], v4, v8);
    if ( inserted != -1 )
    {
      ++*((_DWORD *)this + 93);
      if ( ((_DWORD)this[46] & 0x10000) == 0 && (a3 & 1) == 0 )
      {
        CSFToolbar::_SortDPA((CSFToolbar *)this, this[35]);
        v11 = (int *)this[35];
        if ( v11
          && (v12 = *((_QWORD *)v11 + 1)) != 0
          && (v13 = (LPVOID **)*((_QWORD *)v11 + 1), v14 = v12 + 8LL * *v11, v12 < v14) )
        {
          while ( *v13 != v9 )
          {
            if ( (unsigned __int64)++v13 >= v14 )
            {
              goto LABEL_10;
            }
          }
          v4 = (__int64)((__int64)v13 - v12) >> 3;
        }
        else
        {
LABEL_10:
          LODWORD(v4) = -1;
        }
      }
      v15 = (IBDATA *)(*((__int64 (__fastcall **)(HDPA *, LPVOID *, _QWORD, _QWORD))*this + 11))(
                        this,
                        v9,
                        (unsigned int)v4,
                        0LL);
      if ( v15 )
      {
        IBDATA::Release(v15);
        return 1LL;
      }
      DPA_DeletePtr(this[35], inserted);
    }
    OrderItem_Free(v9, 1);
  }
  else
  {
    CoTaskMemFree(a2);
  }
  return 0LL;
}
