/*
 * XREFs of ??1?$unique_call@P6AJXZ$1?CoRevertToSelf@@YAJXZ$0A@@wil@@QEAA@XZ
 * Callers:
 *     ?ApplicationClosed@CApplicationTracker@@EEAAJPEBG@Z
 *     ?ApplicationInteractivityChanged@CApplicationTracker@@EEAAJPEBGW4AppInteractivity@@@Z
 *     ?HostedApplicationInteractivityChanged@CApplicationTracker@@EEAAJPEBG_KW4AppInteractivity@@@Z
 * Callees:
 *     <none>
 */

char __fastcall wil::unique_call<long (*)(void),&long CoRevertToSelf(void),0>::~unique_call<long (*)(void),&long CoRevertToSelf(void),0>(
        char *a1)
{
  char result; // al

  result = *a1;
  *a1 = 0;
  if ( result )
  {
    return CoRevertToSelf();
  }
  return result;
}
