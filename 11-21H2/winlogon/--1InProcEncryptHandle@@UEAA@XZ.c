/*
 * XREFs of ??1InProcEncryptHandle@@UEAA@XZ @ 0x140098614
 * Callers:
 *     ??_EInProcEncryptHandle@@UEAAPEAXI@Z @ 0x1400986D0 (--_EInProcEncryptHandle@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall InProcEncryptHandle::~InProcEncryptHandle(InProcEncryptHandle *this)
{
  HMODULE v2; // rcx

  *(_QWORD *)this = &InProcEncryptHandle::`vftable';
  v2 = (HMODULE)*((_QWORD *)this + 9);
  if ( v2 )
  {
    FreeLibrary(v2);
    *((_QWORD *)this + 9) = 0LL;
  }
  *(_QWORD *)this = &EncryptHandle::`vftable';
}
