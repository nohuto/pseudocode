/*
 * XREFs of GetLocHashNode @ 0x18003FE90
 * Callers:
 *     Internal_EnumSystemLocales @ 0x180090230 (Internal_EnumSystemLocales.c)
 * Callees:
 *     MakeNamedLocaleHashNode @ 0x18000E160 (MakeNamedLocaleHashNode.c)
 *     FindLocaleHashNode @ 0x18003C610 (FindLocaleHashNode.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18003C650 (MakeLocHashNodeFromSystemLocale.c)
 *     CreateTransientLocales @ 0x18003CABC (CreateTransientLocales.c)
 *     GetWindowsLocaleData @ 0x180040058 (GetWindowsLocaleData.c)
 *     Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline @ 0x18011F41C (Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall GetLocHashNode(unsigned int a1, int a2)
{
  __int64 v4; // r14
  __int64 v5; // rbx
  unsigned int *WindowsLocaleData; // rax
  __int64 v8; // r8
  unsigned int v9; // edi
  const WCHAR *v10; // rcx
  __int64 LocHashNodeFromSystemLocale; // rax
  __int64 v12; // rdx

  v4 = 8LL * (((unsigned __int8)a1 ^ (unsigned __int8)((a1 ^ ((unsigned __int64)a1 >> 7)) >> 7)) & 0x7F);
  v5 = *(_QWORD *)((char *)P + v4);
  if ( !v5 )
    goto LABEL_9;
  do
  {
    if ( *(_DWORD *)v5 == a1 )
      break;
    v5 = *(_QWORD *)(v5 + 88);
  }
  while ( v5 );
  if ( !v5 )
  {
LABEL_9:
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    v5 = *(_QWORD *)((char *)P + v4);
    if ( !v5 )
      goto LABEL_13;
    do
    {
      if ( *(_DWORD *)v5 == a1 )
        break;
      v5 = *(_QWORD *)(v5 + 88);
    }
    while ( v5 );
    if ( !v5 )
    {
LABEL_13:
      if ( (a1 & 0xFFF00000) != 0 || BasepIsSecureProcess )
        goto LABEL_26;
      WindowsLocaleData = (unsigned int *)GetWindowsLocaleData(a1);
      if ( WindowsLocaleData )
      {
        if ( (_WORD)a1 == 127 )
        {
          LocHashNodeFromSystemLocale = MakeLocHashNodeFromSystemLocale(WindowsLocaleData, a1, v8, 0LL);
          goto LABEL_19;
        }
        v9 = HIWORD(a1);
        if ( (v9 & 0xF) == 0 )
        {
          v10 = &qword_1803AFCB0[*WindowsLocaleData + 1];
LABEL_18:
          LocHashNodeFromSystemLocale = MakeNamedLocaleHashNode(v10, 0);
LABEL_19:
          v5 = LocHashNodeFromSystemLocale;
          goto LABEL_20;
        }
        v12 = WindowsLocaleData[54];
        v10 = qword_1803AFCB0;
        if ( (_DWORD)v12 )
          v10 = &qword_1803AFCB0[*(unsigned int *)&qword_1803AFCB0[2 * (v9 & 0xF) - 1 + v12] + 1];
        if ( v10 && *v10 )
          goto LABEL_18;
LABEL_26:
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        return 0LL;
      }
      if ( (unsigned int)Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline() )
        goto LABEL_26;
      if ( (unsigned int)Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline()
        || (unsigned int)CreateTransientLocales() )
      {
        LocHashNodeFromSystemLocale = FindLocaleHashNode(a1);
        goto LABEL_19;
      }
      v5 = 0LL;
    }
LABEL_20:
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    if ( !v5 )
      return 0LL;
  }
  if ( !a2 )
    return *(_QWORD *)(v5 + 104);
  return v5;
}
