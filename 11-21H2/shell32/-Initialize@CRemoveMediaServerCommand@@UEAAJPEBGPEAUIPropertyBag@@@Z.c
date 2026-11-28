/*
 * XREFs of ?Initialize@CRemoveMediaServerCommand@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x1802B50C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRemoveMediaServerCommand::Initialize(
        CRemoveMediaServerCommand *this,
        const unsigned __int16 *a2,
        struct IPropertyBag *a3)
{
  return PSPropertyBag_ReadGUID(a3, L"RemoveDeviceHandler", (GUID *)((char *)this + 20));
}
