/*
 * XREFs of ??1BroadcastDVRActiveAppInfo@@QEAA@XZ
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapDecoder@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall BroadcastDVRActiveAppInfo::~BroadcastDVRActiveAppInfo(BroadcastDVRActiveAppInfo *this)
{
  HSTRING v2; // rcx

  std::wstring::_Tidy_deallocate((__int64)this + 72);
  Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)this + 8);
  v2 = (HSTRING)*((_QWORD *)this + 6);
  if ( v2 )
  {
    WindowsDeleteString(v2);
  }
}
