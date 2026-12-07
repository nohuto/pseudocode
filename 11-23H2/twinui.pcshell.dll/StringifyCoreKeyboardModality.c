/*
 * XREFs of ?StringifyCoreKeyboardModality@@YAPEBDW4CoreKeyboardModality@Core@Text@Internal@UI@Windows@@@Z
 * Callers:
 *     ?HandleInputPaneTryShow@TabTipAdapterPolicy@KeyboardHosting@@UEAAJIPEAW4ShellRequestType@Text@Shell@Internal@Windows@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_GamepadInvocation@@@details@wil@@QEAA_NXZ
 */

const char *__fastcall StringifyCoreKeyboardModality(int a1, __int64 a2, __int64 a3, int *a4)
{
  int v5; // ebx
  int v6; // ebx
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  bool v10; // zf
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_GamepadInvocation>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_GamepadInvocation>::GetImpl'::`2'::impl,
         a2,
         a3,
         a4) )
  {
    if ( a1 )
    {
      v5 = a1 - 1;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          v7 = v6 - 2;
          if ( v7 )
          {
            v8 = v7 - 12;
            if ( v8 )
            {
              v9 = v8 - 240;
              if ( !v9 )
              {
                return "Gamepad";
              }
              v10 = v9 == 256;
              goto LABEL_16;
            }
            return "Pen";
          }
          return "Keyboard";
        }
        return "Touch";
      }
      return "Mouse";
    }
    return "None";
  }
  if ( !a1 )
  {
    return "None";
  }
  v12 = a1 - 1;
  if ( !v12 )
  {
    return "Mouse";
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    return "Touch";
  }
  v14 = v13 - 2;
  if ( !v14 )
  {
    return "Keyboard";
  }
  v15 = v14 - 12;
  if ( !v15 )
  {
    return "Pen";
  }
  v10 = v15 == 496;
LABEL_16:
  if ( v10 )
  {
    return "Gaze";
  }
  else
  {
    return "Unknown";
  }
}
