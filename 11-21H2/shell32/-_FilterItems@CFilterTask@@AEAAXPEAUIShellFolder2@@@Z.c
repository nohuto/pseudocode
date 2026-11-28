/*
 * XREFs of ?_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z @ 0x1804E5134
 * Callers:
 *     ?InternalResumeRT@CFilterTask@@UEAAJXZ @ 0x1804E2CA0 (-InternalResumeRT@CFilterTask@@UEAAJXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A06A0 (DSA_InsertItem.c)
 *     DSA_DeleteItem @ 0x1800DA37C (DSA_DeleteItem.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FlagsFromItemKeyAndStore@@YA?AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@@Z @ 0x1804B9ADC (-FlagsFromItemKeyAndStore@@YA-AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@@Z.c)
 *     ?_AddFilterRecord@CFilterTask@@AEAAJPEBUtagITEMKEY@@W4ITEM_FLAGS@@1@Z @ 0x1804E4454 (-_AddFilterRecord@CFilterTask@@AEAAJPEBUtagITEMKEY@@W4ITEM_FLAGS@@1@Z.c)
 *     ?_FilterItem@@YA?AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIItemFilter@@PEAUIQueryContinue@@HK@Z @ 0x1804E4F34 (-_FilterItem@@YA-AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStat.c)
 *     ?_PostIncrResult@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z @ 0x1804E6434 (-_PostIncrResult@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z.c)
 */

void __fastcall CFilterTask::_FilterItems(CFilterTask *this, IShellFolder *a2)
{
  int *v2; // rax
  int v5; // r14d
  int *v6; // rax
  int v7; // esi
  int i; // edi
  const struct tagITEMKEY *ItemPtr; // rbp
  int v10; // r15d
  int v11; // eax
  int *v12; // rax
  struct _DSA *v13; // rcx
  int v14; // edx
  int j; // edi
  PVOID v16; // rbp
  int v17; // eax
  int v18; // esi
  struct _DSA *v19; // rcx
  int v20; // edx
  int v21; // edx

  v2 = (int *)*((_QWORD *)this + 11);
  if ( v2 )
    v5 = *v2;
  else
    v5 = 0;
  if ( (*((_BYTE *)this + 128) & 3) != 0 )
  {
    v6 = (int *)*((_QWORD *)this + 10);
    if ( v6 )
    {
      v7 = *v6;
      for ( i = 0; i < v7; ++i )
      {
        if ( *((_DWORD *)this + 16) )
          break;
        ItemPtr = (const struct tagITEMKEY *)DSA_GetItemPtr(*((HDSA *)this + 10), i);
        v10 = FlagsFromItemKeyAndStore(*((_QWORD *)this + 12), (__int64)ItemPtr);
        if ( (*((_BYTE *)this + 128) & 2) != 0 || (v10 & 0x10000) != 0 )
        {
          (*(void (__fastcall **)(_QWORD, const struct tagITEMKEY *, __int64))(**((_QWORD **)this + 12) + 88LL))(
            *((_QWORD *)this + 12),
            ItemPtr,
            0x10000LL);
          v11 = _FilterItem(
                  *((struct IItemStore **)this + 12),
                  ItemPtr,
                  a2,
                  *((struct IViewStateInfo **)this + 14),
                  *((struct IItemFilter **)this + 13),
                  (struct IQueryContinue *)this + 2,
                  (*((_BYTE *)this + 128) & 8) != 0 && (v10 & 0x10000) != 0,
                  *((_DWORD *)this + 33));
          if ( (v11 & 2) != 0
            && (int)CFilterTask::_AddFilterRecord((__int64)this, (__int64 *)ItemPtr, 1879048194, v11) >= 0 )
          {
            if ( DSA_InsertItem(*((HDSA *)this + 11), 0x7FFFFFFF, ItemPtr) == -1 )
            {
              v13 = (struct _DSA *)*((_QWORD *)this + 17);
              if ( v13 )
                v14 = *(_DWORD *)v13;
              else
                v14 = 0;
              DSA_DeleteItem(v13, v14 - 1);
            }
            else
            {
              DSA_DeleteItem(*((HDSA *)this + 10), i);
              v12 = (int *)*((_QWORD *)this + 10);
              --i;
              if ( v12 )
                v7 = *v12;
              else
                v7 = 0;
            }
          }
        }
        CFilterTask::_PostIncrResult(this, (struct IShellFolder2 *)a2);
      }
    }
  }
  if ( (*((_BYTE *)this + 128) & 5) != 0 )
  {
    for ( j = v5 - 1; j >= 0; --j )
    {
      if ( *((_DWORD *)this + 16) )
        break;
      v16 = DSA_GetItemPtr(*((HDSA *)this + 11), j);
      v17 = FlagsFromItemKeyAndStore(*((_QWORD *)this + 12), (__int64)v16);
      v18 = v17;
      if ( (v17 & 0x20000000) == 0
        && ((v17 & 0x40000000) == 0 || (*((_BYTE *)this + 128) & 8) != 0 && (v17 & 0x10000) != 0)
        && ((*((_BYTE *)this + 128) & 4) != 0 || (v17 & 0x10000) != 0) )
      {
        (*(void (__fastcall **)(_QWORD, PVOID, __int64))(**((_QWORD **)this + 12) + 88LL))(
          *((_QWORD *)this + 12),
          v16,
          0x10000LL);
        if ( (_FilterItem(
                *((struct IItemStore **)this + 12),
                (const struct tagITEMKEY *)v16,
                a2,
                *((struct IViewStateInfo **)this + 14),
                *((struct IItemFilter **)this + 13),
                (struct IQueryContinue *)this + 2,
                (*((_BYTE *)this + 128) & 8) != 0 && (v18 & 0x10000) != 0,
                *((_DWORD *)this + 33)) & 2) == 0
          && (int)CFilterTask::_AddFilterRecord((__int64)this, (__int64 *)v16, 1879048194, 0) >= 0 )
        {
          if ( DSA_InsertItem(*((HDSA *)this + 10), 0x7FFFFFFF, v16) == -1 )
          {
            v19 = (struct _DSA *)*((_QWORD *)this + 17);
            if ( v19 )
              v21 = *(_DWORD *)v19;
            else
              v21 = 0;
            v20 = v21 - 1;
          }
          else
          {
            v19 = (struct _DSA *)*((_QWORD *)this + 11);
            v20 = j;
          }
          DSA_DeleteItem(v19, v20);
        }
      }
      CFilterTask::_PostIncrResult(this, (struct IShellFolder2 *)a2);
    }
  }
}
