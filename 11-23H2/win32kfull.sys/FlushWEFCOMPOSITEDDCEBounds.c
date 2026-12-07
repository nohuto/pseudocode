/*
 * XREFs of FlushWEFCOMPOSITEDDCEBounds
 * Callers:
 *     InvalidateWEFCOMPOSITEDDCEs
 * Callees:
 *     ?InvalidateWEFCOMPOSITEDWindow@@YAHPEAUtagWND@@PEBUtagRECT@@@Z
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?PostCOMPOSITEDInvalidateAPC@@YAHQEAUtagWND@@PEBUtagRECT@@@Z
 *     __security_check_cookie
 *     _GetProp
 *     UnionRect
 */

int __fastcall FlushWEFCOMPOSITEDDCEBounds(__int64 a1)
{
  __int64 v2; // rcx
  int result; // eax
  const RECT *Prop; // rax
  bool v5; // al
  struct tagWND *v6; // rcx
  RECT rcSrc2; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  rcSrc2 = 0LL;
  result = GreGetBounds(v2, (__int64)&rcSrc2, 4LL);
  if ( result )
  {
    Prop = (const RECT *)GetProp(*(_QWORD *)(a1 + 32), (unsigned __int16)atomLayer, 1u);
    if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 40LL) + 27LL) & 0x10) != 0 )
    {
      return UnionRect((LPRECT)&Prop[1], Prop + 1, &rcSrc2);
    }
    else
    {
      v5 = IS_USERCRIT_OWNED_EXCLUSIVE();
      v6 = *(struct tagWND **)(a1 + 32);
      if ( v5 )
      {
        return InvalidateWEFCOMPOSITEDWindow(v6, (__m128i *)&rcSrc2);
      }
      else
      {
        return PostCOMPOSITEDInvalidateAPC(v6, &rcSrc2);
      }
    }
  }
  return result;
}
