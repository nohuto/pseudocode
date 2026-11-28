/*
 * XREFs of ?s_DetermineThumbnailFlags@CDragDropHelper@@CAXPEAUIShellItemArray@@PEAW4ITSIF@@@Z @ 0x1802EED64
 * Callers:
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x1802EEEB0 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 * Callees:
 *     SHGetSetSettings @ 0x1800BA290 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CDragDropHelper::s_DetermineThumbnailFlags(struct IShellItemArray *a1, enum ITSIF *a2)
{
  int v4; // ebx
  __int64 v5; // [rsp+20h] [rbp-48h] BYREF
  LPCWSTR pszPath; // [rsp+28h] [rbp-40h] BYREF
  int v7; // [rsp+30h] [rbp-38h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v8; // [rsp+38h] [rbp-30h] BYREF

  v4 = 32;
  SHGetSetSettings(&v8, 0x1000000u, 0);
  if ( (*((_BYTE *)&v8 + 28) & 0x10) != 0 )
  {
    v4 = 33;
  }
  else if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))a1->lpVtbl->GetItemAt)(a1, 0LL, &v5) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v5 + 40LL))(v5, 2147844096LL, &pszPath) < 0 )
      goto LABEL_9;
    if ( PathIsNetworkPathW(pszPath) )
      v4 = 36;
    CoTaskMemFree((LPVOID)pszPath);
    if ( (v4 & 4) == 0 )
    {
LABEL_9:
      if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v5 + 48LL))(v5, 0x4000LL, &v7) >= 0
        && (v7 & 0x4000) != 0 )
      {
        v4 |= 4u;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  *(_DWORD *)a2 = v4;
}
