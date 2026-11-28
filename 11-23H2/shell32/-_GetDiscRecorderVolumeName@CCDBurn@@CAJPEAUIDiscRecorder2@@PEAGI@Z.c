/*
 * XREFs of ?_GetDiscRecorderVolumeName@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAGI@Z @ 0x180266A50
 * Callers:
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x18025D3F8 (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 *     ?_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z @ 0x180266738 (-_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CCDBurn::_GetDiscRecorderVolumeName(struct IDiscRecorder2 *a1, char *a2)
{
  int v3; // ebx
  BSTR bstrString; // [rsp+20h] [rbp-18h] BYREF

  *(_WORD *)a2 = 0;
  v3 = ((__int64 (__fastcall *)(struct IDiscRecorder2 *, BSTR *))a1->lpVtbl->get_VolumeName)(a1, &bstrString);
  if ( v3 >= 0 )
  {
    StringCchCopyW(a2, 260LL, (char *)bstrString);
    SysFreeString(bstrString);
  }
  return (unsigned int)v3;
}
