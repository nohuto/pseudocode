/*
 * XREFs of ??1CallingAppHandler@@UEAA@XZ @ 0x18026E900
 * Callers:
 *     ??_ECallingAppHandler@@UEAAPEAXI@Z @ 0x18027C090 (--_ECallingAppHandler@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CallingAppHandler::~CallingAppHandler(CallingAppHandler *this)
{
  __int64 v2; // rcx
  void *v3; // rcx

  v2 = *((_QWORD *)this + 5);
  if ( v2 )
  {
    *((_QWORD *)this + 5) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = (void *)*((_QWORD *)this + 4);
  if ( v3 )
    CoTaskMemFree(v3);
  *((_DWORD *)this + 7) = -1073741823;
}
