/*
 * XREFs of ?_DestroyMTVHost@CMultitaskingViewManager@@AEAAX_K@Z
 * Callers:
 *     ?Destroy@CMultitaskingViewManager@@UEAAJXZ
 *     ?ViewDismissed@CMultitaskingViewManager@@UEAAJPEAUIMultitaskingViewHost@@@Z
 * Callees:
 *     ??_GMULTITASKING_HOST_DATA@CMultitaskingViewManager@@QEAAPEAXI@Z
 *     ?InternalRelease@?$ComPtr@UIWICBitmapDecoder@@@WRL@Microsoft@@IEAAKXZ
 *     memmove_0
 */

void __fastcall CMultitaskingViewManager::_DestroyMTVHost(CMultitaskingViewManager *this, unsigned __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // r8

  v4 = 16 * a2;
  Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)(16 * a2 + *((_QWORD *)this + 37) + 8LL));
  if ( a2 < *((_QWORD *)this + 38) )
  {
    CMultitaskingViewManager::MULTITASKING_HOST_DATA::`scalar deleting destructor'((CMultitaskingViewManager::MULTITASKING_HOST_DATA *)(v4 + *((_QWORD *)this + 37)));
    v5 = *((_QWORD *)this + 38);
    if ( a2 != v5 - 1 )
    {
      memmove_0(
        (void *)(v4 + *((_QWORD *)this + 37)),
        (const void *)(v4 + *((_QWORD *)this + 37) + 16),
        16 * (v5 - a2) - 16);
    }
    --*((_QWORD *)this + 38);
  }
}
