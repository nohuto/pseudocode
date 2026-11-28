/*
 * XREFs of ?GetStackByProperty@CTopViewDescription@@UEAAJPEAU_tagpropertykey@@@Z @ 0x180294C90
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 */

__int64 __fastcall CTopViewDescription::GetStackByProperty(CTopViewDescription *this, struct _tagpropertykey *a2)
{
  RTL_SRWLOCK *v2; // rsi
  DWORD v5; // eax
  unsigned int v6; // ebx

  v2 = (RTL_SRWLOCK *)((char *)this + 32);
  AcquireSRWLockShared((PSRWLOCK)this + 4);
  a2->fmtid = *(GUID *)((char *)this + 1224);
  v5 = *((_DWORD *)this + 310);
  v6 = 0;
  a2->pid = v5;
  if ( !v5 && IsEqualGUID(&a2->fmtid, &PKEY_Null.fmtid) )
    v6 = -2147467259;
  ReleaseSRWLockShared(v2);
  return v6;
}
