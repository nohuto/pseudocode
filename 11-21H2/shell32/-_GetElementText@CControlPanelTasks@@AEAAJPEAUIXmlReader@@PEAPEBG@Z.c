/*
 * XREFs of ?_GetElementText@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEBG@Z @ 0x180104E0C
 * Callers:
 *     ?_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV?$CDSA@UTASKWITHOVERRIDE@@@@@Z @ 0x1800FECC0 (-_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV-$CDSA@UTASKWITHOVERRIDE@.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelTasks::_GetElementText(
        CControlPanelTasks *this,
        struct IXmlReader *a2,
        const unsigned __int16 **a3)
{
  int v3; // ecx
  int v5; // eax
  int v8; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  v5 = 0;
  v8 = 0;
  while ( v5 != 3 )
  {
    if ( v5 != 4 && v5 != 15 )
    {
      v3 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v8);
      v5 = v8;
      if ( !v3 )
        continue;
    }
    if ( v3 )
      return 2147500037LL;
    break;
  }
  if ( v5 != 15 )
    return ((__int64 (__fastcall *)(struct IXmlReader *, const unsigned __int16 **, _QWORD))a2->lpVtbl->GetValue)(
             a2,
             a3,
             0LL);
  return 2147500037LL;
}
