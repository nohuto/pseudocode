/*
 * XREFs of ?Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z @ 0x18043396C
 * Callers:
 *     ?_BackgroundLoader@PermissionsController@@AEAAKXZ @ 0x1804331A8 (-_BackgroundLoader@PermissionsController@@AEAAKXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1PermissionsProvider@@IEAA@XZ @ 0x180433924 (--1PermissionsProvider@@IEAA@XZ.c)
 *     ?Initialize@PermissionsProvider@@IEAAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@@Z @ 0x180433B0C (-Initialize@PermissionsProvider@@IEAAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall PermissionsProvider::Create(
        struct ISettingsProvider *a1,
        struct AppInfo *a2,
        const struct _GUID *a3,
        struct PermissionsProvider **a4)
{
  struct PermissionsProvider *v8; // rax
  struct PermissionsProvider *v9; // rbx
  int v10; // edi

  *a4 = 0LL;
  v8 = (struct PermissionsProvider *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    *(_QWORD *)v8 = 0LL;
    *((_QWORD *)v8 + 1) = 0LL;
    *((_DWORD *)v8 + 4) = 0;
    *((_QWORD *)v8 + 5) = 0LL;
    *((_QWORD *)v8 + 6) = 0LL;
    v10 = PermissionsProvider::Initialize(v8, a1, a2, a3);
    if ( v10 >= 0 )
    {
      *a4 = v9;
    }
    else
    {
      PermissionsProvider::~PermissionsProvider(v9);
      operator delete(v9);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
