/*
 * XREFs of ?GetCannonicalName@CPropertyUI@@UEAAJAEBU_GUID@@KPEAGK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CPropertyUI::GetCannonicalName(
        CPropertyUI *this,
        const struct _GUID *a2,
        DWORD a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  int v8; // ebx
  LPVOID pv; // [rsp+20h] [rbp-60h] BYREF
  void *ppv; // [rsp+28h] [rbp-58h] BYREF
  PROPERTYKEY propkey; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int16 v13[20]; // [rsp+48h] [rbp-38h] BYREF

  propkey.pid = a3;
  *a4 = 0;
  propkey.fmtid = *a2;
  if ( PSGetPropertyDescription(&propkey, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) < 0 )
  {
    v8 = SHStringFromGUIDW((__int64)a2, (__int64)a4, a5);
    if ( v8 >= 0 )
    {
      v8 = StringCchPrintfW(v13, 20LL, L"%lu", a3);
      if ( v8 >= 0 )
      {
        return (unsigned int)StringCchCatW(a4, a5, (char *)v13);
      }
    }
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppv + 32LL))(ppv, &pv);
    if ( v8 >= 0 )
    {
      v8 = StringCchCopyW((char *)a4, a5, (char *)pv);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v8;
}
