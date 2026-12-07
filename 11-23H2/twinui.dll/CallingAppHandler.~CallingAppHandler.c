/*
 * XREFs of ??1CallingAppHandler@@UEAA@XZ
 * Callers:
 *     ??_ECallingAppHandler@@UEAAPEAXI@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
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
  {
    CoTaskMemFree(v3);
  }
  *((_DWORD *)this + 7) = -1073741823;
}
