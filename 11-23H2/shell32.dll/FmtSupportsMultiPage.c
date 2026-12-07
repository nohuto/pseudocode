/*
 * XREFs of ?FmtSupportsMultiPage@@YAHPEAUIShellImageData@@PEAU_GUID@@@Z
 * Callers:
 *     ?_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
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
      {
        break;
      }
      if ( IsEqualGUID(&EncoderSaveFlag, &v3[8 * i + 2]) && **(_DWORD **)((char *)v3 + v6 + 32) == 18 )
      {
        v2 = 1;
        break;
      }
    }
    CoTaskMemFree(v3);
  }
  return v2;
}
