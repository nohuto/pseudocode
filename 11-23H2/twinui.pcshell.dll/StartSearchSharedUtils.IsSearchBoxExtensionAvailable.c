/*
 * XREFs of ?IsSearchBoxExtensionAvailable@StartSearchSharedUtils@@YA_NXZ
 * Callers:
 *     ?IsStartSearchAvailable@SearchBoxOnTaskbarSearchAppPositionerConfig@@UEAA_NXZ
 * Callees:
 *     ??R_lambda_120b110b9b84ba13734d7b16b46ad979_@@QEBA@XZ
 *     _Init_thread_footer
 *     _Init_thread_header
 */

char __fastcall StartSearchSharedUtils::IsSearchBoxExtensionAvailable(StartSearchSharedUtils *this)
{
  __int64 v2; // rcx

  if ( __TSS0__1__IsSearchBoxExtensionAvailable_StartSearchSharedUtils__YA_NXZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                                                 + (unsigned int)tls_index)
                                                                                               + 16LL) )
  {
    Init_thread_header(&__TSS0__1__IsSearchBoxExtensionAvailable_StartSearchSharedUtils__YA_NXZ_4HA);
    if ( __TSS0__1__IsSearchBoxExtensionAvailable_StartSearchSharedUtils__YA_NXZ_4HA == -1 )
    {
      `StartSearchSharedUtils::IsSearchBoxExtensionAvailable'::`2'::s_isExtensionAvailable = _lambda_120b110b9b84ba13734d7b16b46ad979_::operator()(v2);
      Init_thread_footer(&__TSS0__1__IsSearchBoxExtensionAvailable_StartSearchSharedUtils__YA_NXZ_4HA);
    }
  }
  return `StartSearchSharedUtils::IsSearchBoxExtensionAvailable'::`2'::s_isExtensionAvailable;
}
