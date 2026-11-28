/*
 * XREFs of ?SetGroupByProperty@CTopViewDescription@@UEAAJAEBU_tagpropertykey@@H@Z @ 0x180253120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTopViewDescription::SetGroupByProperty(
        CTopViewDescription *this,
        const struct _tagpropertykey *a2,
        int a3)
{
  __int64 v6; // rax

  AcquireSRWLockExclusive((PSRWLOCK)this + 4);
  *(struct _tagpropertykey *)((char *)this + 1164) = *a2;
  if ( a2->pid )
    goto LABEL_5;
  v6 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
  if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
    v6 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_Null.fmtid.Data4;
  if ( v6 )
  {
LABEL_5:
    *(GUID *)((char *)this + 1252) = a2->fmtid;
    *((_DWORD *)this + 317) = a2->pid;
    *(PROPERTYKEY *)((char *)this + 1224) = PKEY_Null;
  }
  *((_DWORD *)this + 296) = a3;
  ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
  return CTopViewDescription::_WriteBack(this, 1);
}
