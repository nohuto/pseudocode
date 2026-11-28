/*
 * XREFs of ?SetShellItems@FileActionMetadata@@QEAAXPEAUIShellItemArray@@@Z @ 0x18011B5F4
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x18037FFF4 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ @ 0x180063D24 (-unconditional_release_ref@-$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180380C48 (-_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall FileActionMetadata::SetShellItems(
        FileActionMetadata *this,
        struct IShellItemArray *a2,
        __int64 a3,
        const char *a4)
{
  struct IShellItemArray **v5; // rdi
  struct IShellItemArray *v6; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    try
    {
      v5 = (struct IShellItemArray **)((char *)this + 32);
      v6 = (struct IShellItemArray *)*((_QWORD *)this + 4);
      if ( v6 != a2 )
      {
        if ( v6 )
          winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref((__int64 *)this + 4);
        *v5 = a2;
        ((void (__fastcall *)(struct IShellItemArray *))a2->lpVtbl->AddRef)(a2);
        v6 = *v5;
      }
      if ( !v6 )
        wil::details::in1diag3::_Log_NullAlloc(
          retaddr,
          (void *)0x4B,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\FileExplorerSessionWatcher\\inc\\SessionEventMetadata.h",
          a4);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x4E,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\FileExplorerSessionWatcher\\inc\\SessionEventMetadata.h",
        a4);
    }
  }
}
