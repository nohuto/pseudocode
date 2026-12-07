/*
 * XREFs of ?BoolToQword@QwordHelpers@@YA_K_N@Z
 * Callers:
 *     ?SendKeyboardSetVisible@IhmNotification@@YAX_N0@Z
 * Callees:
 *     memcpy_s_0
 */

unsigned __int64 __fastcall QwordHelpers::BoolToQword(QwordHelpers *this)
{
  char Source; // [rsp+30h] [rbp+8h] BYREF
  __int64 Destination; // [rsp+38h] [rbp+10h] BYREF

  Source = (char)this;
  memcpy_s_0(&Destination, 8uLL, &Source, 1uLL);
  return Destination;
}
