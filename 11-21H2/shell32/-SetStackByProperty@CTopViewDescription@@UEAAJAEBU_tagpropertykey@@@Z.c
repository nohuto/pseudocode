/*
 * XREFs of ?SetStackByProperty@CTopViewDescription@@UEAAJAEBU_tagpropertykey@@@Z @ 0x180253350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTopViewDescription::SetStackByProperty(CTopViewDescription *this, const struct _tagpropertykey *a2)
{
  __int64 v4; // rax

  AcquireSRWLockExclusive((PSRWLOCK)this + 4);
  *(struct _tagpropertykey *)((char *)this + 1224) = *a2;
  if ( a2->pid )
    goto LABEL_5;
  v4 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
  if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
    v4 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_Null.fmtid.Data4;
  if ( v4 )
  {
LABEL_5:
    *(GUID *)((char *)this + 1252) = a2->fmtid;
    *((_DWORD *)this + 317) = a2->pid;
    *(PROPERTYKEY *)((char *)this + 1164) = PKEY_Null;
  }
  ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
  return CTopViewDescription::_WriteBack(this, 1);
}
