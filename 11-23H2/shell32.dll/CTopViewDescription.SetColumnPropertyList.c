/*
 * XREFs of ?SetColumnPropertyList@CTopViewDescription@@UEAAJPEAUIPropertyDescriptionList@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIEnumUnknown@@@@YAXPEAPEAUIEnumUnknown@@@Z
 *     ?_StringFromPropertyDescriptionList@CTopViewDescription@@AEAAJPEAUIPropertyDescriptionList@@PEAPEAG@Z
 *     ?_WriteBack@CTopViewDescription@@AEAAJH@Z
 */

__int64 __fastcall CTopViewDescription::SetColumnPropertyList(
        CTopViewDescription *this,
        struct IPropertyDescriptionList *a2)
{
  __int64 result; // rax
  unsigned __int16 *v4; // [rsp+40h] [rbp+18h] BYREF

  result = CTopViewDescription::_StringFromPropertyDescriptionList(this, a2, &v4);
  if ( (int)result >= 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 4);
    SafeRelease<IEnumUnknown>((__int64 *)this + 151);
    CoTaskMemFree(*((LPVOID *)this + 149));
    *((_QWORD *)this + 149) = v4;
    ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
    return CTopViewDescription::_WriteBack(this, 1);
  }
  return result;
}
