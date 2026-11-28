/*
 * XREFs of ?ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CHILD@@4@Z @ 0x1802BC2D0
 * Callers:
 *     ?s_InitializeListWithEntries@CSimpleAppList@@CAKPEAX@Z @ 0x1802BD590 (-s_InitializeListWithEntries@CSimpleAppList@@CAKPEAX@Z.c)
 *     ?_CreateDelegateAppItem@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@PEAPEAUIShellItem@@@Z @ 0x180304300 (-_CreateDelegateAppItem@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@PEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ParseDisplayNameChild(
        struct IShellFolder *a1,
        HWND a2,
        struct IBindCtx *a3,
        const unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMID_CHILD **a6)
{
  struct _ITEMID_CHILD **v6; // rbx
  __int64 result; // rax
  HWND v8; // [rsp+58h] [rbp+10h] BYREF

  v8 = a2;
  v6 = a6;
  *a6 = 0LL;
  result = ((__int64 (__fastcall *)(struct IShellFolder *, _QWORD, struct IBindCtx *, const unsigned __int16 *, _QWORD, HWND *, _QWORD))a1->lpVtbl->ParseDisplayName)(
             a1,
             0LL,
             a3,
             a4,
             0LL,
             &v8,
             0LL);
  if ( (int)result >= 0 )
    *v6 = (struct _ITEMID_CHILD *)v8;
  return result;
}
