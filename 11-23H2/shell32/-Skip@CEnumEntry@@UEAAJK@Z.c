/*
 * XREFs of ?Skip@CEnumEntry@@UEAAJK@Z @ 0x180481880
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTravelEntry@CTravelLog@@UEAAJPEAUIUnknown@@HPEAPEAUITravelEntry@@@Z @ 0x180059170 (-GetTravelEntry@CTravelLog@@UEAAJPEAUIUnknown@@HPEAPEAUITravelEntry@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumEntry::Skip(CEnumEntry *this, unsigned int a2)
{
  int TravelEntry; // edi
  unsigned int v3; // ebx
  int v4; // r15d
  int i; // r14d
  int v8; // edx
  int v9; // r8d
  struct ITravelEntry *v10; // rcx
  struct ITravelEntry *v12; // [rsp+20h] [rbp-38h] BYREF

  TravelEntry = 0;
  v3 = 0;
  v4 = *((_DWORD *)this + 3) & 0x20;
  for ( i = *((_DWORD *)this + 3) & 1; v3 < a2; ++v3 )
  {
    v8 = *((_DWORD *)this + 4);
    v9 = v8 + *((_DWORD *)this + 5);
    if ( !v4 )
      v9 = *((_DWORD *)this + 5) - v8;
    if ( v9 || i )
    {
      TravelEntry = CTravelLog::GetTravelEntry(*((CTravelLog **)this + 3), *((struct IUnknown **)this + 4), v9, &v12);
      if ( TravelEntry < 0 )
        break;
      v10 = v12;
      ++*((_DWORD *)this + 4);
      ((void (__fastcall *)(struct ITravelEntry *))v10->lpVtbl->Release)(v10);
    }
    else
    {
      --v3;
      *((_DWORD *)this + 4) = v8 + 1;
    }
  }
  if ( v3 != a2 )
    return 1;
  return (unsigned int)TravelEntry;
}
