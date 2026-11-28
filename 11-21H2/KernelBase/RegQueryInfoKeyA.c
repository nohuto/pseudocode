/*
 * XREFs of RegQueryInfoKeyA @ 0x180078DB0
 * Callers:
 *     SHRegQueryInfoUSKeyA @ 0x1801148E0 (SHRegQueryInfoUSKeyA.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180047610 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegQueryInfoKey @ 0x1800482A0 (LocalBaseRegQueryInfoKey.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180049580 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800B78D4 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegQueryInfoKeyA(
        HKEY hKey,
        LPSTR lpClass,
        LPDWORD lpcchClass,
        LPDWORD lpReserved,
        LPDWORD lpcSubKeys,
        LPDWORD lpcbMaxSubKeyLen,
        LPDWORD lpcbMaxClassLen,
        LPDWORD lpcValues,
        LPDWORD lpcbMaxValueNameLen,
        LPDWORD lpcbMaxValueLen,
        LPDWORD lpcbSecurityDescriptor,
        PFILETIME lpftLastWriteTime)
{
  LSTATUS InfoKey; // edi
  DWORD *v15; // r14
  DWORD *v16; // rcx
  unsigned __int64 v17; // rax
  UNICODE_STRING *p_SourceString; // r12
  unsigned __int64 v19; // r13
  USHORT Length; // ax
  USHORT v22; // ax
  NTSTATUS v23; // eax
  LSTATUS v24; // [rsp+50h] [rbp-B8h]
  DWORD v25; // [rsp+54h] [rbp-B4h] BYREF
  DWORD v26; // [rsp+58h] [rbp-B0h] BYREF
  DWORD v27; // [rsp+5Ch] [rbp-ACh] BYREF
  DWORD v28; // [rsp+60h] [rbp-A8h] BYREF
  DWORD v29; // [rsp+64h] [rbp-A4h] BYREF
  DWORD v30; // [rsp+68h] [rbp-A0h] BYREF
  UNICODE_STRING *v31; // [rsp+70h] [rbp-98h] BYREF
  struct _FILETIME v32; // [rsp+78h] [rbp-90h] BYREF
  DWORD *v33; // [rsp+80h] [rbp-88h]
  __int128 v34; // [rsp+88h] [rbp-80h] BYREF
  __int64 v35; // [rsp+98h] [rbp-70h] BYREF
  __int64 v36; // [rsp+A0h] [rbp-68h] BYREF
  _STRING DestinationString; // [rsp+A8h] [rbp-60h] BYREF
  UNICODE_STRING SourceString; // [rsp+B8h] [rbp-50h] BYREF
  HKEY v39; // [rsp+110h] [rbp+8h] BYREF
  LPSTR v40; // [rsp+118h] [rbp+10h]
  LPDWORD v41; // [rsp+120h] [rbp+18h]
  DWORD v42; // [rsp+128h] [rbp+20h] BYREF

  v41 = lpcchClass;
  v40 = lpClass;
  v39 = hKey;
  v29 = 0;
  v26 = 0;
  v30 = 0;
  v42 = 0;
  v27 = 0;
  v32 = 0LL;
  v36 = 0LL;
  v35 = 0LL;
  v25 = 0;
  v28 = 0;
  v34 = 0LL;
  if ( lpReserved || lpClass && !lpcchClass )
    return 87;
  InfoKey = MapPredefinedHandleInternal(hKey, &v39, (HKEY *)&v36, (PVOID *)&v35);
  v24 = InfoKey;
  if ( !InfoKey )
  {
    if ( !lpClass && lpcchClass )
      *lpcchClass = 0;
    v15 = (DWORD *)((unsigned __int64)&v25 & -(__int64)(lpcbMaxClassLen != 0LL));
    v16 = &v28;
    v17 = (unsigned __int64)&v28 & -(__int64)(lpcbSecurityDescriptor != 0LL);
    v33 = (DWORD *)v17;
    if ( lpClass && *lpcchClass )
    {
      p_SourceString = (UNICODE_STRING *)&v34;
      v31 = (UNICODE_STRING *)&v34;
      *((_QWORD *)&v34 + 1) = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x208uLL);
      if ( !*((_QWORD *)&v34 + 1) )
      {
        InfoKey = 14;
LABEL_48:
        v24 = InfoKey;
        goto LABEL_34;
      }
      LODWORD(v34) = 34078720;
      InfoKey = 0;
      v17 = (unsigned __int64)v33;
    }
    else
    {
      p_SourceString = &SourceString;
      v31 = &SourceString;
      *(_DWORD *)&SourceString.Length = 0;
      SourceString.Buffer = 0LL;
    }
    v19 = (unsigned __int64)v39;
    if ( ((unsigned __int8)v39 & 1) == 0 )
    {
      InfoKey = LocalBaseRegQueryInfoKey(
                  v39,
                  (__int64)p_SourceString,
                  (__int64)&v29,
                  (__int64)&v26,
                  (__int64)v15,
                  (__int64)&v30,
                  (__int64)&v42,
                  (__int64)&v27,
                  v17,
                  (__int64)&v32);
      v24 = InfoKey;
LABEL_11:
      v26 >>= 1;
      if ( v15 )
        v25 >>= 1;
      v42 >>= 1;
      Length = p_SourceString->Length;
      if ( p_SourceString->Length >= 2u )
      {
        Length -= 2;
        p_SourceString->Length = Length;
      }
      if ( !InfoKey && lpClass && *lpcchClass )
      {
        v22 = -1;
        if ( *lpcchClass <= 0xFFFF )
          v22 = *(_WORD *)lpcchClass;
        DestinationString.MaximumLength = v22;
        DestinationString.Buffer = lpClass;
        v23 = RtlUnicodeStringToAnsiString(&DestinationString, p_SourceString, 0);
        *lpcchClass = DestinationString.Length;
        InfoKey = RtlNtStatusToDosError(v23);
        v24 = InfoKey;
      }
      else if ( lpcchClass )
      {
        if ( Length )
          *lpcchClass = Length >> 1;
        else
          *lpcchClass = 0;
      }
      if ( lpcSubKeys )
        *lpcSubKeys = v29;
      if ( lpcbMaxSubKeyLen )
        *lpcbMaxSubKeyLen = v26;
      if ( lpcbMaxClassLen )
        *lpcbMaxClassLen = v25;
      if ( lpcValues )
        *lpcValues = v30;
      if ( lpcbMaxValueNameLen )
        *lpcbMaxValueNameLen = v42;
      if ( lpcbMaxValueLen )
        *lpcbMaxValueLen = v27;
      if ( lpcbSecurityDescriptor )
        *lpcbSecurityDescriptor = v28;
      if ( lpftLastWriteTime )
        *lpftLastWriteTime = v32;
      goto LABEL_34;
    }
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v16) )
      goto LABEL_11;
    v15 = &v25;
    v33 = &v25;
    InfoKey = RemoteRegQueryInfoKeyWrapper(
                v19 & 0xFFFFFFFFFFFFFFFEuLL,
                p_SourceString,
                &v29,
                &v26,
                &v25,
                &v30,
                &v42,
                &v27,
                &v28,
                &v32);
    v24 = InfoKey;
    if ( (InfoKey && InfoKey != 234 || v26 <= 0x7FFF0000)
      && (InfoKey && InfoKey != 234 || v25 <= 0x7FFF0000)
      && (InfoKey && InfoKey != 234 || v42 <= 0x7FFF0000)
      && (InfoKey && InfoKey != 234 || v27 <= 0x7FFF0000)
      && (InfoKey && InfoKey != 234 || v28 <= 0x7FFF0000) )
    {
      if ( !InfoKey )
      {
        LODWORD(v31) = 0;
        if ( (unsigned __int8)IsBaseRegCloseKeyPresent(2147418112LL) )
        {
          if ( !(unsigned int)BaseRegGetVersion(v19 & 0xFFFFFFFFFFFFFFFEuLL, &v31)
            && (unsigned int)((_DWORD)v31 - 5) > 5 )
          {
            v42 *= 2;
            v27 *= 2;
          }
        }
      }
      goto LABEL_11;
    }
    InfoKey = 13;
    goto LABEL_48;
  }
LABEL_34:
  if ( *((_QWORD *)&v34 + 1) )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)&v34 + 1));
    InfoKey = v24;
  }
  CLOSE_LOCAL_HANDLE_INTERNAL(v36, v35);
  return InfoKey;
}
