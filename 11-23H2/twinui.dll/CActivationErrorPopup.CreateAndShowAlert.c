/*
 * XREFs of ?CreateAndShowAlert@CActivationErrorPopup@@AEAAJPEBG@Z
 * Callers:
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z
 * Callees:
 *     ?CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ
 *     ?CreateAndShowMessageDialog@CActivationErrorPopup@@AEAAJXZ
 *     ?CreateAndShowNightsWatchMessageDialog@CActivationErrorPopup@@AEAAJPEBG@Z
 *     ?IsNightsWatchUIEnabled@@YA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     McTemplateU0zqj_EventWriteTransfer
 */

__int64 __fastcall CActivationErrorPopup::CreateAndShowAlert(CActivationErrorPopup *this, const unsigned __int16 *a2)
{
  __int64 v4; // rdx
  int v5; // edi
  __int64 v6; // rdx
  __int64 v8; // rdx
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
          v6,
          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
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
    {
      McTemplateU0zqj_EventWriteTransfer(
        *((_QWORD *)this + 3),
        v4,
        a2,
        **((_DWORD **)this + 3),
        *((_QWORD *)this + 3) + 100LL);
    }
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
    {
      McTemplateU0zqj_EventWriteTransfer(
        *((_QWORD *)this + 3),
        v8,
        a2,
        **((_DWORD **)this + 3),
        *((_QWORD *)this + 3) + 100LL);
    }
    StartMessagePump();
  }
  return 0LL;
}
