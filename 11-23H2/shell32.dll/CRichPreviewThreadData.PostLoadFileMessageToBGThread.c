/*
 * XREFs of ?PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QEAAJPEAUIShellItem@@K@Z
 * Callers:
 *     ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z
 * Callees:
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CRichPreviewThreadData::PostLoadFileMessageToBGThread(
        CRichPreviewThreadData *this,
        IUnknown *a2,
        unsigned int a3)
{
  HRESULT v5; // ebx
  LPSTREAM ppStm; // [rsp+20h] [rbp-28h] BYREF

  v5 = CoMarshalInterThreadInterfaceInStream(&IID_IShellItem, a2, &ppStm);
  if ( v5 >= 0 )
  {
    v5 = CRichPreviewThreadData::_PostMessageToBGThread(this, 0x402u, (WPARAM)ppStm, a3);
    if ( v5 < 0 )
    {
      SafeReleaseMarshalInterface(&ppStm);
    }
  }
  return (unsigned int)v5;
}
