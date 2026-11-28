/*
 * XREFs of ??R?$__func@V_lambda_5c4a9bd848de7e193d52e9867c70428d_@@$$A6AXW4RegistryChangeKind@wil@@@Z@__function@wistd@@UEAAX$$QEAW4RegistryChangeKind@wil@@@Z @ 0x1801C5720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall wistd::__function::__func<_lambda_5c4a9bd848de7e193d52e9867c70428d_,void (enum wil::RegistryChangeKind)>::operator()(
        __int64 a1)
{
  __int64 v1; // rdx
  char result; // al

  v1 = *(_QWORD *)(a1 + 8);
  result = *(_BYTE *)(v1 + 168);
  *(_BYTE *)(v1 + 168) = 1;
  return result;
}
