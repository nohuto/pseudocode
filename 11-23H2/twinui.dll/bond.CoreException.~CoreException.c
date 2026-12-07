/*
 * XREFs of ??1CoreException@bond@@UEAA@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1task_canceled@pplx@@UEAA@XZ
 */

// attributes: thunk
void __fastcall bond::CoreException::~CoreException(const void **this)
{
  pplx::task_canceled::~task_canceled(this);
}
