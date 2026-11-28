/*
 * XREFs of ?Exec@CDesktopBrowser@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800A2BC0
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 */

__int64 __fastcall CDesktopBrowser::Exec(
        CDesktopBrowser *this,
        const struct _GUID *a2,
        __int64 a3,
        __int64 a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  int v6; // r8d
  LONG v7; // r9d
  __int64 v8; // r10

  if ( !a2 || !IsEqualGUID(&CGID_ShellDocView, a2) || v6 != 25 || a5->vt != 3 || a5->lVal != 2 )
    return 2147746048LL;
  a6->vt = 3;
  LOBYTE(v7) = *(_BYTE *)(v8 + 220) == (unsigned __int8)v7;
  a6->lVal = v7;
  return 0LL;
}
