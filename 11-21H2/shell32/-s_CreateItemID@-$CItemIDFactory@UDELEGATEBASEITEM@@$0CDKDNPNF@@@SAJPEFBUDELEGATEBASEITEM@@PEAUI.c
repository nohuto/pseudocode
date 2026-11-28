/*
 * XREFs of ?s_CreateItemID@?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@SAJPEFBUDELEGATEBASEITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x18059FCF0
 * Callers:
 *     ?ParseDisplayName@CDelegateFolderBaseNoUI@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18059F5A0 (-ParseDisplayName@CDelegateFolderBaseNoUI@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMID.c)
 * Callees:
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?s_Alloc@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEAUCHILDITEMID@1@_KPEAUIMalloc@@@Z @ 0x18016A950 (-s_Alloc@-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEAUCHILDITEMID@1@_KPEAUIMalloc@@@Z.c)
 */

__int64 __fastcall CItemIDFactory<DELEGATEBASEITEM,597942229>::s_CreateItemID(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        __int64 *a3,
        __int64 a4)
{
  unsigned int v4; // eax
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rbx
  void *v10; // rax
  unsigned int Size; // [rsp+40h] [rbp+20h] BYREF
  int Size_4; // [rsp+44h] [rbp+24h]
  void *Src; // [rsp+48h] [rbp+28h] BYREF
  __int64 v15; // [rsp+50h] [rbp+30h] BYREF

  Size_4 = HIDWORD(a1);
  *a3 = 0LL;
  v4 = 0;
  Src = 0LL;
  Size = 0;
  if ( a2 )
  {
    v7 = (**a2)(a2, &GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &v15);
    if ( v7 < 0 )
      return (unsigned int)v7;
    v7 = (*(__int64 (__fastcall **)(__int64, void **, unsigned int *))(*(_QWORD *)v15 + 40LL))(v15, &Src, &Size);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    if ( v7 < 0 )
      return (unsigned int)v7;
    v4 = Size;
  }
  v8 = CItemIDFactory<COMMANDITEM,117842473>::s_Alloc(v4 + 12 + 2LL, a4);
  v9 = v8;
  if ( v8 )
  {
    *(_DWORD *)(v8 + 6) = 597942229;
    *(_WORD *)(v8 + 10) = Size;
    *(_WORD *)(v8 + 12) = 4;
    v10 = Src;
    if ( Src )
    {
      memcpy_0((void *)(v9 + 18), Src, Size);
      v10 = Src;
    }
    *a3 = v9;
    v7 = 0;
  }
  else
  {
    v10 = Src;
    v7 = -2147024882;
  }
  CoTaskMemFree(v10);
  return (unsigned int)v7;
}
