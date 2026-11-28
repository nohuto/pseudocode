/*
 * XREFs of GetStringTypeExW @ 0x18005BA90
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18004A5C8 (NlsStrLenW.c)
 *     GetCurrentNlsCache @ 0x180050DC0 (GetCurrentNlsCache.c)
 *     GetNamedLocaleHashNode @ 0x180051CF0 (GetNamedLocaleHashNode.c)
 *     GetLocHashNode @ 0x1800541C0 (GetLocHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x18005C524 (SetupSystemLocaleHashNode.c)
 *     IsTransientLcid @ 0x18007FBA4 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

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
  int v19; // eax
  DWORD v20; // ecx
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-E8h] BYREF
  char v22; // [rsp+30h] [rbp-D8h] BYREF

  v5 = lpCharType;
  if ( Locale == 2048 )
  {
    if ( gpSysLocHashN )
      goto LABEL_3;
    SetupSystemLocaleHashNode(0LL);
    v14 = (_DWORD *)gpSysLocHashN;
    goto LABEL_17;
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
      goto LABEL_29;
    }
    LocaleName.Buffer = (PWCH)&v22;
    LocaleName.MaximumLength = 170;
    if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 && GetNamedLocaleHashNode((__int16 *)LocaleName.Buffer, 0) )
      goto LABEL_3;
  }
  else
  {
    switch ( Locale )
    {
      case 0xC00u:
      case 0u:
        goto LABEL_16;
      case 0x7Fu:
        v14 = (_DWORD *)gpInvLocHashN;
        goto LABEL_17;
      case 0x400u:
LABEL_16:
        v14 = GetCurrentNlsCache()[2];
        goto LABEL_17;
    }
  }
LABEL_29:
  v14 = (_DWORD *)gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0LL);
    v14 = (_DWORD *)gpSysLocHashN;
  }
  if ( Locale == *v14 )
  {
LABEL_17:
    if ( v14 )
      goto LABEL_3;
  }
  if ( !GetLocHashNode(Locale, 0) )
  {
    v19 = IsTransientLcid(Locale);
    if ( !v19 || !GetCurrentNlsCache()[2] )
      goto LABEL_48;
  }
LABEL_3:
  if ( !lpSrcStr || !cchSrc || !lpCharType || lpSrcStr == lpCharType )
  {
LABEL_48:
    v20 = 87;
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
          *(v5 - 1) = *(_WORD *)(qword_18033A5E0
                               + 6LL
                               * *(unsigned __int8 *)((v12 & 0xF)
                                                    + qword_18033A5E8
                                                    + *(unsigned __int16 *)(qword_18033A5E8
                                                                          + 2
                                                                          * (((unsigned __int64)(unsigned __int8)v12 >> 4)
                                                                           + ((unsigned __int64)*(unsigned __int16 *)(qword_18033A5E8 + 2 * ((unsigned __int64)v12 >> 8)) >> 1)))));
          --v10;
        }
        while ( v10 );
      }
      return 1;
    case 2u:
      if ( cchSrc > 0 )
      {
        v15 = (char *)lpSrcStr - (char *)lpCharType;
        do
        {
          v16 = *(LPWORD)((char *)v5++ + v15);
          *(v5 - 1) = *(_WORD *)(qword_18033A5E0
                               + 6LL
                               * *(unsigned __int8 *)((v16 & 0xF)
                                                    + qword_18033A5E8
                                                    + *(unsigned __int16 *)(qword_18033A5E8
                                                                          + 2
                                                                          * (((unsigned __int64)(unsigned __int8)v16 >> 4)
                                                                           + ((unsigned __int64)*(unsigned __int16 *)(qword_18033A5E8 + 2 * ((unsigned __int64)v16 >> 8)) >> 1))))
                               + 2);
          --v10;
        }
        while ( v10 );
      }
      return 1;
    case 4u:
      if ( cchSrc > 0 )
      {
        v17 = (char *)lpSrcStr - (char *)lpCharType;
        do
        {
          v18 = *(LPWORD)((char *)v5++ + v17);
          *(v5 - 1) = *(_WORD *)(qword_18033A5E0
                               + 6LL
                               * *(unsigned __int8 *)((v18 & 0xF)
                                                    + qword_18033A5E8
                                                    + *(unsigned __int16 *)(qword_18033A5E8
                                                                          + 2
                                                                          * (((unsigned __int64)(unsigned __int8)v18 >> 4)
                                                                           + ((unsigned __int64)*(unsigned __int16 *)(qword_18033A5E8 + 2 * ((unsigned __int64)v18 >> 8)) >> 1))))
                               + 4);
          --v10;
        }
        while ( v10 );
      }
      return 1;
  }
  v20 = 1004;
LABEL_49:
  SetLastError_0(v20);
  return 0;
}
