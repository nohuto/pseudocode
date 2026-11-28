/*
 * XREFs of ?GetGroupByProperty@CTopViewDescription@@UEAAJPEAU_tagpropertykey@@PEAH@Z @ 0x180294380
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 */

__int64 __fastcall CTopViewDescription::GetGroupByProperty(
        CTopViewDescription *this,
        struct _tagpropertykey *a2,
        int *a3)
{
  RTL_SRWLOCK *v3; // rbp
  int v7; // eax
  unsigned int v8; // ebx

  v3 = (RTL_SRWLOCK *)((char *)this + 32);
  AcquireSRWLockShared((PSRWLOCK)this + 4);
  *a2 = *(struct _tagpropertykey *)((char *)this + 1164);
  v7 = *((_DWORD *)this + 296);
  v8 = 0;
  *a3 = v7;
  if ( !a2->pid && IsEqualGUID(&a2->fmtid, &PKEY_Null.fmtid) )
    v8 = -2147467259;
  ReleaseSRWLockShared(v3);
  return v8;
}
