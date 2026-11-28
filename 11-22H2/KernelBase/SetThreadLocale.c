/*
 * XREFs of SetThreadLocale @ 0x180059FD0
 * Callers:
 *     sub_180042E1C @ 0x180042E1C (sub_180042E1C.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 *     sub_180039910 @ 0x180039910 (sub_180039910.c)
 *     sub_18003BB90 @ 0x18003BB90 (sub_18003BB90.c)
 *     sub_18004B244 @ 0x18004B244 (sub_18004B244.c)
 *     sub_18008215C @ 0x18008215C (sub_18008215C.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall SetThreadLocale(LCID Locale)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  LCID v3; // ebx
  LCID *NamedLocaleHashNode; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-D8h] BYREF
  char v10; // [rsp+30h] [rbp-C8h] BYREF

  v3 = Locale;
  if ( Locale >= 0x401 && Locale < 0x800 )
    goto LABEL_3;
  if ( Locale > 0x800 )
  {
    switch ( Locale )
    {
      case 0xC00u:
        goto LABEL_14;
      case 0x1000u:
        NamedLocaleHashNode = (LCID *)qword_1803836C0;
        if ( qword_1803836C0 )
          goto LABEL_7;
        break;
      case 0x1400u:
        break;
      default:
        goto LABEL_3;
    }
    LocaleName.Buffer = (PWCH)&v10;
    LocaleName.MaximumLength = 170;
    if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 )
    {
      NamedLocaleHashNode = (LCID *)GetNamedLocaleHashNode(LocaleName.Buffer, 0);
      if ( NamedLocaleHashNode )
        goto LABEL_7;
    }
LABEL_3:
    NamedLocaleHashNode = (LCID *)qword_1803836D0;
    if ( !qword_1803836D0 )
    {
      sub_18004B244(0);
      NamedLocaleHashNode = (LCID *)qword_1803836D0;
    }
    if ( v3 != *NamedLocaleHashNode )
      goto LABEL_26;
    goto LABEL_6;
  }
  switch ( Locale )
  {
    case 0x800u:
      NamedLocaleHashNode = (LCID *)qword_1803836D0;
      if ( qword_1803836D0 )
        goto LABEL_7;
      sub_18004B244(0);
      NamedLocaleHashNode = (LCID *)qword_1803836D0;
      break;
    case 0u:
LABEL_14:
      NamedLocaleHashNode = (LCID *)sub_180039910(*(__int64 *)&Locale, v1, v2)[2];
      break;
    case 0x7Fu:
      NamedLocaleHashNode = (LCID *)qword_1803836E0;
      break;
    case 0x400u:
      goto LABEL_14;
    default:
      goto LABEL_3;
  }
LABEL_6:
  if ( NamedLocaleHashNode )
  {
LABEL_7:
    v3 = *NamedLocaleHashNode;
LABEL_8:
    NtCurrentTeb()->CurrentLocale = v3;
    return 1;
  }
LABEL_26:
  if ( sub_18003BB90(v3, 0) )
    goto LABEL_8;
  if ( (unsigned int)sub_18008215C(v3) )
  {
    NamedLocaleHashNode = (LCID *)sub_180039910(v7, v6, v8)[2];
    goto LABEL_7;
  }
  RtlSetLastWin32Error(0x57u);
  return 0;
}
