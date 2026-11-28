/*
 * XREFs of SHEvaluateSystemCommandTemplate @ 0x1800787B0
 * Callers:
 *     <none>
 * Callees:
 *     SHEvaluateSystemCommandTemplateWithOptions @ 0x1800787E0 (SHEvaluateSystemCommandTemplateWithOptions.c)
 */

HRESULT __stdcall SHEvaluateSystemCommandTemplate(
        PCWSTR pszCmdTemplate,
        PWSTR *ppszApplication,
        PWSTR *ppszCommandLine,
        PWSTR *ppszParameters)
{
  return SHEvaluateSystemCommandTemplateWithOptions((unsigned __int16 *)pszCmdTemplate, ppszParameters);
}
