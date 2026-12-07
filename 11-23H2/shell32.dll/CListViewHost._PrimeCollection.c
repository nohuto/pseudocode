/*
 * XREFs of ?_PrimeCollection@CListViewHost@@AEAAJXZ
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z
 *     ?_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ
 *     ?_PrimeGroupCollection@CListViewHost@@AEAAJI@Z
 *     ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z
 *     ?IItemCollection_TriggerCountTask@@YAHPEAUIItemCollection@@@Z
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::_PrimeCollection(struct IItemCollection **this)
{
  unsigned int VisibleSlotCount; // edi
  int updated; // esi
  signed int v4; // r14d
  struct IItem *v6; // [rsp+40h] [rbp-30h] BYREF
  int v7; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+4Ch] [rbp-24h] BYREF
  struct IListControlHost *v9; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v10[8]; // [rsp+58h] [rbp-18h] BYREF

  VisibleSlotCount = CListViewHost::_GetVisibleSlotCount((CListViewHost *)this, 0);
  if ( CListViewHost::_IsCollectionGrouped((CListViewHost *)this) )
  {
    updated = CListViewHost::_PrimeGroupCollection((CListViewHost *)this, VisibleSlotCount);
  }
  else
  {
    updated = CListViewHost::_UpdateCachedItems((CListViewHost *)this, 0, VisibleSlotCount);
    if ( updated >= 0 )
    {
      v4 = 0;
      if ( VisibleSlotCount )
      {
        while ( 1 )
        {
          v6 = 0LL;
          if ( (int)CListViewHost::_GetVisibleItem((CListViewHost *)this, v4, &v6) < 0 )
          {
            break;
          }
          (*(void (__fastcall **)(struct IItem *, __int64))(*(_QWORD *)v6 + 64LL))(v6, 1LL);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v6);
          if ( ++v4 >= VisibleSlotCount )
          {
            goto LABEL_8;
          }
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v6);
      }
    }
  }
LABEL_8:
  (*(void (__fastcall **)(struct IItemCollection *, __int64, _QWORD, _BYTE *, int *, unsigned int *))(*(_QWORD *)this[115] + 32LL))(
    this[115],
    1LL,
    0LL,
    v10,
    &v7,
    &v8);
  if ( !(unsigned int)IItemCollection_TriggerCountTask(this[115]) && v7 )
  {
    CListViewHost::OnCollectionChanged((__int64)(this + 11), v8, 0);
  }
  v9 = 0LL;
  if ( (int)CListViewHost::_GetHost((CListViewHost *)this, &v9) >= 0 )
  {
    (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v9 + 216LL))(v9);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v9);
  return (unsigned int)updated;
}
