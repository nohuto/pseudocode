/*
 * XREFs of ?_GetNextDiscRecorder@CCDBurn@@CAJPEAUIEnumVARIANT@@PEAPEAUIDiscRecorder2@@@Z @ 0x1802673D4
 * Callers:
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x18025D468 (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 *     ?_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z @ 0x180266788 (-_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CreateDiscRecorder@CCDBurn@@CAJQEAGPEAPEAUIDiscRecorder2@@@Z @ 0x180263228 (-_CreateDiscRecorder@CCDBurn@@CAJQEAGPEAPEAUIDiscRecorder2@@@Z.c)
 */

__int64 __fastcall CCDBurn::_GetNextDiscRecorder(struct IEnumVARIANT *a1, struct IDiscRecorder2 **a2)
{
  bool v4; // di
  struct IUnknownVtbl *lpVtbl; // rax
  unsigned int DiscRecorder; // ebx
  VARIANTARG pvarg; // [rsp+30h] [rbp-38h] BYREF

  *a2 = 0LL;
  do
  {
    v4 = 0;
    lpVtbl = a1->lpVtbl;
    memset(&pvarg, 0, sizeof(pvarg));
    DiscRecorder = ((__int64 (__fastcall *)(struct IEnumVARIANT *, __int64, VARIANTARG *, _QWORD))lpVtbl[1].QueryInterface)(
                     a1,
                     1LL,
                     &pvarg,
                     0LL);
    if ( DiscRecorder )
      break;
    if ( pvarg.vt == 8 )
    {
      DiscRecorder = CCDBurn::_CreateDiscRecorder(pvarg.bstrVal, a2);
      v4 = DiscRecorder == -2147024891;
    }
    else
    {
      DiscRecorder = -2147467259;
    }
    VariantClear(&pvarg);
  }
  while ( v4 );
  return DiscRecorder;
}
