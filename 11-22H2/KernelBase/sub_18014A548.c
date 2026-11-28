/*
 * XREFs of sub_18014A548 @ 0x18014A548
 * Callers:
 *     SetUserGeoID @ 0x18014A4A0 (SetUserGeoID.c)
 *     SetUserGeoName @ 0x18014A4C0 (SetUserGeoName.c)
 * Callees:
 *     sub_1800367DC @ 0x1800367DC (sub_1800367DC.c)
 *     sub_18003ED08 @ 0x18003ED08 (sub_18003ED08.c)
 *     sub_18007612C @ 0x18007612C (sub_18007612C.c)
 *     sub_1800836E0 @ 0x1800836E0 (sub_1800836E0.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     CheckGroupPolicyEnabled @ 0x18013D320 (CheckGroupPolicyEnabled.c)
 *     sub_18014BD58 @ 0x18014BD58 (sub_18014BD58.c)
 *     sub_18014C098 @ 0x18014C098 (sub_18014C098.c)
 */

__int64 __fastcall sub_18014A548(_WORD *Buffer)
{
  unsigned int v2; // ebx
  ULONG v3; // ecx
  int v4; // eax
  NTSTATUS v5; // eax
  __int64 v6; // r8
  WCHAR *v7; // rax
  __int64 v8; // r9
  WCHAR *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rax
  char *v12; // r8
  WCHAR v13; // r9
  WCHAR *v14; // rax
  NTSTATUS v15; // esi
  HANDLE v16; // r10
  WCHAR *v17; // r11
  int v18; // eax
  HANDLE v19; // r10
  void *v20; // r11
  int v21; // eax
  const WCHAR *v22; // rdx
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  ULONG Disposition; // [rsp+50h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  _WORD v29[264]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR SourceString[512]; // [rsp+2B0h] [rbp+1B0h] BYREF

  Handle = 0LL;
  v2 = 1;
  memset(v29, 0, 0x208uLL);
  if ( (unsigned int)CheckGroupPolicyEnabled(L"PreventGeoIdChange", 1) )
  {
    v3 = 1260;
LABEL_51:
    RtlSetLastWin32Error(v3);
    return 0LL;
  }
  if ( !Buffer )
  {
    v3 = 87;
    goto LABEL_51;
  }
  KeyHandle = 0LL;
  v4 = sub_18007612C();
  switch ( v4 )
  {
    case 1:
      v5 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
      break;
    case 2:
      v5 = sub_18014C098(0x2000000u, &KeyHandle);
      break;
    case 3:
      v5 = sub_18014BD58(0x2000000u, 0LL, &KeyHandle);
      break;
    default:
      goto LABEL_50;
  }
  if ( v5 < 0 )
    goto LABEL_50;
  SourceString[0] = 0;
  v6 = 512LL;
  v7 = SourceString;
  do
  {
    if ( !*v7 )
      break;
    ++v7;
    --v6;
  }
  while ( v6 );
  v8 = (512 - v6) & -(__int64)(v6 != 0);
  if ( !v6 )
    goto LABEL_48;
  v9 = &SourceString[v8];
  v10 = 512 - v8;
  if ( 512 != v8 )
  {
    v11 = 2147483646LL;
    v12 = (char *)((char *)L"Control Panel\\International\\Geo" - (char *)v9);
    do
    {
      if ( !v11 )
        break;
      v13 = *(WCHAR *)((char *)v9 + (_QWORD)v12);
      if ( !v13 )
        break;
      *v9 = v13;
      --v11;
      ++v9;
      --v10;
    }
    while ( v10 );
  }
  v14 = v9 - 1;
  if ( v10 )
    v14 = v9;
  *v14 = 0;
  if ( !v10 )
  {
LABEL_48:
    if ( KeyHandle )
      NtClose(KeyHandle);
    goto LABEL_50;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = KeyHandle;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  Disposition = 0;
  v15 = NtOpenKey(&Handle, 0x2001Fu, &ObjectAttributes);
  if ( v15 < 0 )
    v15 = NtCreateKey(&Handle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
  if ( KeyHandle )
    NtClose(KeyHandle);
  v16 = Handle;
  if ( v15 < 0 )
    v16 = 0LL;
  Handle = v16;
  if ( v15 < 0 )
  {
LABEL_50:
    v3 = 1359;
    goto LABEL_51;
  }
  if ( *((_DWORD *)Buffer + 13) == 16 )
  {
    v17 = Buffer + 30;
    if ( Buffer[30] == 88 && Buffer[31] == 88 && Buffer[38] )
    {
      sub_18003ED08((unsigned __int16)Buffer[38], 0xAu, 3u, v29, 0x104u);
      v17 = v29;
    }
    v18 = sub_1800367DC(v17);
    if ( sub_1800836E0(v19, L"Name", v20, 2 * v18 + 2) )
      v2 = 0;
  }
  sub_18003ED08(*(_DWORD *)Buffer, 0xAu, 0, v29, 0x104u);
  v21 = sub_1800367DC(v29);
  v22 = L"Region";
  if ( *((_DWORD *)Buffer + 13) == 16 )
    v22 = L"Nation";
  if ( sub_1800836E0(Handle, v22, v29, 2 * v21 + 2) )
    v2 = 0;
  if ( Handle )
  {
    NtClose(Handle);
    Handle = 0LL;
  }
  if ( v2 )
  {
    RtlPublishWnfStateData((WNF_STATE_NAME)0x41950223A3BC2035LL, 0LL, Buffer, 4u, 0LL);
    RtlPublishWnfStateData((WNF_STATE_NAME)0x389022AA3BC1035LL, 0LL, 0LL, 0, 0LL);
  }
  else
  {
    RtlSetLastWin32Error(0x54Fu);
  }
  return v2;
}
