/*
 * XREFs of ?_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z @ 0x1801C9A34
 * Callers:
 *     ?Next@CACLHistory@@UEAAJKPEAPEAGPEAK@Z @ 0x1801C98C0 (-Next@CACLHistory@@UEAAJKPEAPEAGPEAK@Z.c)
 *     ?NextItem@CACLHistory@@UEAAJPEAGKPEAK@Z @ 0x1804AB6B0 (-NextItem@CACLHistory@@UEAAJPEAGKPEAK@Z.c)
 * Callees:
 *     GetUrlSchemeW @ 0x1800536B8 (GetUrlSchemeW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180168B50 (_alloca_probe.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CreateAlternateItem@CACLHistory@@IEAAXPEBG@Z @ 0x1801C9904 (-_CreateAlternateItem@CACLHistory@@IEAAXPEBG@Z.c)
 *     ?PrepareStringForDisplayUTF8W@@YAJPEBGPEAGPEAKHI@Z @ 0x18063D1E0 (-PrepareStringForDisplayUTF8W@@YAJPEBGPEAGPEAKHI@Z.c)
 *     SHCleanupUrlForDisplay @ 0x18063D394 (SHCleanupUrlForDisplay.c)
 */

__int64 __fastcall CACLHistory::_GetNextItem(CACLHistory *this, const unsigned __int16 **a2, struct _FILETIME *a3)
{
  unsigned __int16 *v3; // rax
  unsigned int v7; // edi
  int UrlSchemeW; // eax
  unsigned int v10; // [rsp+20h] [rbp-E0h]
  unsigned int v11; // [rsp+30h] [rbp-D0h] BYREF
  int v12; // [rsp+34h] [rbp-CCh] BYREF
  int v13; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-C0h]
  __int128 v15; // [rsp+50h] [rbp-B0h]
  __int128 v16; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v17[2088]; // [rsp+70h] [rbp-90h] BYREF

  v3 = (unsigned __int16 *)*((_QWORD *)this + 4);
  v7 = 1;
  if ( v3 )
  {
    *a2 = v3;
    *((_QWORD *)this + 4) = 0LL;
    if ( a3 )
      *a3 = *(struct _FILETIME *)((char *)this + 40);
    v7 = 0;
  }
  else if ( *((_QWORD *)this + 3) )
  {
    v13 = 56;
    *(_OWORD *)pv = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    while ( (*(int (__fastcall **)(_QWORD, __int64, int *, int *))(**((_QWORD **)this + 3) + 24LL))(
              *((_QWORD *)this + 3),
              1LL,
              &v13,
              &v12) >= 0
         && v12 )
    {
      if ( (BYTE8(v16) & 2) != 0 )
      {
        v7 = 0;
        if ( StrChrW((PCWSTR)pv[0], 0x25u) )
        {
          UrlSchemeW = GetUrlSchemeW((const WCHAR *)pv[0]);
          if ( UrlSchemeW == 2 || UrlSchemeW == 11 )
          {
            v11 = 2084;
            if ( PrepareStringForDisplayUTF8W((const unsigned __int16 *)pv[0], v17, &v11, 1, v10) >= 0 )
            {
              SHCleanupUrlForDisplay(v17, v11);
              StringCchCopyW((char *)pv[0], v11 + 1, (char *)v17);
            }
          }
        }
        *((_QWORD *)this + 5) = v15;
        *a2 = (const unsigned __int16 *)pv[0];
        if ( a3 )
          *a3 = *(struct _FILETIME *)((char *)this + 40);
        break;
      }
      CoTaskMemFree(pv[0]);
      pv[0] = 0LL;
    }
  }
  if ( (*((_DWORD *)this + 14) & 0x10000) != 0 && !v7 )
    CACLHistory::_CreateAlternateItem(this, *a2);
  return v7;
}
