/*
 * XREFs of ?LeaveFolder@CFSTransfer@@UEAAJPEAUIShellItem@@@Z @ 0x1804C6450
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x1804C7EE0 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 *     ?_RemoveDirectory@CFSTransfer@@AEAAJPEBG@Z @ 0x1804CD004 (-_RemoveDirectory@CFSTransfer@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CFSTransfer::LeaveFolder(CFSTransfer *this, struct IShellItem *a2)
{
  int v2; // ebx
  CFSTransfer *v4; // rcx
  char v5; // di
  char v6; // al
  LPCVOID dwItem1; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v9[8]; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  if ( *((_DWORD *)this + 20) )
  {
    dwItem1 = 0LL;
    v2 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPCVOID *))a2->lpVtbl->GetDisplayName)(
           a2,
           2147844096LL,
           &dwItem1);
    if ( v2 >= 0 )
    {
      v2 = CFSTransfer::_RemoveDirectory(v4, (const unsigned __int16 *)dwItem1);
      if ( (unsigned int)ShouldProceedWithOperation(v2) )
      {
        SHChangeNotify(4, 5u, dwItem1, 0LL);
      }
      else if ( v2 < 0 )
      {
        v5 = 0;
        v6 = 0;
        if ( v2 == -2147024894 )
        {
          v5 = 1;
          v6 = 1;
        }
        if ( !v6
          && ((int (__fastcall *)(struct IShellItem *, __int64, _BYTE *))a2->lpVtbl->GetAttributes)(a2, 0x1000000LL, v9) < 0
          || v5 )
        {
          v2 = 0;
        }
      }
      CoTaskMemFree((LPVOID)dwItem1);
    }
  }
  return (unsigned int)v2;
}
