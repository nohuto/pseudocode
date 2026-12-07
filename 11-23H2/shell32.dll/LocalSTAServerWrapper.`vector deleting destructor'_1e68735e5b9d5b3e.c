/*
 * XREFs of ??_ELocalSTAServerWrapper@@UEAAPEAXI@Z
 * Callers:
 *     ??_ELocalSTAServerWrapper@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1CThreadRefTaker@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

LocalSTAServerWrapper *__fastcall LocalSTAServerWrapper::`vector deleting destructor'(
        LocalSTAServerWrapper *this,
        char a2)
{
  DWORD v4; // ecx

  CThreadRefTaker::~CThreadRefTaker((LocalSTAServerWrapper *)((char *)this + 24));
  v4 = *((_DWORD *)this + 4);
  if ( v4 )
  {
    CoRevokeClassObject(v4);
  }
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
