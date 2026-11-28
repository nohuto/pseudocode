/*
 * XREFs of ??4FirstHResult@Common@@QEAAAEAV01@J@Z @ 0x18014C1A0
 * Callers:
 *     RemoveExtensionProgIds @ 0x1800A7F40 (RemoveExtensionProgIds.c)
 * Callees:
 *     <none>
 */

int *__fastcall Common::FirstHResult::operator=(int *a1, int a2)
{
  if ( *a1 >= 0 )
    *a1 = a2;
  return a1;
}
