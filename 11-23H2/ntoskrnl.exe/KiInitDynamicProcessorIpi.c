/*
 * XREFs of KiInitDynamicProcessorIpi
 * Callers:
 *     <none>
 * Callees:
 *     KiConfigureDynamicProcessor
 */

void __noreturn KiInitDynamicProcessorIpi()
{
  KiConfigureDynamicProcessor();
}
