/*
 * XREFs of ?SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x1802EBA5C
 * Callers:
 *     ?GetDefaultProgramsRegisteredHandlerByExtension@@YAJPEAUHKEY__@@PEBGPEAPEAVCAssocHandler@@@Z @ 0x1802E8E10 (-GetDefaultProgramsRegisteredHandlerByExtension@@YAJPEAUHKEY__@@PEBGPEAPEAVCAssocHandler@@@Z.c)
 *     ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x1802ED970 (-_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHa.c)
 *     SHCreateAssocHandler @ 0x1802EF4B0 (SHCreateAssocHandler.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsRestricted@CAssocHandler@@QEAAHXZ @ 0x1802EA6D0 (-IsRestricted@CAssocHandler@@QEAAHXZ.c)
 *     ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x1802ED4F8 (-_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 */

__int64 __fastcall SHCreateCAssocHandler(__int64 a1, __int64 a2, __int64 a3, CAssocHandler **a4)
{
  int v5; // edi
  CAssocHandler *v6; // rbx
  CAssocHandler *v8; // [rsp+48h] [rbp+20h] BYREF

  *a4 = 0LL;
  v8 = 0LL;
  v5 = _CreateAssocHandler(a1, a2, a3, &v8);
  if ( v5 >= 0 )
  {
    v6 = v8;
    if ( (unsigned int)CAssocHandler::IsRestricted(v8) )
    {
      (*(void (__fastcall **)(CAssocHandler *))(*(_QWORD *)v6 + 16LL))(v6);
      return (unsigned int)-2147467259;
    }
    else
    {
      *a4 = v6;
    }
  }
  return (unsigned int)v5;
}
