/*
 * XREFs of ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAA@XZ
 * Callers:
 *     ??_E?$RuntimeClass@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@WRL@Microsoft@@UEAAPEAXI@Z
 * Callees:
 *     ??1CFilePicker@@UEAA@XZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 */

void __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CFilePicker,Windows::Storage::Pickers::ICachedFileUpdateManager>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CFilePicker,Windows::Storage::Pickers::ICachedFileUpdateManager>(
        CFilePicker *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 44);
  if ( v2 < 0 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release((volatile signed __int32 *)(2 * v2));
  }
  CFilePicker::~CFilePicker((LPVOID *)this);
}
