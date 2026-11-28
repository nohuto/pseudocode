/*
 * XREFs of IItem_GetString @ 0x1806484DC
 * Callers:
 *     ?_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z @ 0x180565048 (-_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IItem_GetString(__int64 a1, __int64 a2, PWSTR *a3)
{
  HRESULT v4; // ebx
  PROPVARIANT pvar; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+68h] [rbp+10h] BYREF

  v7 = a2;
  *a3 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, const PROPERTYKEY *, PROPVARIANT *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &PKEY_InfoTipText,
         &pvar,
         &v7);
  if ( v4 >= 0 )
  {
    if ( (_DWORD)v7 == 1 )
    {
      v4 = PropVariantToStringAlloc(&pvar, a3);
      PropVariantClear(&pvar);
    }
    else
    {
      PropVariantClear(&pvar);
      return (unsigned int)-2147483638;
    }
  }
  return (unsigned int)v4;
}
