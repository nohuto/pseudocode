/*
 * XREFs of ?OnItemChanged@CObservableItem@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1804DC180
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsItemAGroup@@YAJPEAUIItem@@@Z @ 0x1804DB754 (-IsItemAGroup@@YAJPEAUIItem@@@Z.c)
 *     ?_DelegateItemChanged@CObservableItem@@AEAAXPEAUIUnknown@@W4ITEM_CHANGED_TYPE@@PEAUIPropertyKeyStore@@@Z @ 0x1804DF5B0 (-_DelegateItemChanged@CObservableItem@@AEAAXPEAUIUnknown@@W4ITEM_CHANGED_TYPE@@PEAUIPropertyKeyS.c)
 *     ?_SendItemChangedNotification@CObservableItem@@AEAAJXZ @ 0x1804E1724 (-_SendItemChangedNotification@CObservableItem@@AEAAJXZ.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z @ 0x1804E17C8 (-_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z.c)
 */

__int64 __fastcall CObservableItem::OnItemChanged(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  RTL_SRWLOCK *v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rbx
  const PROPERTYKEY *v10; // rdx
  const PROPERTYKEY *v11; // rbx
  unsigned int i; // esi
  int v14; // [rsp+20h] [rbp-58h] BYREF
  struct _tagpropertykey v15; // [rsp+28h] [rbp-50h] BYREF

  if ( *(_QWORD *)(a1 + 168) )
  {
    v7 = (RTL_SRWLOCK *)(a1 + 176);
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 176));
    v8 = *(_QWORD *)(a1 + 168);
    if ( v8 )
      v9 = (__int64)(*(_QWORD *)(v8 + 24) - *(_QWORD *)(v8 + 16)) >> 3;
    else
      v9 = 0LL;
    if ( v7 )
      ReleaseSRWLockExclusive(v7);
    if ( v9 )
    {
      if ( (unsigned int)IsItemAGroup(*(struct IItem **)(a1 + 96)) && *(_QWORD *)(a1 + 200) )
      {
        if ( a4 )
        {
          if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a4 + 24LL))(a4, &v14) >= 0 )
          {
            for ( i = 0; (int)i < v14; ++i )
            {
              if ( (*(int (__fastcall **)(__int64, _QWORD, struct _tagpropertykey *))(*(_QWORD *)a4 + 32LL))(
                     a4,
                     i,
                     &v15) >= 0 )
                CObservableItem::_SendPropertyChangedNotification((CObservableItem *)(a1 - 56), &v15, &PKEY_Null);
            }
          }
        }
        else
        {
          if ( (a2 & 0xC) != 0 )
          {
            v10 = &PKEY_Thumbnail;
            v11 = &PKEY_Null;
          }
          else if ( (a2 & 0x12) != 0 )
          {
            v11 = &PKEY_Null;
            v10 = &PKEY_Null;
          }
          else
          {
            v10 = &PKEY_Null;
            v11 = &PKEY_Thumbnail;
          }
          CObservableItem::_SendPropertyChangedNotification((CObservableItem *)(a1 - 56), v10, v11);
        }
      }
      else
      {
        CObservableItem::_SendItemChangedNotification((CObservableItem *)(a1 - 56));
      }
    }
  }
  CObservableItem::_DelegateItemChanged(a1 - 56, *(_QWORD *)(a1 + 144), a2, a4);
  CObservableItem::_DelegateItemChanged(a1 - 56, *(_QWORD *)(a1 + 128), a2, a4);
  CObservableItem::_DelegateItemChanged(a1 - 56, *(_QWORD *)(a1 + 136), a2, a4);
  return 0LL;
}
