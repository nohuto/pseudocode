/*
 * XREFs of ??1?$unique_ptr@UKModule@@U?$default_delete@UKModule@@@wistd@@@wistd@@QEAA@XZ
 * Callers:
 *     CreateKModule
 * Callees:
 *     ??_GKModule@@QEAAPEAXI@Z
 */

char *__fastcall wistd::unique_ptr<KModule,wistd::default_delete<KModule>>::~unique_ptr<KModule,wistd::default_delete<KModule>>(
        char **a1)
{
  char *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return KModule::`scalar deleting destructor'(result, 1);
  }
  return result;
}
