/*
 * XREFs of ?CreateAndShowAlert@CActivationErrorPopup@@AEAAJPEBG@Z @ 0x180136F5C
 * Callers:
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1801373C8 (-CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ @ 0x180136D98 (-CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ.c)
 *     ?CreateAndShowMessageDialog@CActivationErrorPopup@@AEAAJXZ @ 0x180137020 (-CreateAndShowMessageDialog@CActivationErrorPopup@@AEAAJXZ.c)
 *     McTemplateU0zqj_EventWriteTransfer @ 0x18013F900 (McTemplateU0zqj_EventWriteTransfer.c)
 */

__int64 __fastcall CActivationErrorPopup::CreateAndShowAlert(CActivationErrorPopup *this, const unsigned __int16 *a2)
{
  int v2; // esi
  int v4; // edx
  int v5; // edi
  __int64 v6; // rdx
  int v8; // edx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (int)a2;
  if ( *(_DWORD *)(*((_QWORD *)this + 3) + 116LL) == 1 )
  {
    v5 = CActivationErrorPopup::CreateAndShowMessageDialog(this);
    if ( v5 < 0 )
    {
      v6 = 2873LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)(unsigned int)v5);
      return (unsigned int)v5;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0zqj_EventWriteTransfer(
        *((_QWORD *)this + 3),
        v4,
        v2,
        **((_DWORD **)this + 3),
        *((_QWORD *)this + 3) + 100LL);
  }
  else
  {
    v5 = CActivationErrorPopup::CreateAndFillPopup(this);
    if ( v5 < 0 )
    {
      v6 = 2881LL;
      goto LABEL_4;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0zqj_EventWriteTransfer(
        *((_QWORD *)this + 3),
        v8,
        v2,
        **((_DWORD **)this + 3),
        *((_QWORD *)this + 3) + 100LL);
    StartMessagePump();
  }
  return 0LL;
}
