/*
 * XREFs of SHEvaluateSystemCommandTemplate
 * Callers:
 *     <none>
 * Callees:
 *     SHEvaluateSystemCommandTemplateWithOptions
 */

HRESULT __stdcall SHEvaluateSystemCommandTemplate(
        PCWSTR pszCmdTemplate,
        PWSTR *ppszApplication,
        PWSTR *ppszCommandLine,
        PWSTR *ppszParameters)
{
  return SHEvaluateSystemCommandTemplateWithOptions(
           (unsigned __int16 *)pszCmdTemplate,
           0,
           ppszApplication,
           (void **)ppszCommandLine,
           ppszParameters);
}
