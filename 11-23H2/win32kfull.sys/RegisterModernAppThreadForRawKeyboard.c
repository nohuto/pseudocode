/*
 * XREFs of RegisterModernAppThreadForRawKeyboard
 * Callers:
 *     _EnableModernAppWindowKeyboardIntercept
 * Callees:
 *     _RegisterRawInputDevices
 *     HasHidTable
 *     UserSetLastError
 */

__int64 __fastcall RegisterModernAppThreadForRawKeyboard(__int64 a1)
{
  int v1; // ebx
  int v4; // eax
  _DWORD v5[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v6; // [rsp+28h] [rbp-10h]

  v1 = *(_DWORD *)(a1 + 1280);
  if ( (v1 & 0x200000) != 0 )
  {
    return 1LL;
  }
  if ( (unsigned int)HasHidTable(a1) )
  {
    v4 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 432) + 856LL) + 100LL);
    if ( (v4 & 0x1000) != 0 )
    {
      *(_DWORD *)(a1 + 1280) = v1 | 0x200000;
      return 1LL;
    }
    if ( (v4 & 0x10) != 0 )
    {
      UserSetLastError(85);
      return 0LL;
    }
  }
  v6 = 0LL;
  v5[0] = 393217;
  v5[1] = 16944;
  if ( !(unsigned int)RegisterRawInputDevices((__int64)v5, 1u, 2) )
  {
    return 0LL;
  }
  *(_DWORD *)(a1 + 1280) |= 0x200000u;
  return 1LL;
}
