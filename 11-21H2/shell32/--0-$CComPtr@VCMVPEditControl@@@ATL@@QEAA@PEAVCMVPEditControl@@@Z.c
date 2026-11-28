/*
 * XREFs of ??0?$CComPtr@VCMVPEditControl@@@ATL@@QEAA@PEAVCMVPEditControl@@@Z @ 0x18039A32C
 * Callers:
 *     ?s_EditSubclassProc@CMVPEditControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1803A2F80 (-s_EditSubclassProc@CMVPEditControl@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_OuterWindowProc@CMVPEditControl@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803A3000 (-s_OuterWindowProc@CMVPEditControl@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall ATL::CComPtr<CMVPEditControl>::CComPtr<CMVPEditControl>(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
