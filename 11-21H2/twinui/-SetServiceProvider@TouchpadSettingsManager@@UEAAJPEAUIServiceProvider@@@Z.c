/*
 * XREFs of ?SetServiceProvider@TouchpadSettingsManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180030E80
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x180030F24 (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 */

__int64 __fastcall TouchpadSettingsManager::SetServiceProvider(
        TouchpadSettingsManager *this,
        struct IServiceProvider *a2)
{
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=((char *)this + 16, a2);
  return 0LL;
}
