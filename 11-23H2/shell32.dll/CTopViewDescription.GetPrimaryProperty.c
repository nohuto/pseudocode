/*
 * XREFs of ?GetPrimaryProperty@CTopViewDescription@@UEAAJPEAU_tagpropertykey@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID
 */

__int64 __fastcall CTopViewDescription::GetPrimaryProperty(CTopViewDescription *this, struct _tagpropertykey *a2)
{
  RTL_SRWLOCK *v2; // rsi
  DWORD v5; // eax
  unsigned int v6; // ebx

  v2 = (RTL_SRWLOCK *)((char *)this + 32);
  AcquireSRWLockShared((PSRWLOCK)this + 4);
  a2->fmtid = *(GUID *)((char *)this + 1252);
  v5 = *((_DWORD *)this + 317);
  v6 = 0;
  a2->pid = v5;
  if ( !v5 && IsEqualGUID(a2, &PKEY_Null) )
  {
    v6 = -2147467259;
  }
  ReleaseSRWLockShared(v2);
  return v6;
}
