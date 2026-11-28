/*
 * XREFs of ?s_CreateItemID@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBUPCSETTINGIDL@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1802CCBD0
 * Callers:
 *     ?s_CreatePCSettingsPidl@CPCSettingsFolder@@SAJPEAUIItem@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1802CCD18 (-s_CreatePCSettingsPidl@CPCSettingsFolder@@SAJPEAUIItem@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?s_Alloc@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@CAPEAUCHILDITEMID@1@_KPEAUIMalloc@@@Z @ 0x1802CCB64 (-s_Alloc@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@CAPEAUCHILDITEMID@1@_KPEAUIMalloc@@@Z.c)
 */

__int64 __fastcall CItemIDFactory<PCSETTINGIDL,2226236028>::s_CreateItemID(
        _OWORD *a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        _QWORD *a3)
{
  int v3; // eax
  int v6; // ebx
  _WORD *v7; // rax
  _WORD *v8; // rbx
  void *v9; // rax
  void *Src; // [rsp+20h] [rbp-20h] BYREF
  __int64 v12; // [rsp+28h] [rbp-18h] BYREF
  size_t Size; // [rsp+30h] [rbp-10h] BYREF

  *a3 = 0LL;
  v3 = 0;
  Src = 0LL;
  LODWORD(Size) = 0;
  if ( a2 )
  {
    v6 = (**a2)(a2, &GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &v12);
    if ( v6 < 0 )
      return (unsigned int)v6;
    v6 = (*(__int64 (__fastcall **)(__int64, void **, size_t *))(*(_QWORD *)v12 + 40LL))(v12, &Src, &Size);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    if ( v6 < 0 )
      return (unsigned int)v6;
    v3 = Size;
  }
  v7 = CItemIDFactory<PCSETTINGIDL,2226236028>::s_Alloc((unsigned int)(v3 + 24) + 2LL);
  v8 = v7;
  if ( v7 )
  {
    *(_DWORD *)(v7 + 3) = -2068731268;
    v7[5] = Size;
    v7[6] = 16;
    if ( a1 )
      *(_OWORD *)(v7 + 7) = *a1;
    v9 = Src;
    if ( Src )
    {
      memcpy_0(v8 + 15, Src, (unsigned int)Size);
      v9 = Src;
    }
    *a3 = v8;
    v6 = 0;
  }
  else
  {
    v9 = Src;
    v6 = -2147024882;
  }
  CoTaskMemFree(v9);
  return (unsigned int)v6;
}
