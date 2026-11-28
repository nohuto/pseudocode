/*
 * XREFs of ??_GStubImmersiveApplication@@UEAAPEAXI@Z @ 0x1802DED20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

StubImmersiveApplication *__fastcall StubImmersiveApplication::`scalar deleting destructor'(
        StubImmersiveApplication *this,
        char a2)
{
  void *v4; // rcx

  v4 = (void *)*((_QWORD *)this + 2);
  if ( v4 )
    CoTaskMemFree(v4);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
