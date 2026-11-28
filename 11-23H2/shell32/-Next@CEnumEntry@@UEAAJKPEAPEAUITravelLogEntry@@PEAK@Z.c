/*
 * XREFs of ?Next@CEnumEntry@@UEAAJKPEAPEAUITravelLogEntry@@PEAK@Z @ 0x1804814A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTravelEntry@CTravelLog@@UEAAJPEAUIUnknown@@HPEAPEAUITravelEntry@@@Z @ 0x180059170 (-GetTravelEntry@CTravelLog@@UEAAJPEAUIUnknown@@HPEAPEAUITravelEntry@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumEntry::Next(CEnumEntry *this, unsigned int a2, struct ITravelLogEntry **a3, unsigned int *a4)
{
  int TravelEntry; // ebp
  int v6; // r12d
  int v7; // r15d
  __int64 i; // rbx
  int v12; // edx
  int v13; // r8d
  struct ITravelEntry *v14; // rcx
  struct ITravelEntry *v16; // [rsp+20h] [rbp-48h] BYREF

  TravelEntry = 0;
  v6 = *((_DWORD *)this + 3) & 0x20;
  v7 = *((_DWORD *)this + 3) & 1;
  if ( a4 )
    *a4 = 0;
  for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
  {
    v12 = *((_DWORD *)this + 4);
    v13 = v12 + *((_DWORD *)this + 5);
    if ( !v6 )
      v13 = *((_DWORD *)this + 5) - v12;
    if ( v13 || v7 )
    {
      TravelEntry = CTravelLog::GetTravelEntry(*((CTravelLog **)this + 3), *((struct IUnknown **)this + 4), v13, &v16);
      if ( TravelEntry < 0 )
        break;
      v14 = v16;
      ++*((_DWORD *)this + 4);
      ((void (__fastcall *)(struct ITravelEntry *, GUID *, struct ITravelLogEntry **))v14->lpVtbl->QueryInterface)(
        v14,
        &GUID_7ebfdd87_ad18_11d3_a4c5_00c04f72d6b8,
        &a3[i]);
      ((void (__fastcall *)(struct ITravelEntry *))v16->lpVtbl->Release)(v16);
    }
    else
    {
      LODWORD(i) = i - 1;
      *((_DWORD *)this + 4) = v12 + 1;
    }
  }
  if ( a4 )
    *a4 = i;
  if ( (_DWORD)i != a2 )
  {
    TravelEntry = 1;
    if ( (unsigned int)i < a2 )
      memset_0(&a3[i], 0, 8LL * (a2 - (unsigned int)i));
  }
  return (unsigned int)TravelEntry;
}
