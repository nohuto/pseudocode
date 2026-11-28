/*
 * XREFs of BasepVerifyIsSameAppContainer @ 0x18018F948
 * Callers:
 *     BasepCreateTokenFromLowboxToken @ 0x18011D918 (BasepCreateTokenFromLowboxToken.c)
 *     BasepCreateAppContainer @ 0x18018E690 (BasepCreateAppContainer.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepVerifyIsSameAppContainer(HANDLE TokenHandle, __int64 a2)
{
  PSID *Heap; // r12
  NTSTATUS v5; // ebx
  _DWORD *v6; // rdi
  __int64 v7; // rcx
  int v8; // ebp
  unsigned int v9; // r14d
  BOOLEAN v10; // al
  __int64 v12; // [rsp+30h] [rbp-48h]
  ULONG TokenInformationLength; // [rsp+90h] [rbp+18h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+98h] [rbp+20h] BYREF

  TokenInformationLength = 0;
  AppContainerSidType = NotAppContainerSidType;
  Heap = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x4CuLL);
  if ( Heap )
  {
    v5 = NtQueryInformationToken(TokenHandle, TokenAppContainerSid, Heap, 0x4Cu, &TokenInformationLength);
    if ( v5 < 0 )
    {
LABEL_20:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      return (unsigned int)v5;
    }
    if ( !RtlEqualSid(*Heap, *(PSID *)a2) )
    {
      v5 = -1073741811;
      goto LABEL_20;
    }
    v5 = RtlGetAppContainerSidType(*(PSID *)a2, &AppContainerSidType);
    if ( v5 < 0 )
      goto LABEL_20;
    if ( AppContainerSidType == ChildAppContainerSidType )
      goto LABEL_20;
    v5 = NtQueryInformationToken(TokenHandle, TokenCapabilities, 0LL, 0, &TokenInformationLength);
    if ( v5 != -1073741789 )
      goto LABEL_20;
    v6 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, TokenInformationLength);
    if ( !v6 )
    {
      v5 = -1073741801;
      goto LABEL_20;
    }
    v5 = NtQueryInformationToken(TokenHandle, TokenCapabilities, v6, TokenInformationLength, &TokenInformationLength);
    if ( v5 >= 0 )
    {
      if ( *(_DWORD *)(a2 + 16) != *v6 )
      {
LABEL_18:
        v5 = -1073741811;
        goto LABEL_19;
      }
      v7 = *(_QWORD *)(a2 + 8);
      v8 = 0;
      v12 = v7;
      if ( *v6 )
      {
        do
        {
          v9 = 0;
          if ( !*(_DWORD *)(a2 + 16) )
            goto LABEL_18;
          while ( 1 )
          {
            v10 = RtlEqualSid(*(PSID *)&v6[4 * v8 + 2], *(PSID *)(v7 + 16LL * v9));
            v7 = v12;
            if ( v10 )
            {
              if ( v6[4 * v8 + 4] == *(_DWORD *)(v12 + 16LL * v9 + 8) )
                break;
            }
            if ( ++v9 >= *(_DWORD *)(a2 + 16) )
              goto LABEL_18;
          }
        }
        while ( (unsigned int)++v8 < *v6 );
      }
    }
LABEL_19:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
    goto LABEL_20;
  }
  return (unsigned int)-1073741801;
}
