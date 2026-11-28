/*
 * XREFs of GetStringTypeExW @ 0x18004A500
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180032DA0 (GetNamedLocaleHashNode.c)
 *     NlsStrLenW @ 0x1800367DC (NlsStrLenW.c)
 *     GetCurrentNlsCache @ 0x180039910 (GetCurrentNlsCache.c)
 *     GetLocHashNode @ 0x18003BB90 (GetLocHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x18004B134 (SetupSystemLocaleHashNode.c)
 *     IsUnspecifiedLcid @ 0x18008204C (IsUnspecifiedLcid.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall GetStringTypeExW(LCID Locale, DWORD dwInfoType, LPCWCH lpSrcStr, int cchSrc, LPWORD lpCharType)
{
  LPWORD v5; // rdi
  __int64 v10; // r10
  signed __int64 v11; // rbx
  unsigned int v12; // eax
  _DWORD *v14; // rax
  signed __int64 v15; // rbx
  unsigned int v16; // eax
  signed __int64 v17; // rbx
  unsigned int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  DWORD v22; // ecx
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-E8h] BYREF
  char v24; // [rsp+30h] [rbp-D8h] BYREF

  v5 = lpCharType;
  if ( Locale == 2048 )
  {
    if ( gpSysLocHashN )
      goto LABEL_3;
    SetupSystemLocaleHashNode(0LL);
    v14 = (_DWORD *)gpSysLocHashN;
    goto LABEL_19;
  }
  if ( Locale > 0xC00 )
  {
    if ( Locale == 4096 )
    {
      if ( gpOneCustomHashNode )
        goto LABEL_3;
    }
    else if ( Locale != 5120 )
    {
      goto LABEL_22;
    }
    LocaleName.Buffer = (PWCH)&v24;
    LocaleName.MaximumLength = 170;
    if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 && GetNamedLocaleHashNode(LocaleName.Buffer, 0) )
      goto LABEL_3;
  }
  else
  {
    switch ( Locale )
    {
      case 0xC00u:
      case 0u:
        goto LABEL_26;
      case 0x7Fu:
        v14 = (_DWORD *)gpInvLocHashN;
        goto LABEL_19;
      case 0x400u:
LABEL_26:
        v14 = GetCurrentNlsCache(*(__int64 *)&Locale, *(__int64 *)&dwInfoType, (__int64)lpSrcStr)[2];
        goto LABEL_19;
    }
  }
LABEL_22:
  v14 = (_DWORD *)gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0LL);
    v14 = (_DWORD *)gpSysLocHashN;
  }
  if ( Locale == *v14 )
  {
LABEL_19:
    if ( v14 )
      goto LABEL_3;
  }
  if ( !GetLocHashNode(Locale, 0) && (!(unsigned int)IsUnspecifiedLcid(Locale) || !GetCurrentNlsCache(v20, v19, v21)[2]) )
    goto LABEL_48;
LABEL_3:
  if ( !lpSrcStr || !cchSrc || !lpCharType || lpSrcStr == lpCharType )
  {
LABEL_48:
    v22 = 87;
    goto LABEL_49;
  }
  if ( cchSrc <= -1 )
    cchSrc = NlsStrLenW(lpSrcStr) + 1;
  v10 = cchSrc;
  switch ( dwInfoType )
  {
    case 1u:
      if ( cchSrc > 0 )
      {
        v11 = (char *)lpSrcStr - (char *)lpCharType;
        do
        {
          v12 = *(LPWORD)((char *)v5++ + v11);
          *(v5 - 1) = *(_WORD *)(qword_180378680
                               + 6LL
                               * *(unsigned __int8 *)((v12 & 0xF)
                                                    + qword_180378688
                                                    + *(unsigned __int16 *)(qword_180378688
                                                                          + 2
                                                                          * (((unsigned __int64)(unsigned __int8)v12 >> 4)
                                                                           + ((unsigned __int64)*(unsigned __int16 *)(qword_180378688 + 2 * ((unsigned __int64)v12 >> 8)) >> 1)))));
          --v10;
        }
        while ( v10 );
      }
      return 1;
    case 4u:
      if ( cchSrc > 0 )
      {
        v15 = (char *)lpSrcStr - (char *)lpCharType;
        do
        {
          v16 = *(LPWORD)((char *)v5++ + v15);
          *(v5 - 1) = *(_WORD *)(qword_180378680
                               + 6LL
                               * *(unsigned __int8 *)((v16 & 0xF)
                                                    + qword_180378688
                                                    + *(unsigned __int16 *)(qword_180378688
                                                                          + 2
                                                                          * (((unsigned __int64)(unsigned __int8)v16 >> 4)
                                                                           + ((unsigned __int64)*(unsigned __int16 *)(qword_180378688 + 2 * ((unsigned __int64)v16 >> 8)) >> 1))))
                               + 4);
          --v10;
        }
        while ( v10 );
      }
      return 1;
    case 2u:
      if ( cchSrc > 0 )
      {
        v17 = (char *)lpSrcStr - (char *)lpCharType;
        do
        {
          v18 = *(LPWORD)((char *)v5++ + v17);
          *(v5 - 1) = *(_WORD *)(qword_180378680
                               + 6LL
                               * *(unsigned __int8 *)((v18 & 0xF)
                                                    + qword_180378688
                                                    + *(unsigned __int16 *)(qword_180378688
                                                                          + 2
                                                                          * (((unsigned __int64)(unsigned __int8)v18 >> 4)
                                                                           + ((unsigned __int64)*(unsigned __int16 *)(qword_180378688 + 2 * ((unsigned __int64)v18 >> 8)) >> 1))))
                               + 2);
          --v10;
        }
        while ( v10 );
      }
      return 1;
  }
  v22 = 1004;
LABEL_49:
  SetLastError_0(v22);
  return 0;
}
