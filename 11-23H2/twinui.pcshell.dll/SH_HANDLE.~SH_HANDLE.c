/*
 * XREFs of ??1SH_HANDLE@@QEAA@XZ
 * Callers:
 *     ?IsCopilotSupportedOSEdition@AIAssistancePolicy@@YA_NXZ
 * Callees:
 *     <none>
 */

void __fastcall SH_HANDLE::~SH_HANDLE(void **this)
{
  void *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    CloseHandle(v2);
    *this = 0LL;
  }
}
