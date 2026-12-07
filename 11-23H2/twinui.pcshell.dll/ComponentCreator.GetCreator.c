/*
 * XREFs of ?GetCreator@ComponentCreator@@QEAAAEAV?$com_ptr_t@UIImmersiveComponentCreator@@Uerr_exception_policy@wil@@@wil@@W4ImmersiveComponentOptions@@@Z
 * Callers:
 *     ?CreateComponent@CImmersiveShellCreationBehavior@@AEAAJAEBUImmersiveComponentInfo@@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateComponent@ImmersiveShellComponentsConfiguration@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?CreatePerMonitorComponent@ImmersiveShellComponentsConfiguration@@UEAAJHIAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ComponentCreator::GetCreator(__int64 a1, char a2)
{
  __int64 result; // rax

  if ( (a2 & 4) != 0 )
  {
    return a1;
  }
  if ( (a2 & 2) != 0 )
  {
    return a1 + 8;
  }
  result = a1 + 16;
  if ( (a2 & 8) == 0 )
  {
    return a1 + 24;
  }
  return result;
}
