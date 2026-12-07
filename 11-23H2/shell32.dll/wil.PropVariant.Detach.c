/*
 * XREFs of ?Detach@PropVariant@wil@@QEAA?AUtagPROPVARIANT@@XZ
 * Callers:
 *     ?ChangeType@PropVariant@wil@@QEAAJGPEBUtagPROPVARIANT@@@Z
 *     ?GetPropertyFromPidl@Impl@TaskbarPinHelper@@YAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 * Callees:
 *     _invalid_parameter_noinfo
 */

struct tagPROPVARIANT *__fastcall wil::PropVariant::Detach(
        wil::PropVariant *this,
        struct tagPROPVARIANT *__return_ptr retstr)
{
  BYTE *v4; // xmm1_8

  if ( !retstr )
  {
    goto LABEL_5;
  }
  if ( !this )
  {
    *(_OWORD *)&retstr->vt = 0LL;
    retstr->bstrblobVal.pData = 0LL;
LABEL_5:
    *(_DWORD *)_o__errno() = 22;
    invalid_parameter_noinfo();
    goto LABEL_6;
  }
  v4 = (BYTE *)*((_QWORD *)this + 2);
  *(_OWORD *)&retstr->vt = *(_OWORD *)this;
  retstr->bstrblobVal.pData = v4;
LABEL_6:
  *(_OWORD *)this = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  return retstr;
}
