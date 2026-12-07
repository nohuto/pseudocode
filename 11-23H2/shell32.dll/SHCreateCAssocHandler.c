/*
 * XREFs of ?SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z
 * Callers:
 *     ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z
 *     ?GetDefaultProgramsRegisteredHandlerByExtension@@YAJPEAUHKEY__@@PEBGPEAPEAVCAssocHandler@@@Z
 *     SHCreateAssocHandler
 * Callees:
 *     ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z
 *     ?IsRestricted@CAssocHandler@@QEAAHXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SHCreateCAssocHandler(int a1, const unsigned __int16 *a2, WCHAR *a3, CAssocHandler **a4)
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
