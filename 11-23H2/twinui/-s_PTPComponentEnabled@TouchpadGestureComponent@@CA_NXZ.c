/*
 * XREFs of ?s_PTPComponentEnabled@TouchpadGestureComponent@@CA_NXZ @ 0x180070D90
 * Callers:
 *     ?PerformDelayedInitialization@TouchpadGestureComponent@@UEAAJXZ @ 0x180070CF0 (-PerformDelayedInitialization@TouchpadGestureComponent@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

char TouchpadGestureComponent::s_PTPComponentEnabled(void)
{
  char v0; // bl
  LSTATUS ValueW; // eax
  signed int v2; // ecx
  unsigned int v3; // eax
  bool v5; // zf
  unsigned int v6; // [rsp+50h] [rbp+8h] BYREF
  DWORD v7; // [rsp+58h] [rbp+10h] BYREF
  DWORD v8; // [rsp+60h] [rbp+18h] BYREF

  v8 = 4;
  v0 = 0;
  v7 = 0;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
             L"ComponentEnabled",
             0x10000012u,
             &v7,
             &v6,
             &v8);
  v2 = ValueW;
  if ( !ValueW )
  {
    LOWORD(v2) = 13;
    if ( v7 == 4 )
    {
      v5 = v6 == 1;
      if ( v6 > 1 )
        goto LABEL_4;
    }
    else
    {
      if ( v8 != 4 || (unsigned __int16)(v6 - 48) > 1u )
        goto LABEL_4;
      v5 = (_WORD)v6 == 49;
    }
    v2 = 0;
    v3 = v5;
    goto LABEL_6;
  }
  if ( ValueW == 234 )
  {
    LOWORD(v2) = 13;
    goto LABEL_4;
  }
  if ( ValueW > 0 )
LABEL_4:
    v2 = (unsigned __int16)v2 | 0x80070000;
  v3 = v6;
LABEL_6:
  if ( v2 < 0 || v3 )
    return 1;
  return v0;
}
