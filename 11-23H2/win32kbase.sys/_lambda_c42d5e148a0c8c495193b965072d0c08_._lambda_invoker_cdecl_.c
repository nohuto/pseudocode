/*
 * XREFs of _lambda_c42d5e148a0c8c495193b965072d0c08_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??1SURFREF@@QEAA@XZ
 *     ?bDeleteSurface@SURFREF@@QEAAHH@Z
 */

void __fastcall lambda_c42d5e148a0c8c495193b965072d0c08_::_lambda_invoker_cdecl_(__int64 a1, struct HOBJ__ *a2)
{
  _BYTE v2[32]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v3; // [rsp+40h] [rbp-18h]

  SURFREF::SURFREF((SURFREF *)v2, a2);
  if ( v3 )
  {
    SURFREF::bDeleteSurface((SURFREF *)v2);
  }
  SURFREF::~SURFREF((SURFREF *)v2);
}
