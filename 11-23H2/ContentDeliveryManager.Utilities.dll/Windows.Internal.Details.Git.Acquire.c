/*
 * XREFs of ?Acquire@Git@Details@Internal@Windows@@QEAAJXZ
 * Callers:
 *     ?Initialize@?$GitStorageType@UIAppInstallInfoRecord@ContentManagement@@@detail@XWinRT@@QEAAJPEAUIAppInstallInfoRecord@ContentManagement@@@Z
 *     ?Initialize@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAJPEAUIInspectable@@@Z
 *     ?Initialize@?$GitStorageType@UITargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@@detail@XWinRT@@QEAAJPEAUITargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@@Z
 *     ?Initialize@?$GitStorageType@UITargetedContentTriggerStateTransition@Internal@TargetedContent@Services@Windows@@@detail@XWinRT@@QEAAJPEAUITargetedContentTriggerStateTransition@Internal@TargetedContent@Services@Windows@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall Windows::Internal::Details::Git::Acquire(Windows::Internal::Details::Git *this)
{
  HRESULT Instance; // ebx
  PVOID Reserved1; // rcx
  HSTRING_HEADER ppv; // [rsp+40h] [rbp+8h] BYREF

  ppv.Reserved.Reserved1 = this;
  if ( qword_1801964B8 )
  {
    Instance = 0;
    _InterlockedIncrement(&Windows::Internal::Details::_git);
  }
  else
  {
    ppv.Reserved.Reserved1 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&ppv);
    Instance = CoCreateInstance(
                 &CLSID_StdGlobalInterfaceTable,
                 0LL,
                 1u,
                 &GUID_00000146_0000_0000_c000_000000000046,
                 &ppv.Reserved.Reserved1);
    if ( Instance >= 0 )
    {
      Reserved1 = ppv.Reserved.Reserved1;
      if ( !_InterlockedCompareExchange64(&qword_1801964B8, (signed __int64)ppv.Reserved.Reserved1, 0LL) )
      {
        Reserved1 = 0LL;
      }
      ppv.Reserved.Reserved1 = Reserved1;
      _InterlockedIncrement(&Windows::Internal::Details::_git);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&ppv);
  }
  return (unsigned int)Instance;
}
