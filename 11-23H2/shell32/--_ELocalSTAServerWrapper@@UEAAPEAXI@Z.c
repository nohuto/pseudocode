/*
 * XREFs of ??_ELocalSTAServerWrapper@@UEAAPEAXI@Z @ 0x1800D6F10
 * Callers:
 *     ??_ELocalSTAServerWrapper@@WBI@EAAPEAXI@Z @ 0x18017ED60 (--_ELocalSTAServerWrapper@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CThreadRefTaker@@UEAA@XZ @ 0x1800D6F6C (--1CThreadRefTaker@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

LocalSTAServerWrapper *__fastcall LocalSTAServerWrapper::`vector deleting destructor'(
        LocalSTAServerWrapper *this,
        char a2)
{
  DWORD v4; // ecx

  CThreadRefTaker::~CThreadRefTaker((LocalSTAServerWrapper *)((char *)this + 24));
  v4 = *((_DWORD *)this + 4);
  if ( v4 )
    CoRevokeClassObject(v4);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x28uLL);
  return this;
}
