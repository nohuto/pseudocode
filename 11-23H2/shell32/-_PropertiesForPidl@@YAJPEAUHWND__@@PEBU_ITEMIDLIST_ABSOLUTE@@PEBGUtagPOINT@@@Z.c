/*
 * XREFs of ?_PropertiesForPidl@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBGUtagPOINT@@@Z @ 0x1802BF6FC
 * Callers:
 *     ?SHPropertiesForUnk@@YAJPEAUHWND__@@PEAUIUnknown@@PEBGUtagPOINT@@@Z @ 0x1802BDA7C (-SHPropertiesForUnk@@YAJPEAUHWND__@@PEAUIUnknown@@PEBGUtagPOINT@@@Z.c)
 * Callees:
 *     SHGetUIObjectFromFullPIDL @ 0x180024E28 (SHGetUIObjectFromFullPIDL.c)
 *     SHRestricted @ 0x1800AA6C0 (SHRestricted.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x1802BE0B0 (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 */

__int64 __fastcall _PropertiesForPidl(__int64 a1, const ITEMIDLIST *a2, const unsigned __int16 *a3, struct tagPOINT a4)
{
  int v8; // edi
  unsigned int v9; // eax
  __int64 v11; // [rsp+20h] [rbp-E0h] BYREF
  int v12; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v13; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v14; // [rsp+38h] [rbp-C8h]
  const char *v15; // [rsp+40h] [rbp-C0h]
  CHAR *v16; // [rsp+48h] [rbp-B8h]
  int v17; // [rsp+58h] [rbp-A8h]
  const OLECHAR *v18; // [rsp+70h] [rbp-90h]
  const unsigned __int16 *v19; // [rsp+78h] [rbp-88h]
  struct tagPOINT v20; // [rsp+90h] [rbp-70h]
  CHAR pszDst[272]; // [rsp+A0h] [rbp-60h] BYREF

  v8 = -2147024891;
  if ( !SHRestricted(REST_NOVIEWCONTEXTMENU) )
  {
    v8 = SHGetUIObjectFromFullPIDL(a2, a1, (__int64)&GUID_000214e4_0000_0000_c000_000000000046, &v11);
    if ( v8 >= 0 )
    {
      memset_0(&v12, 0, 0x68uLL);
      v12 = 104;
      v15 = "properties";
      v18 = L"properties";
      v9 = v13 | 0x20000000;
      v14 = a1;
      v17 = 1;
      v13 |= 0x20000000u;
      v20 = a4;
      if ( a3 )
      {
        v19 = a3;
        SHUnicodeToAnsi(a3, pszDst, 260);
        v16 = pszDst;
        v9 = v13;
      }
      v13 = v9 | 0x4000;
      SetICIKeyModifiers(&v13);
      v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 32LL))(v11, &v12);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  return (unsigned int)v8;
}
