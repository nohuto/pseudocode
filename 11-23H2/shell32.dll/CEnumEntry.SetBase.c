/*
 * XREFs of ?SetBase@CEnumEntry@@QEAAXXZ
 * Callers:
 *     ?Init@CEnumEntry@@QEAAXPEAVCTravelLog@@PEAUIUnknown@@KK@Z
 *     ?Reset@CEnumEntry@@UEAAJXZ
 * Callees:
 *     ?GetTravelEntry@CTravelLog@@UEAAJPEAUIUnknown@@HPEAPEAUITravelEntry@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CEnumEntry::SetBase(CEnumEntry *this)
{
  int v2; // ecx
  int TravelEntry; // eax
  int v4; // ecx
  int v5; // eax
  struct ITravelEntry *v6; // rcx
  int v7; // eax
  struct ITravelEntry *v8; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_DWORD *)this + 3);
  if ( (v2 & 0x30) == 0x30 )
  {
    *((_DWORD *)this + 5) = -1;
    while ( 1 )
    {
      TravelEntry = CTravelLog::GetTravelEntry(
                      *((CTravelLog **)this + 3),
                      *((struct IUnknown **)this + 4),
                      *((_DWORD *)this + 5),
                      &v8);
      v4 = *((_DWORD *)this + 5);
      if ( TravelEntry < 0 )
      {
        break;
      }
      v5 = v4 - 1;
      v6 = v8;
      *((_DWORD *)this + 5) = v5;
      ((void (__fastcall *)(struct ITravelEntry *))v6->lpVtbl->Release)(v6);
    }
    v7 = v4 + 1;
  }
  else
  {
    if ( (v2 & 1) != 0 )
    {
      return;
    }
    v7 = (v2 & 0x10) != 0 ? -1 : 1;
  }
  *((_DWORD *)this + 5) = v7;
}
