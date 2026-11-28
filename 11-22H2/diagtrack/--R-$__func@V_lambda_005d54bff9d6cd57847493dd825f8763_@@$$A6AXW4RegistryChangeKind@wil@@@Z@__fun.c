/*
 * XREFs of ??R?$__func@V_lambda_005d54bff9d6cd57847493dd825f8763_@@$$A6AXW4RegistryChangeKind@wil@@@Z@__function@wistd@@UEAAX$$QEAW4RegistryChangeKind@wil@@@Z @ 0x1801D0C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall wistd::__function::__func<_lambda_005d54bff9d6cd57847493dd825f8763_,void (enum wil::RegistryChangeKind)>::operator()(
        __int64 a1)
{
  __int64 v1; // rdx
  char result; // al

  v1 = *(_QWORD *)(a1 + 8);
  result = *(_BYTE *)(v1 + 192);
  *(_BYTE *)(v1 + 192) = 1;
  return result;
}
