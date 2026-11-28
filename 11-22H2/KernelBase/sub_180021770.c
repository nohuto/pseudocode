/*
 * XREFs of sub_180021770 @ 0x180021770
 * Callers:
 *     GetApplicationUserModelIdFromToken @ 0x18001D470 (GetApplicationUserModelIdFromToken.c)
 *     sub_18001D978 @ 0x18001D978 (sub_18001D978.c)
 *     sub_18001E75C @ 0x18001E75C (sub_18001E75C.c)
 * Callees:
 *     sub_18001D5E8 @ 0x18001D5E8 (sub_18001D5E8.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

ULONG __fastcall sub_180021770(HANDLE TokenHandle, _QWORD *a2, const UNICODE_STRING **a3, _BYTE *a4)
{
  NTSTATUS v8; // eax
  PVOID Heap; // rax
  PVOID v10; // rdi
  int v11; // eax
  char v13; // r15
  bool v14; // bp
  unsigned int v15; // esi
  __int64 v16; // rax
  const UNICODE_STRING *v17; // r14
  ULONG v18; // ebx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-48h] BYREF
  _UNICODE_STRING String1; // [rsp+40h] [rbp-38h] BYREF
  ULONG TokenInformationLength; // [rsp+98h] [rbp+20h] BYREF

  if ( a4 )
    *a4 = 0;
  v8 = NtQueryInformationToken(TokenHandle, TokenSecurityAttributes, 0LL, 0, &TokenInformationLength);
  if ( v8 != -1073741789 )
  {
    if ( v8 )
      return RtlNtStatusToDosErrorNoTeb(v8);
    else
      return 1359;
  }
  if ( !is_mul_ok(TokenInformationLength, 0x10uLL) )
  {
    v10 = 0LL;
    goto LABEL_28;
  }
  Heap = RtlAllocateHeap(
           NtCurrentPeb()->ProcessHeap,
           (TokenInformationLength * (unsigned __int128)0x10u) >> 64,
           16LL * TokenInformationLength);
  v10 = Heap;
  if ( !Heap )
  {
LABEL_28:
    sub_18001D5E8(v10);
    return 8;
  }
  memset(Heap, 0, TokenInformationLength);
  v11 = NtQueryInformationToken(
          TokenHandle,
          TokenSecurityAttributes,
          v10,
          TokenInformationLength,
          &TokenInformationLength);
  if ( v11 >= 0 )
  {
    if ( !*((_DWORD *)v10 + 1) )
      goto LABEL_8;
    v13 = 1;
    v14 = a4 != 0LL;
    RtlInitUnicodeString(&DestinationString, L"WIN://SYSAPPID");
    if ( a4 )
      RtlInitUnicodeString(&String1, L"WIN://PKG");
    v15 = 0;
    if ( !*((_DWORD *)v10 + 1) )
    {
LABEL_8:
      sub_18001D5E8(v10);
      return 1168;
    }
    while ( 1 )
    {
      v16 = *((_QWORD *)v10 + 1);
      v17 = (const UNICODE_STRING *)(v16 + 40LL * v15);
      if ( !v13 || RtlCompareUnicodeString(&DestinationString, (PCUNICODE_STRING)(v16 + 40LL * v15), 1u) )
      {
        if ( v14 && !RtlCompareUnicodeString(&String1, v17, 1u) )
        {
          *a4 = 1;
          if ( !v13 )
          {
LABEL_21:
            *a2 = v10;
            sub_18001D5E8(0LL);
            return 0;
          }
          v14 = 0;
        }
      }
      else
      {
        *a3 = v17;
        if ( !v14 )
          goto LABEL_21;
        v13 = 0;
      }
      if ( ++v15 >= *((_DWORD *)v10 + 1) )
        goto LABEL_8;
    }
  }
  v18 = RtlNtStatusToDosErrorNoTeb(v11);
  sub_18001D5E8(v10);
  return v18;
}
