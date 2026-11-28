/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileSystemBindData@@UIFileSystemBindData2@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x1800BD2CC
 * Callers:
 *     ??0CSyncStatusHandler@@QEAA@XZ @ 0x180031AE0 (--0CSyncStatusHandler@@QEAA@XZ.c)
 *     ??0FileSystemBindData@wil@@QEAA@XZ @ 0x1800BD1F8 (--0FileSystemBindData@wil@@QEAA@XZ.c)
 *     ??0CLambdaCommandHandler@@QEAA@XZ @ 0x1806089DC (--0CLambdaCommandHandler@@QEAA@XZ.c)
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ @ 0x1801ED59C (--0IPropertyStore@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFileSystemBindData,IFileSystemBindData2>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFileSystemBindData,IFileSystemBindData2>(
        __int64 a1)
{
  __int64 result; // rax

  IPropertyStore::IPropertyStore((IPropertyStore *)a1);
  IPropertyStore::IPropertyStore((IPropertyStore *)(a1 + 8));
  result = a1;
  *(_DWORD *)(a1 + 20) = 1;
  return result;
}
