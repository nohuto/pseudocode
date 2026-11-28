/*
 * XREFs of ?GetGlobalDXGIDevice@CFilePickerController@@UEAAJPEAPEAUIDXGIDevice1@@@Z @ 0x18033C8F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CFilePickerController::GetGlobalDXGIDevice(CFilePickerController *this, struct IDXGIDevice1 **a2)
{
  struct IDXGIDevice1 **v2; // rbx

  v2 = (struct IDXGIDevice1 **)((char *)this + 1048);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 131);
  *a2 = *v2;
  return 0LL;
}
