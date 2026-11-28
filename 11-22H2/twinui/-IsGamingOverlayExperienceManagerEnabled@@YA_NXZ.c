/*
 * XREFs of ?IsGamingOverlayExperienceManagerEnabled@@YA_NXZ @ 0x18004E5D0
 * Callers:
 *     ?SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18004DF00 (-SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ??R_lambda_cb59e4c85f894ce28dd09636182d7590_@@QEBA@XZ @ 0x18004DCAC (--R_lambda_cb59e4c85f894ce28dd09636182d7590_@@QEBA@XZ.c)
 *     _Init_thread_footer @ 0x18009C6F0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18009C760 (_Init_thread_header.c)
 */

// Hidden C++ exception states: #wind=1
bool IsGamingOverlayExperienceManagerEnabled(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9

  if ( __TSS0__1__IsGamingOverlayExperienceManagerEnabled__YA_NXZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                                    + (unsigned int)tls_index)
                                                                                  + 4LL) )
  {
    Init_thread_header(&__TSS0__1__IsGamingOverlayExperienceManagerEnabled__YA_NXZ_4HA);
    if ( __TSS0__1__IsGamingOverlayExperienceManagerEnabled__YA_NXZ_4HA == -1 )
    {
      `IsGamingOverlayExperienceManagerEnabled'::`2'::isComponentEnabled = (unsigned __int8)_lambda_cb59e4c85f894ce28dd09636182d7590_::operator()(
                                                                                              v1,
                                                                                              v0,
                                                                                              v2,
                                                                                              v3);
      Init_thread_footer(&__TSS0__1__IsGamingOverlayExperienceManagerEnabled__YA_NXZ_4HA);
    }
  }
  return `IsGamingOverlayExperienceManagerEnabled'::`2'::isComponentEnabled != 0;
}
