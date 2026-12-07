/*
 * XREFs of ?SetDwmApiPort@@YAXPEAX@Z
 * Callers:
 *     ?xxxDwmProcessShutdown@@YAJH@Z
 *     ?xxxDwmProcessStartup@@YAJPEAX@Z
 * Callees:
 *     <none>
 */

void __fastcall SetDwmApiPort(void *a1)
{
  if ( !a1 && g_pDwmApiPort )
  {
    ObfDereferenceObject(g_pDwmApiPort);
  }
  g_pDwmApiPort = a1;
}
