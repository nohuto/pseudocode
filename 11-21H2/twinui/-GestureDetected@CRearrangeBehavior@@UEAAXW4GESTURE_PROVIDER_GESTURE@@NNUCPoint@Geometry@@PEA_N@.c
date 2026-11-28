/*
 * XREFs of ?GestureDetected@CRearrangeBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PEA_N@Z @ 0x18029EAF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x1803F1770 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CRearrangeBehavior::GestureDetected(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _BYTE *a6)
{
  struct DirectUI::Element *TopLevel; // rax
  __int64 v9; // rax
  __int64 result; // rax
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  tagPOINT Points[2]; // [rsp+38h] [rbp-20h] BYREF

  *(_OWORD *)&Points[0].x = 0LL;
  *a6 = 1;
  TopLevel = DirectUI::Element::GetTopLevel(*(DirectUI::Element **)(a1 + 24));
  DUI_GetElementScreenBounds(TopLevel, Points);
  HIDWORD(v9) = HIDWORD(a5);
  LODWORD(v9) = a5 - Points[0].x;
  v11 = v9;
  result = (unsigned int)Points[0].y;
  HIDWORD(v11) -= Points[0].y;
  if ( a2 <= 11 )
  {
    if ( a2 == 11 )
    {
LABEL_8:
      *(_BYTE *)(a1 + 32) = 1;
      goto LABEL_9;
    }
    if ( a2 )
    {
      if ( a2 != 7 )
      {
        if ( a2 != 8 )
        {
          if ( a2 != 9 )
          {
LABEL_7:
            *a6 = 0;
            return result;
          }
          goto LABEL_19;
        }
        goto LABEL_17;
      }
      goto LABEL_8;
    }
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 - 16) + 192LL))(a1 - 16, v11);
  }
  if ( a2 > 13 )
  {
    if ( a2 == 14 )
    {
LABEL_19:
      if ( *(_BYTE *)(a1 + 33) )
        result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)(a1 - 16) + 184LL))(
                   a1 - 16,
                   a1 + 44,
                   0LL);
LABEL_21:
      *(_BYTE *)(a1 + 32) = 0;
      return result;
    }
    if ( a2 == 15 )
    {
LABEL_17:
      if ( *(_BYTE *)(a1 - 16 + 49) )
        result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 16) + 176LL))(a1 - 16);
      goto LABEL_21;
    }
    result = (unsigned int)(a2 - 16);
    if ( (unsigned int)result > 1 )
      goto LABEL_7;
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 - 16) + 192LL))(a1 - 16, v11);
  }
LABEL_9:
  if ( !CRearrangeBehavior::s_fIsAnyOtherRearrangeActive )
    return (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD, _QWORD))(*(_QWORD *)(a1 - 16) + 160LL))(
             a1 - 16,
             &v11,
             (unsigned int)(a2 - 12) > 1 ? 3 : 0,
             a2 != 13 ? 3 : 0);
  return result;
}
