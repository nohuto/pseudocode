/*
 * XREFs of SHEvaluateSystemCommandTemplate @ 0x1800C9560
 * Callers:
 *     <none>
 * Callees:
 *     SHEvaluateSystemCommandTemplateWithOptions @ 0x1800C9590 (SHEvaluateSystemCommandTemplateWithOptions.c)
 */

HRESULT __stdcall SHEvaluateSystemCommandTemplate(
        PCWSTR pszCmdTemplate,
        PWSTR *ppszApplication,
        PWSTR *ppszCommandLine,
        PWSTR *ppszParameters)
{
  return SHEvaluateSystemCommandTemplateWithOptions((unsigned __int16 *)pszCmdTemplate, ppszParameters);
}
