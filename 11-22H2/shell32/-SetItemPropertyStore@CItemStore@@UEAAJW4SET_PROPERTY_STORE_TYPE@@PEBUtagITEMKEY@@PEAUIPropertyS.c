/*
 * XREFs of ?SetItemPropertyStore@CItemStore@@UEAAJW4SET_PROPERTY_STORE_TYPE@@PEBUtagITEMKEY@@PEAUIPropertyStore@@@Z @ 0x180493260
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IUnknown_SetCriticalSection@@YAJPEAUICriticalSection@@PEAUIUnknown@@@Z @ 0x180491734 (-IUnknown_SetCriticalSection@@YAJPEAUICriticalSection@@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CItemStore::SetItemPropertyStore(__int64 a1, int a2, int *a3, struct IUnknown *a4)
{
  IUnknown **ItemPtr; // rax
  unsigned int v9; // ebx
  IUnknown **v10; // rdi

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48));
  ItemPtr = (IUnknown **)DSA_GetItemPtr(*(HDSA *)(a1 + 56), *a3);
  v9 = 0;
  v10 = ItemPtr;
  if ( ItemPtr && ((_BYTE)ItemPtr[2] & 1) != 0 && *((_DWORD *)ItemPtr + 16) == a3[1] )
  {
    IUnknown_SetCriticalSection(*(struct ICriticalSection **)(a1 + 48), a4);
    if ( a2 )
      v9 = -2147418113;
    else
      IUnknown_Set(v10 + 3, a4);
  }
  else
  {
    v9 = -2147467259;
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
  return v9;
}
