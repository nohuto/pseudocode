/*
 * XREFs of ?CopyInstance@DisplayIdMonitorDescriptor@DxgMonitor@@UEBA?AV?$unique_ptr@UIMonitorDescriptor@DxgMonitor@@U?$default_delete@UIMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@XZ
 * Callers:
 *     ?CopyWithoutOverrides@DisplayIdMonitorDescriptor@DxgMonitor@@UEBA?AV?$unique_ptr@UIMonitorDescriptor@DxgMonitor@@U?$default_delete@UIMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@XZ
 * Callees:
 *     ??0DisplayIdMonitorDescriptor@DxgMonitor@@QEAA@$$QEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@K@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     memmove
 */

__int64 *__fastcall DxgMonitor::DisplayIdMonitorDescriptor::CopyInstance(__int64 a1, __int64 *a2)
{
  PVOID v4; // rax
  __int64 v5; // rbx
  PVOID v6; // rax
  __int64 v7; // rax
  void *v8; // rcx
  PVOID v10; // [rsp+30h] [rbp+8h] BYREF

  v4 = operator new[](*(unsigned int *)(a1 + 8), 0x4D677844u, POOL_FLAG_PAGED);
  v10 = v4;
  v5 = (__int64)v4;
  if ( v4 )
  {
    memmove(v4, *(const void **)(a1 + 24), *(unsigned int *)(a1 + 8));
    v6 = operator new[](0x30uLL, 0x4D677844u, POOL_FLAG_PAGED);
    if ( v6 )
    {
      v7 = DxgMonitor::DisplayIdMonitorDescriptor::DisplayIdMonitorDescriptor(
             (__int64)v6,
             (__int64 *)&v10,
             *(_DWORD *)(a1 + 8));
      if ( v7 )
      {
        v8 = v10;
        *a2 = v7;
        if ( !v8 )
        {
          return a2;
        }
LABEL_10:
        operator delete(v8);
        return a2;
      }
      v5 = (__int64)v10;
    }
    *a2 = 0LL;
    if ( !v5 )
    {
      return a2;
    }
    v8 = (void *)v5;
    goto LABEL_10;
  }
  *a2 = 0LL;
  return a2;
}
