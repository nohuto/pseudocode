/*
 * XREFs of ??_ELocalServerWrapper@@UEAAPEAXI@Z @ 0x1805CAFF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

LocalServerWrapper *__fastcall LocalServerWrapper::`vector deleting destructor'(LocalServerWrapper *this, char a2)
{
  DWORD v4; // ecx

  v4 = *((_DWORD *)this + 4);
  if ( v4 )
    CoRevokeClassObject(v4);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
