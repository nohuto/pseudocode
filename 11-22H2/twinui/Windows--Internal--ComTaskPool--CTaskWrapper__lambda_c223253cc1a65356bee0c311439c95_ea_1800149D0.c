/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c223253cc1a65356bee0c311439c958d__const_&_::Run @ 0x1800149D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LSTATUS __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c223253cc1a65356bee0c311439c958d__const___::Run(
        __int64 a1)
{
  __int64 v1; // rdx
  int Data; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  Data = *(_DWORD *)(a1 + 32);
  return RegSetValueExW(*(HKEY *)(*(_QWORD *)(a1 + 16) + 176LL), *(LPCWSTR *)(v1 + 8), 0, 4u, (const BYTE *)&Data, 4u);
}
