/*
 * XREFs of _CShellExecute::CreateParsingBindCtx_::_1_::dtor$1 @ 0x1801866EA
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIClassFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x180079598 (--1-$ComPtr@UIClassFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall CShellExecute::CreateParsingBindCtx_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<IClassFactory>::~ComPtr<IClassFactory>(*(__int64 **)(a2 + 40));
  }
  return result;
}
