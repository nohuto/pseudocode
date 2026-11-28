/*
 * XREFs of ??1?$_TlgActivityBase@V?$TraceLoggingThreadActivity@$1?g_hAppmodelRuntimeProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1800AFE1C
 * Callers:
 *     ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x1800AF8E0 (-UnregisterSid@AppContainerRegistration@@SAJQEAX@Z.c)
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x1800AFC50 (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 * Callees:
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x18012FA1C (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 */

__int64 __fastcall _TlgActivityBase<TraceLoggingThreadActivity<&_tlgProvider_t const * const g_hAppmodelRuntimeProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::~_TlgActivityBase<TraceLoggingThreadActivity<&_tlgProvider_t const * const g_hAppmodelRuntimeProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_DWORD *)a1 == 1 )
  {
    if ( *(_BYTE *)(a1 + 4) )
      EventActivityIdControl(4u, (LPGUID)(a1 + 24));
    *(_DWORD *)a1 = 2;
    result = _tlgWriteActivityAutoStop<70368744177664,5>(&dword_180337290, a1 + 8);
  }
  *(_DWORD *)a1 = 3;
  return result;
}
