/*
 * XREFs of ?LeaveFolder@CFSTransfer@@UEAAJPEAUIShellItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveDirectory@CFSTransfer@@AEAAJPEBG@Z
 *     ?ShouldProceedWithOperation@@YAHJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFSTransfer::LeaveFolder(CFSTransfer *this, struct IShellItem *a2)
{
  int v2; // ebx
  CFSTransfer *v4; // rcx
  char v5; // di
  _DWORD *v6; // rdx
  char v7; // al
  int v8; // r8d
  LPCVOID dwItem1; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v11[8]; // [rsp+28h] [rbp-20h] BYREF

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
      v2 = CFSTransfer::_RemoveDirectory(v4, (char *)dwItem1);
      if ( ShouldProceedWithOperation(v2) )
      {
        SHChangeNotify(4, 5u, dwItem1, 0LL);
      }
      else if ( v2 < 0 )
      {
        v5 = 0;
        v6 = &unk_18078C4A8;
        v7 = 0;
        v8 = 0;
        while ( !v7 )
        {
          if ( v2 == *v6 )
          {
            v7 = 1;
            v5 = 1;
          }
          ++v8;
          ++v6;
          if ( v8 )
          {
            if ( !v7
              && ((int (__fastcall *)(struct IShellItem *, __int64, _BYTE *))a2->lpVtbl->GetAttributes)(
                   a2,
                   0x1000000LL,
                   v11) < 0 )
            {
              goto LABEL_14;
            }
            break;
          }
        }
        if ( !v5 )
        {
          goto LABEL_15;
        }
LABEL_14:
        v2 = 0;
      }
LABEL_15:
      CoTaskMemFree((LPVOID)dwItem1);
    }
  }
  return (unsigned int)v2;
}
