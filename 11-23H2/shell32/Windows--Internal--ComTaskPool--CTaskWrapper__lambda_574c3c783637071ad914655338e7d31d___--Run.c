/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_574c3c783637071ad914655338e7d31d___::Run @ 0x18038B4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_WriteClassesOfCategories@@YAJKPEBU_GUID@@K0H@Z @ 0x18038B84C (-_WriteClassesOfCategories@@YAJKPEBU_GUID@@K0H@Z.c)
 */

int __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_574c3c783637071ad914655338e7d31d___::Run(
        __int64 a1)
{
  __int64 v1; // rbx
  int result; // eax
  void *v3; // rcx

  v1 = *(_QWORD *)(a1 + 16);
  result = _WriteClassesOfCategories(
             *(_DWORD *)v1,
             *(const struct _GUID **)(v1 + 8),
             *(_DWORD *)(v1 + 4),
             *(const struct _GUID **)(v1 + 16),
             *(_DWORD *)(v1 + 24));
  v3 = *(void **)(v1 + 32);
  if ( v3 )
    return SetEvent(v3);
  return result;
}
