/*
 * XREFs of ?SetSortColumns@CTopViewDescription@@UEAAJPEBUSORTCOLUMN@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIEnumUnknown@@@@YAXPEAPEAUIEnumUnknown@@@Z
 *     ?_StringFromPropertyDescriptionList@CTopViewDescription@@AEAAJPEAUIPropertyDescriptionList@@PEAPEAG@Z
 *     ?_WriteBack@CTopViewDescription@@AEAAJH@Z
 *     ?GetPropertyDescriptionListFromSortColumns@@YAJPEBUSORTCOLUMN@@IPEAPEAUIPropertyDescriptionList@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CTopViewDescription::SetSortColumns(
        CTopViewDescription *this,
        PROPERTYKEY *propkey,
        unsigned int a3)
{
  CTopViewDescription *v4; // rcx
  int PropertyDescriptionListFromSortColumns; // edi
  unsigned __int16 *v7; // [rsp+20h] [rbp-28h] BYREF
  struct IPropertyDescriptionList *v8; // [rsp+28h] [rbp-20h] BYREF

  PropertyDescriptionListFromSortColumns = GetPropertyDescriptionListFromSortColumns(propkey, a3, &v8);
  if ( PropertyDescriptionListFromSortColumns >= 0 )
  {
    PropertyDescriptionListFromSortColumns = CTopViewDescription::_StringFromPropertyDescriptionList(v4, v8, &v7);
    if ( PropertyDescriptionListFromSortColumns >= 0 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)this + 4);
      SafeRelease<IEnumUnknown>((__int64 *)this + 152);
      CoTaskMemFree(*((LPVOID *)this + 150));
      *((_QWORD *)this + 150) = v7;
      ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
    }
    ((void (__fastcall *)(struct IPropertyDescriptionList *))v8->lpVtbl->Release)(v8);
    if ( PropertyDescriptionListFromSortColumns >= 0 )
    {
      return (unsigned int)CTopViewDescription::_WriteBack(this, 1);
    }
  }
  return (unsigned int)PropertyDescriptionListFromSortColumns;
}
