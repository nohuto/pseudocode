/*
 * XREFs of ?FmtSupportsMultiPage@@YAHPEAUIShellImageData@@PEAU_GUID@@@Z @ 0x1804DFE28
 * Callers:
 *     ?_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x18033D668 (-_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall FmtSupportsMultiPage(struct IShellImageData *a1, struct _GUID *a2)
{
  unsigned int v2; // ebx
  unsigned int i; // edx
  __int64 v4; // r8
  __int64 v5; // rax
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( ((int (__fastcall *)(struct IShellImageData *, struct _GUID *, LPVOID *))a1->lpVtbl->GetEncoderParams)(
         a1,
         a2,
         &pv) >= 0 )
  {
    for ( i = 0; ; ++i )
    {
      v2 = 0;
      if ( i >= *(_DWORD *)pv )
        break;
      v4 = 32LL * i;
      v5 = EncoderSaveFlag - *(_QWORD *)((char *)pv + v4 + 8);
      if ( (_QWORD)EncoderSaveFlag == *(_QWORD *)((char *)pv + v4 + 8) )
        v5 = *((_QWORD *)&EncoderSaveFlag + 1) - *(_QWORD *)((char *)pv + v4 + 16);
      if ( !v5 && **(_DWORD **)((char *)pv + v4 + 32) == 18 )
      {
        v2 = 1;
        break;
      }
    }
    CoTaskMemFree(pv);
  }
  return v2;
}
