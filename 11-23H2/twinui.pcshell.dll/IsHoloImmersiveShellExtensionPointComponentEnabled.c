/*
 * XREFs of ?IsHoloImmersiveShellExtensionPointComponentEnabled@@YA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsComponentEnabledInProfile@@YA_NAEBU_GUID@@@Z
 *     _Init_thread_footer
 *     _Init_thread_header
 *     _lambda_fd6a6d19a360caf665b386e8926aa4f2_::operator()
 */

// Hidden C++ exception states: #wind=1
char IsHoloImmersiveShellExtensionPointComponentEnabled(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  int *v3; // r9
  char v4; // bl

  if ( dword_18098F818 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_18098F818);
    if ( dword_18098F818 == -1 )
    {
      dword_18098D8DC = (unsigned __int8)lambda_fd6a6d19a360caf665b386e8926aa4f2_::operator()(v1, v0, v2, v3);
      Init_thread_footer(&dword_18098F818);
    }
  }
  v4 = 0;
  if ( dword_18098D8DC )
  {
    return IsComponentEnabledInProfile((GUID *)&rguid) != 0;
  }
  return v4;
}
