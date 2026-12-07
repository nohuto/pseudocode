/*
 * XREFs of ?StringifyCoreInputViewKind@@YAPEBDW4CoreInputViewKind@Core@ViewManagement@UI@Windows@@@Z
 * Callers:
 *     ?HandleInputPaneTryShow@TabTipAdapterPolicy@KeyboardHosting@@UEAAJIPEAW4ShellRequestType@Text@Shell@Internal@Windows@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_GamepadInvocation@@@details@wil@@QEAA_NXZ
 */

const char *__fastcall StringifyCoreInputViewKind(int a1, __int64 a2, __int64 a3, int *a4)
{
  int v5; // ebx
  int v6; // ebx
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  int v16; // ebx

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
          v7 = v6 - 1;
          if ( v7 )
          {
            v8 = v7 - 1;
            if ( v8 )
            {
              v9 = v8 - 1;
              if ( v9 )
              {
                v10 = v9 - 1;
                if ( v10 )
                {
                  if ( v10 == 1 )
                  {
                    return "Gamepad";
                  }
                  return "Unknown";
                }
                return "Dictation";
              }
              return "Clipboard";
            }
            return "Symbols";
          }
          return "Emoji";
        }
        return "Handwriting";
      }
      return "Keyboard";
    }
  }
  else if ( a1 )
  {
    v12 = a1 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          v15 = v14 - 1;
          if ( v15 )
          {
            v16 = v15 - 1;
            if ( v16 )
            {
              if ( v16 != 1 )
              {
                return "Unknown";
              }
              return "Dictation";
            }
            return "Clipboard";
          }
          return "Symbols";
        }
        return "Emoji";
      }
      return "Handwriting";
    }
    return "Keyboard";
  }
  return "Default";
}
