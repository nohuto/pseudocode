/*
 * XREFs of ?_IsDropTarget@CSendToMenu@@AEAAHPEAUIShellItem2@@@Z @ 0x180010898
 * Callers:
 *     ?_AddSendToItem@CSendToMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x180010628 (-_AddSendToItem@CSendToMenu@@AEAAXPEAUIShellItem2@@@Z.c)
 * Callees:
 *     ?_GetKeyState@CSendToMenu@@AEAAKXZ @ 0x1800104F8 (-_GetKeyState@CSendToMenu@@AEAAKXZ.c)
 *     ?UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x1800AEF34 (-UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSendToMenu::_IsDropTarget(CSendToMenu *this, struct IShellItem2 *a2)
{
  struct IShellItem2Vtbl *lpVtbl; // rax
  unsigned int v3; // ebx
  int (__fastcall *v6)(CSendToMenu **, void *, _QWORD, _QWORD, int *); // rdi
  unsigned int KeyState; // eax
  CSendToMenu **v9; // [rsp+30h] [rbp-20h] BYREF
  void *v10; // [rsp+38h] [rbp-18h] BYREF
  int v11; // [rsp+40h] [rbp-10h] BYREF
  int v12; // [rsp+44h] [rbp-Ch] BYREF

  lpVtbl = a2->lpVtbl;
  v3 = 0;
  v11 = 0;
  if ( ((int (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, int *))lpVtbl->GetBool)(
         a2,
         &PKEY_IsSendToTarget,
         &v11) >= 0
    && v11
    && ((int (__fastcall *)(struct IShellItem2 *, _QWORD, const GUID *, GUID *, CSendToMenu ***))a2->lpVtbl->BindToHandler)(
         a2,
         0LL,
         &BHID_SFUIObject,
         &GUID_00000122_0000_0000_c000_000000000046,
         &v9) >= 0 )
  {
    if ( (int)UnMarshalFromGIT(*((_DWORD *)this + 15), &GUID_0000010e_0000_0000_c000_000000000046, &v10) >= 0 )
    {
      v12 = 1;
      v6 = (int (__fastcall *)(CSendToMenu **, void *, _QWORD, _QWORD, int *))*((_QWORD *)*v9 + 3);
      KeyState = CSendToMenu::_GetKeyState(*v9);
      if ( v6(v9, v10, KeyState, 0LL, &v12) >= 0 )
      {
        LOBYTE(v3) = v12 != 0;
        (*((void (__fastcall **)(CSendToMenu **))*v9 + 5))(v9);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    (*((void (__fastcall **)(CSendToMenu **))*v9 + 2))(v9);
  }
  return v3;
}
