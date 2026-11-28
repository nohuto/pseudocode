/*
 * XREFs of ?FmtSupportsMultiPage@@YAHPEAUIShellImageData@@PEAU_GUID@@@Z @ 0x180578FD8
 * Callers:
 *     ?_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x1803BFCAC (-_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall FmtSupportsMultiPage(struct IShellImageData *a1, struct _GUID *a2)
{
  unsigned int v2; // ebx
  unsigned int *v3; // r8
  unsigned int i; // r9d
  int v5; // r9d
  __int64 v6; // r10
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( ((int (__fastcall *)(struct IShellImageData *, struct _GUID *, LPVOID *))a1->lpVtbl->GetEncoderParams)(
         a1,
         a2,
         &pv) >= 0 )
  {
    v3 = (unsigned int *)pv;
    for ( i = 0; ; i = v5 + 1 )
    {
      v2 = 0;
      if ( i >= *v3 )
        break;
      if ( IsEqualGUID(&EncoderSaveFlag, (const GUID *)&v3[8 * i + 2]) && **(_DWORD **)((char *)v3 + v6 + 32) == 18 )
      {
        v2 = 1;
        break;
      }
    }
    CoTaskMemFree(v3);
  }
  return v2;
}
