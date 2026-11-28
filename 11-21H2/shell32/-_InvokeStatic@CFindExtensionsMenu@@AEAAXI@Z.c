/*
 * XREFs of ?_InvokeStatic@CFindExtensionsMenu@@AEAAXI@Z @ 0x180318910
 * Callers:
 *     ?InvokeCommand@CFindExtensionsMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180318140 (-InvokeCommand@CFindExtensionsMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800892A8 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CFindExtensionsMenu::_InvokeStatic(CFindExtensionsMenu *this, int a2)
{
  struct _DSA *v2; // rcx
  _BYTE *v3; // rbx
  unsigned __int16 *ItemPtr; // rdi
  HMENU PopupMenu; // rsi
  __int64 v6; // rax
  LPVOID v7; // [rsp+40h] [rbp-29h] BYREF
  __int128 v8; // [rsp+48h] [rbp-21h] BYREF
  __int128 v9; // [rsp+58h] [rbp-11h]
  __int128 v10; // [rsp+68h] [rbp-1h]
  __int64 v11; // [rsp+78h] [rbp+Fh]
  _BYTE v12[40]; // [rsp+80h] [rbp+17h] BYREF

  v2 = (struct _DSA *)*((_QWORD *)this + 4);
  v3 = 0LL;
  if ( v2 )
  {
    ItemPtr = (unsigned __int16 *)DSA_GetItemPtr(v2, a2);
    if ( ItemPtr )
    {
      if ( (int)_SHCoCreateInstance(
                  (struct _GUID *)ItemPtr,
                  0LL,
                  0x401u,
                  1,
                  2u,
                  &GUID_000214e4_0000_0000_c000_000000000046,
                  &v7) >= 0 )
      {
        PopupMenu = CreatePopupMenu();
        if ( PopupMenu )
        {
          v11 = 0LL;
          v8 = 0LL;
          v9 = 0LL;
          v10 = 0LL;
          (*(void (__fastcall **)(LPVOID, HMENU, _QWORD, __int64, int, _DWORD))(*(_QWORD *)v7 + 24LL))(
            v7,
            PopupMenu,
            0LL,
            1LL,
            0x7FFF,
            0);
          *(_QWORD *)&v9 = ItemPtr[8];
          v6 = *(_QWORD *)(ItemPtr + 10) - *(_QWORD *)&GUID_NULL.Data1;
          LODWORD(v8) = 56;
          if ( !v6 )
            v6 = *(_QWORD *)(ItemPtr + 14) - *(_QWORD *)GUID_NULL.Data4;
          if ( v6 )
          {
            SHStringFromGUIDA(ItemPtr + 10, v12, 39LL);
            v3 = v12;
          }
          *((_QWORD *)&v9 + 1) = v3;
          DWORD2(v10) = 1;
          (*(void (__fastcall **)(LPVOID, __int128 *))(*(_QWORD *)v7 + 32LL))(v7, &v8);
          DestroyMenu(PopupMenu);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
  }
}
