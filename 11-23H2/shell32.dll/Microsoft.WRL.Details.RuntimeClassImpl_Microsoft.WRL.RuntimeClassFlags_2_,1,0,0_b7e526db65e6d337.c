/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStore@@UIInitializeWithItem@@@Details@WRL@Microsoft@@IEAA@XZ
 * Callers:
 *     ??0CLambdaCommandHandler@@QEAA@XZ
 *     ??0CSyncStatusHandler@@QEAA@XZ
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPropertyStore,IInitializeWithItem>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPropertyStore,IInitializeWithItem>(
        __int64 a1)
{
  __int64 result; // rax

  IPropertyStore::IPropertyStore((IPropertyStore *)a1);
  IPropertyStore::IPropertyStore((IPropertyStore *)(a1 + 8));
  result = a1;
  *(_DWORD *)(a1 + 20) = 1;
  return result;
}
