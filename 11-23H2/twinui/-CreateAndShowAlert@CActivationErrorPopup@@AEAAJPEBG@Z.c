/*
 * XREFs of ?CreateAndShowAlert@CActivationErrorPopup@@AEAAJPEBG@Z @ 0x1801661E0
 * Callers:
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x18016672C (-CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ @ 0x180165FF8 (-CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ.c)
 *     ?CreateAndShowMessageDialog@CActivationErrorPopup@@AEAAJXZ @ 0x1801662C4 (-CreateAndShowMessageDialog@CActivationErrorPopup@@AEAAJXZ.c)
 *     ?CreateAndShowNightsWatchMessageDialog@CActivationErrorPopup@@AEAAJPEBG@Z @ 0x180166968 (-CreateAndShowNightsWatchMessageDialog@CActivationErrorPopup@@AEAAJPEBG@Z.c)
 *     ?IsNightsWatchUIEnabled@@YA_NXZ @ 0x18016E844 (-IsNightsWatchUIEnabled@@YA_NXZ.c)
 *     McTemplateU0zqj_EventWriteTransfer @ 0x180170B5C (McTemplateU0zqj_EventWriteTransfer.c)
 */

__int64 __fastcall CActivationErrorPopup::CreateAndShowAlert(CActivationErrorPopup *this, const unsigned __int16 *a2)
{
  int v4; // edx
  int v5; // edi
  __int64 v6; // rdx
  int v8; // edx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_DWORD *)(*((_QWORD *)this + 3) + 116LL) == 1 )
  {
    if ( IsNightsWatchUIEnabled() )
    {
      v5 = CActivationErrorPopup::CreateAndShowNightsWatchMessageDialog(this, a2);
      if ( v5 < 0 )
      {
        v6 = 3148LL;
LABEL_5:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v6,
          (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)(unsigned int)v5);
        return (unsigned int)v5;
      }
    }
    else
    {
      v5 = CActivationErrorPopup::CreateAndShowMessageDialog(this);
      if ( v5 < 0 )
      {
        v6 = 3152LL;
        goto LABEL_5;
      }
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0zqj_EventWriteTransfer(
        *((_QWORD *)this + 3),
        v4,
        (_DWORD)a2,
        **((_DWORD **)this + 3),
        *((_QWORD *)this + 3) + 100LL);
  }
  else
  {
    v5 = CActivationErrorPopup::CreateAndFillPopup(this);
    if ( v5 < 0 )
    {
      v6 = 3162LL;
      goto LABEL_5;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0zqj_EventWriteTransfer(
        *((_QWORD *)this + 3),
        v8,
        (_DWORD)a2,
        **((_DWORD **)this + 3),
        *((_QWORD *)this + 3) + 100LL);
    StartMessagePump();
  }
  return 0LL;
}
