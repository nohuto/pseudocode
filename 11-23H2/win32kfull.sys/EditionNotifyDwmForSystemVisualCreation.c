/*
 * XREFs of EditionNotifyDwmForSystemVisualCreation
 * Callers:
 *     <none>
 * Callees:
 *     DwmAsyncCreateDCompositionHwndTarget
 */

__int64 __fastcall EditionNotifyDwmForSystemVisualCreation(__int64 *a1, int a2, __int64 a3)
{
  __int64 v3; // rbx
  int v5; // edi
  __int64 v8; // rcx
  __int64 v9; // rdi
  void *v10; // rax
  __int64 v12; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0LL;
  v5 = 0;
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    v12 = 0LL;
    v5 = CompositionObject::OpenDwmHandle(a3, (__int64)&v12);
    if ( v5 >= 0 )
    {
      v9 = v12;
      if ( a1 )
      {
        v3 = *a1;
      }
      v10 = (void *)ReferenceDwmApiPort(v8);
      return (unsigned int)DwmAsyncCreateDCompositionHwndTarget(v10, v3, a2, v9);
    }
  }
  return (unsigned int)v5;
}
