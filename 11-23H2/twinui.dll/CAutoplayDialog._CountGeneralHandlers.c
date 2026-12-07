/*
 * XREFs of ?_CountGeneralHandlers@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z
 * Callers:
 *     ?_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z
 *     ?_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CAutoplayDialog::_CountGeneralHandlers(CAutoplayDialog *this, struct IAutoplayHandlerList *a2)
{
  char v4; // [rsp+30h] [rbp+8h] BYREF

  *((_DWORD *)this + 112) = 0;
  if ( (*(int (__fastcall **)(struct IAutoplayHandlerList *, const WCHAR *, char *))(*(_QWORD *)a2 + 40LL))(
         a2,
         L"MSTakeNoAction",
         &v4) >= 0 )
  {
    ++*((_DWORD *)this + 112);
  }
  if ( (*(int (__fastcall **)(struct IAutoplayHandlerList *, const WCHAR *, char *))(*(_QWORD *)a2 + 40LL))(
         a2,
         L"MSPromptEachTime",
         &v4) >= 0 )
  {
    ++*((_DWORD *)this + 112);
  }
}
