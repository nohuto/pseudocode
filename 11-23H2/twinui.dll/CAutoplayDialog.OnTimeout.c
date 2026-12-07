/*
 * XREFs of ?OnTimeout@CAutoplayDialog@@MEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ
 *     ?GetHandlerCount@CAutoPlayHandlerChooser@@MEAAHXZ
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z
 *     WPP_SF_d
 */

__int64 __fastcall CAutoplayDialog::OnTimeout(CAutoplayDialog *this, int a2)
{
  unsigned int v2; // edi

  v2 = 0;
  if ( a2 == 1 )
  {
    if ( !*((_DWORD *)this + 100) )
    {
      if ( (unsigned int)CAutoPlayHandlerChooser::GetHandlerCount(this) == *((_DWORD *)this + 112) )
      {
        CAutoplayDialog::HandleCancel(this);
      }
      else
      {
        CAutoplayDialog::_TryShowUI(this);
      }
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 7),
          0x13u,
          (__int64)&WPP_e749d865168d34635d0bc124a43c07cf_Traceguids,
          3);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}
