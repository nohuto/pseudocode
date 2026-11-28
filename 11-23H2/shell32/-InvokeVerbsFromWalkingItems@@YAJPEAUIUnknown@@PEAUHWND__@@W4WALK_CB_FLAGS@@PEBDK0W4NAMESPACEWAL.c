/*
 * XREFs of ?InvokeVerbsFromWalkingItems@@YAJPEAUIUnknown@@PEAUHWND__@@W4WALK_CB_FLAGS@@PEBDK0W4NAMESPACEWALKFLAG@@@Z @ 0x18030D8D4
 * Callers:
 *     ?_OnPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@W4WALK_CB_FLAGS@@PEBDKW4EXPLORER_COMMAND_SQM_ID@@W4NAMESPACEWALKFLAG@@@Z @ 0x180313338 (-_OnPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@W4WALK_CB_FLAGS@@PEBDKW4EXPLORER_C.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     FreeIDListArrayFull @ 0x1801A031C (FreeIDListArrayFull.c)
 *     ?InvokeVerbsOnItems@@YAJPEAUHWND__@@PEBDPEBQEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIUnknown@@@Z @ 0x18030DA54 (-InvokeVerbsOnItems@@YAJPEAUHWND__@@PEBDPEBQEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall InvokeVerbsFromWalkingItems(
        __int64 a1,
        HWND a2,
        int a3,
        const char *a4,
        __int64 a5,
        struct IUnknown *a6,
        int a7)
{
  HRESULT v11; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-40h] BYREF
  struct _ITEMIDLIST_ABSOLUTE **v14; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v15; // [rsp+40h] [rbp-30h] BYREF
  void **v16; // [rsp+48h] [rbp-28h] BYREF
  int v17; // [rsp+50h] [rbp-20h]
  int v18; // [rsp+54h] [rbp-1Ch]
  int v19; // [rsp+58h] [rbp-18h]

  v11 = CoCreateInstance(&CLSID_NamespaceWalker, 0LL, 3u, &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f, &ppv);
  if ( v11 >= 0 )
  {
    v19 = 0;
    v16 = &CVerbWalkCallback::`vftable';
    v17 = 1;
    v18 = a3;
    v11 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, __int64, void ***))(*(_QWORD *)ppv + 24LL))(
            ppv,
            a1,
            a7 | 0xC0u,
            10LL,
            &v16);
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(LPVOID, unsigned int *, struct _ITEMIDLIST_ABSOLUTE ***))(*(_QWORD *)ppv + 32LL))(
              ppv,
              &v15,
              &v14);
      if ( v11 >= 0 )
      {
        if ( v15 )
        {
          v11 = InvokeVerbsOnItems(a2, a4, v14, v15, a6);
        }
        else
        {
          ShellMessageBoxW(g_hinst, a2, (LPCWSTR)0x2306, 0LL, 0x10u);
          v11 = 1;
        }
        FreeIDListArrayFull((LPVOID *)v14, v15);
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v11;
}
