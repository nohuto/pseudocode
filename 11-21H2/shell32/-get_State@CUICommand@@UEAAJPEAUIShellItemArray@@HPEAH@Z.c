/*
 * XREFs of ?get_State@CUICommand@@UEAAJPEAUIShellItemArray@@HPEAH@Z @ 0x1801660F0
 * Callers:
 *     ?GetState@CUICommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180165D80 (-GetState@CUICommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?get_State@CWVTASKITEM@@QEAAJPEBUtagWVTASKITEM@@PEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1801662A2 (-get_State@CWVTASKITEM@@QEAAJPEBUtagWVTASKITEM@@PEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?EnumSubCommands@CUICommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x18029BA40 (-EnumSubCommands@CUICommand@@UEAAJPEAPEAUIEnumUICommand@@@Z.c)
 */

__int64 __fastcall CUICommand::get_State(struct IUnknown **this, struct IShellItemArray *a2, int a3, int *a4)
{
  int v8; // ebx
  IUnknown *v9; // rsi
  int i; // eax
  struct IUnknown *v11; // r8
  IUnknown *punk; // [rsp+30h] [rbp-20h] BYREF
  int v14; // [rsp+38h] [rbp-18h] BYREF
  _BYTE v15[4]; // [rsp+3Ch] [rbp-14h] BYREF

  if ( ((_BYTE)this[4] & 1) != 0 )
  {
    *a4 = 2;
    v8 = CUICommand::EnumSubCommands((CUICommand *)this, (struct IEnumUICommand **)&punk);
    if ( v8 >= 0 )
    {
      v9 = punk;
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl[1].Release)(punk);
      for ( i = ((__int64 (__fastcall *)(IUnknown *, __int64, IUnknown **, int *))v9->lpVtbl[1].QueryInterface)(
                  v9,
                  1LL,
                  &punk,
                  &v14);
            ;
            i = ((__int64 (__fastcall *)(IUnknown *, __int64, IUnknown **, int *))v9->lpVtbl[1].QueryInterface)(
                  v9,
                  1LL,
                  &punk,
                  &v14) )
      {
        v8 = i;
        if ( i < 0 || !v14 )
          break;
        IUnknown_SetSite(punk, *(this - 1));
        ((void (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD, _BYTE *))punk->lpVtbl[2].AddRef)(
          punk,
          a2,
          0LL,
          v15);
        IUnknown_SetSite(punk, 0LL);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        if ( (v15[0] & 2) == 0 )
        {
          *a4 = 0;
          break;
        }
      }
      ((void (__fastcall *)(IUnknown *))v9->lpVtbl->Release)(v9);
    }
  }
  else
  {
    v11 = this[2];
    if ( !v11 )
      v11 = *(this - 1);
    return (unsigned int)CWVTASKITEM::get_State(
                           (CWVTASKITEM *)this,
                           (const struct tagWVTASKITEM *)*(this - 3),
                           v11,
                           a2,
                           a3,
                           a4);
  }
  return (unsigned int)v8;
}
