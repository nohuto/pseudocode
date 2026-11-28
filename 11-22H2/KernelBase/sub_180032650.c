/*
 * XREFs of sub_180032650 @ 0x180032650
 * Callers:
 *     _OpenMuiStringCache @ 0x18003FCA0 (_OpenMuiStringCache.c)
 *     sub_18007954C @ 0x18007954C (sub_18007954C.c)
 *     sub_18007F494 @ 0x18007F494 (sub_18007F494.c)
 *     OpenRegKey @ 0x180089E50 (OpenRegKey.c)
 *     sub_18013F598 @ 0x18013F598 (sub_18013F598.c)
 *     sub_180140BD8 @ 0x180140BD8 (sub_180140BD8.c)
 * Callees:
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     sub_18007612C @ 0x18007612C (sub_18007612C.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_18014BD58 @ 0x18014BD58 (sub_18014BD58.c)
 *     sub_18014C098 @ 0x18014C098 (sub_18014C098.c)
 */

NTSTATUS __fastcall sub_180032650(PHANDLE KeyHandle, _WORD *a2, __int64 a3, ACCESS_MASK a4, char a5)
{
  int v8; // eax
  NTSTATUS result; // eax
  __int64 v10; // rcx
  WCHAR *v11; // rax
  WCHAR *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rbx
  WCHAR v15; // r8
  NTSTATUS v16; // ebx
  int v17; // eax
  HANDLE KeyHandlea; // [rsp+40h] [rbp-C0h] BYREF
  ULONG Disposition; // [rsp+48h] [rbp-B8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  WCHAR SourceString[512]; // [rsp+90h] [rbp-70h] BYREF

  KeyHandlea = 0LL;
  if ( a2 )
  {
    if ( *a2 )
    {
      if ( (int)sub_180022D30(SourceString, 512LL, (__int64)a2) < 0 )
        return -1073741823;
      goto LABEL_6;
    }
    result = RtlOpenCurrentUser(0x2000000u, &KeyHandlea);
    if ( result < 0 )
      return result;
LABEL_5:
    SourceString[0] = 0;
LABEL_6:
    if ( a3 )
    {
      v10 = 512LL;
      v11 = SourceString;
      while ( *v11 )
      {
        ++v11;
        if ( !--v10 )
        {
LABEL_36:
          if ( KeyHandlea )
            NtClose(KeyHandlea);
          return -1073741823;
        }
      }
      v12 = &SourceString[512 - v10];
      v13 = 2147483646LL;
      v14 = a3 - (_QWORD)v12;
      while ( v13 )
      {
        v15 = *(WCHAR *)((char *)v12 + v14);
        if ( !v15 )
          break;
        *v12 = v15;
        --v13;
        ++v12;
        if ( !--v10 )
        {
          *(v12 - 1) = 0;
          goto LABEL_36;
        }
      }
      *v12 = 0;
    }
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.RootDirectory = KeyHandlea;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    Disposition = 0;
    v16 = NtOpenKey(KeyHandle, a4, &ObjectAttributes);
    if ( v16 < 0 && (a5 & 2) != 0 )
      v16 = NtCreateKey(KeyHandle, a4, &ObjectAttributes, 0, 0LL, 0, &Disposition);
    if ( KeyHandlea )
      NtClose(KeyHandlea);
    if ( v16 < 0 )
      *KeyHandle = 0LL;
    return v16;
  }
  v8 = sub_18007612C();
  if ( v8 == 1 )
  {
    result = RtlOpenCurrentUser(0x2000000u, &KeyHandlea);
  }
  else
  {
    v17 = v8 - 2;
    if ( v17 )
    {
      if ( v17 != 1 )
        return -1073741595;
      result = sub_18014BD58(0x2000000u, 0LL, &KeyHandlea);
    }
    else
    {
      result = sub_18014C098(0x2000000u, &KeyHandlea);
    }
  }
  if ( result >= 0 )
    goto LABEL_5;
  return result;
}
