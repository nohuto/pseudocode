/*
 * XREFs of ?_CreateItem@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x180549260
 * Callers:
 *     ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180547CB0 (-InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18007BC80 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CreateFileOrFolder@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x180548CE8 (-_CreateFileOrFolder@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x180548F54 (-_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 */

__int64 __fastcall CNewMenu::_CreateItem(
        CNewMenu *this,
        struct _GUID *a2,
        PCWSTR pszFileSpec,
        struct NEWFILEINFO *a4,
        WCHAR *a5)
{
  int *v5; // r14
  char v6; // bp
  unsigned int v8; // r15d
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v15; // [rsp+30h] [rbp-38h]

  v5 = (int *)&unk_18065C018;
  v6 = 0;
  v8 = 0;
  while ( !v6 )
  {
    if ( CompareStringOrdinal(a5 + 1508, -1, *((LPCWCH *)v5 - 1), -1, 1) == 2 )
    {
      LODWORD(v15) = 0;
      _Fire_CommandHandlerInvokeTelemetry(*v5, 0, v12, 2, 0LL, *((_QWORD *)this + 2), v15);
      v6 = 1;
    }
    ++v8;
    v5 += 8;
    if ( v8 >= 3 )
    {
      if ( !v6 )
      {
        LODWORD(v15) = 0;
        _Fire_CommandHandlerInvokeTelemetry(16432, 0, v12, 2, 0LL, *((_QWORD *)this + 2), v15);
      }
      break;
    }
  }
  if ( *(int *)a4 < 2 || *(int *)a4 > 3 && *(_DWORD *)a4 != 5 )
    return CNewMenu::_CreateFromStorage(
             (const struct _ITEMIDLIST_RELATIVE **)this,
             (HWND)a2,
             pszFileSpec,
             a4,
             (struct NEWOBJECTINFO *)a5);
  if ( (*((_DWORD *)a5 + 4) & 0x100) == 0 )
    return CNewMenu::_CreateFileOrFolder(this, a2, pszFileSpec, a4, (struct NEWOBJECTINFO *)a5);
  v13 = *((_QWORD *)a4 + 7);
  if ( v13 )
    return (*(__int64 (__fastcall **)(__int64, struct _GUID *, _QWORD, _QWORD))(*(_QWORD *)v13 + 24LL))(
             v13,
             a2,
             *((unsigned int *)this + 30),
             0LL);
  else
    return 2147942487LL;
}
