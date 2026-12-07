/*
 * XREFs of _std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::_Insert_n_::_1_::catch$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ
 *     ?_Destroy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAXPEAURadialControllerTool@Input@Data@Windows@@0@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::_Insert_n_::_1_::catch_2(
        __int64 a1,
        __int64 a2)
{
  int v3; // r14d
  __int64 v4; // rbx
  __int64 v5; // rdi
  const void **v6; // rsi
  const void **v7; // r15

  v3 = *(_DWORD *)(a2 + 48);
  v4 = *(_QWORD *)(a2 + 56);
  v5 = *(_QWORD *)(a2 + 64);
  if ( v3 > 1 )
  {
    v6 = *(const void ***)(a2 + 56);
    v7 = (const void **)(v4 + 144 * v5);
    if ( (const void **)v4 != v7 )
    {
      do
      {
        Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v6);
        v6 += 18;
      }
      while ( v6 != v7 );
    }
  }
  if ( v3 > 0 )
  {
    std::vector<Windows::Data::Input::RadialControllerTool>::_Destroy(
      a1,
      (const void **)(v4 + 144 * v5),
      (const void **)(v4 + 144 * (v5 + *(_QWORD *)(a2 + 72))));
  }
  operator delete(v4);
  throw;
}
