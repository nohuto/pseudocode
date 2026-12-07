/*
 * XREFs of ?GetRawDescriptor@DisplayIdMonitorDescriptor@DxgMonitor@@UEBA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@PEAI@Z
 * Callers:
 *     ?GetAnonymizedRawDescriptor@DisplayIdMonitorDescriptor@DxgMonitor@@UEBA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@PEAI@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     memmove
 */

_QWORD *__fastcall DxgMonitor::DisplayIdMonitorDescriptor::GetRawDescriptor(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  PVOID v6; // rbx
  _QWORD *result; // rax

  v6 = operator new[](*(unsigned int *)(a1 + 8), 0x4D677844u, POOL_FLAG_PAGED);
  if ( v6 )
  {
    *a3 = *(_DWORD *)(a1 + 8);
    memmove(v6, *(const void **)(a1 + 16), *(unsigned int *)(a1 + 8));
  }
  else
  {
    *a3 = 0;
  }
  result = a2;
  *a2 = v6;
  return result;
}
