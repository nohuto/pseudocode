/*
 * XREFs of ?EnsureSettingsCache@AltTabFilter@MultiTasking@SystemSettings@@QEAAJXZ @ 0x1801C7380
 * Callers:
 *     ?GetValue@AltTabFilter@MultiTasking@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801C8140 (-GetValue@AltTabFilter@MultiTasking@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@AltTabFilter@MultiTasking@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801C8F30 (-SetValue@AltTabFilter@MultiTasking@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x18009A23C (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 */

__int64 __fastcall SystemSettings::MultiTasking::AltTabFilter::EnsureSettingsCache(
        SystemSettings::MultiTasking::AltTabFilter *this)
{
  const struct _GUID *v1; // rbx
  __int64 result; // rax
  void **v3; // r9

  v1 = (const struct _GUID *)((char *)this + 208);
  result = 0LL;
  if ( !*((_QWORD *)this + 26) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
    return SystemSettings::DataModel::GetImmersiveShellComponentInterface(
             (SystemSettings::DataModel *)&unk_18030C0D8,
             &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
             v1,
             v3);
  }
  return result;
}
