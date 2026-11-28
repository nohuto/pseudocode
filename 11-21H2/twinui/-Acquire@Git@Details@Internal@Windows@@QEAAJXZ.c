/*
 * XREFs of ?Acquire@Git@Details@Internal@Windows@@QEAAJXZ @ 0x18012D2D0
 * Callers:
 *     ?Initialize@?$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@QEAAJPEAUIJumpListItem@StartScreen@UI@Windows@@@Z @ 0x180005648 (-Initialize@-$GitStorageType@UIJumpListItem@StartScreen@UI@Windows@@@detail@XWinRT@@QEAAJPEAUIJu.c)
 *     ?Initialize@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAJPEAUIInspectable@@@Z @ 0x1800056F0 (-Initialize@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAJPEAUIInspectable@@@Z.c)
 *     ?Initialize@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAJPEAUIStorageItem@Storage@Windows@@@Z @ 0x18012F798 (-Initialize@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QEAAJPEAUIStorageIte.c)
 *     ??0GitPtr@Internal@Windows@@QEAA@XZ @ 0x180198F88 (--0GitPtr@Internal@Windows@@QEAA@XZ.c)
 *     ?Initialize@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAJPEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1801D09A8 (-Initialize@-$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@.c)
 *     ?Initialize@?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAJPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1801E1538 (-Initialize@-$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windo.c)
 *     ?Initialize@?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QEAAJPEAUIFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x18024308C (-Initialize@-$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QEAAJPEAU.c)
 *     ?Initialize@?$GitStorageType@UIUnknown@@@detail@XWinRT@@QEAAJPEAUIUnknown@@@Z @ 0x180246F7C (-Initialize@-$GitStorageType@UIUnknown@@@detail@XWinRT@@QEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 */

__int64 __fastcall Windows::Internal::Details::Git::Acquire(Windows::Internal::Details::Git *this)
{
  HRESULT Instance; // ebx
  __int64 *ppv; // rbx
  Windows::Internal::Details::Git *v3; // rcx
  Windows::Internal::Details::Git *v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v5 = this;
  if ( qword_180555420 )
  {
    Instance = 0;
    _InterlockedIncrement(&Windows::Internal::Details::_git);
  }
  else
  {
    v5 = 0LL;
    ppv = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v5, &v6);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(ppv);
    Instance = CoCreateInstance(
                 &CLSID_StdGlobalInterfaceTable,
                 0LL,
                 1u,
                 &GUID_00000146_0000_0000_c000_000000000046,
                 (LPVOID *)ppv);
    if ( Instance >= 0 )
    {
      v3 = v5;
      if ( !_InterlockedCompareExchange64(&qword_180555420, (signed __int64)v5, 0LL) )
        v3 = 0LL;
      v5 = v3;
      _InterlockedIncrement(&Windows::Internal::Details::_git);
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v5);
  }
  return (unsigned int)Instance;
}
