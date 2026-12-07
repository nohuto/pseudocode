/*
 * XREFs of ?ADAPTER_RENDER_DdiResumeContext@@YAJPEAVADAPTER_RENDER@@PEBU_DXGKARG_RESUMECONTEXT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DdiResumeContext@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_RESUMECONTEXT@@@Z
 */

__int64 __fastcall ADAPTER_RENDER_DdiResumeContext(
        struct ADAPTER_RENDER *a1,
        const struct _DXGKARG_RESUMECONTEXT *a2,
        __int64 a3)
{
  return ADAPTER_RENDER::DdiResumeContext(a1, a2, a3);
}
