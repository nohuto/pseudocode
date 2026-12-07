/*
 * XREFs of ?s_CreateItemID@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBUNSITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z
 * Callers:
 *     ?_CreateAppPlaceIDList@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROPVARIANT@@IPEAPEAU_ITEMID_CHILD@@@Z
 *     ?_CreateProbeIDList@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z
 * Callees:
 *     ?s_Alloc@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEAUCHILDITEMID@1@_KPEAUIMalloc@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memcpy_0
 */

__int64 __fastcall CItemIDFactory<NSITEM,602722783>::s_CreateItemID(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        __int64 *a3,
        __int64 a4)
{
  int v4; // eax
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rbx
  void *v10; // rax
  void *Src; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+28h] [rbp-18h] BYREF
  size_t Size; // [rsp+30h] [rbp-10h] BYREF

  *a3 = 0LL;
  v4 = 0;
  Src = 0LL;
  LODWORD(Size) = 0;
  if ( a2 )
  {
    v7 = (**a2)(a2, &GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &v13);
    if ( v7 < 0 )
    {
      return (unsigned int)v7;
    }
    v7 = (*(__int64 (__fastcall **)(__int64, void **, size_t *))(*(_QWORD *)v13 + 40LL))(v13, &Src, &Size);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    if ( v7 < 0 )
    {
      return (unsigned int)v7;
    }
    v4 = Size;
  }
  v8 = CItemIDFactory<COMMANDITEM,117842473>::s_Alloc((unsigned int)(v4 + 12) + 2LL, a4);
  v9 = v8;
  if ( v8 )
  {
    *(_DWORD *)(v8 + 6) = 602722783;
    *(_WORD *)(v8 + 10) = Size;
    *(_WORD *)(v8 + 12) = 4;
    v10 = Src;
    if ( Src )
    {
      memcpy_0((void *)(v9 + 18), Src, (unsigned int)Size);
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
