/*
 * XREFs of BasepCreateTokenFromLowboxToken @ 0x180175D28
 * Callers:
 *     BasepCreateLowBox @ 0x180005B08 (BasepCreateLowBox.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepCreateTokenFromLowboxToken(HANDLE ExistingTokenHandle, __int64 a2, HANDLE *a3)
{
  _DWORD *v3; // rdi
  PSID *Heap; // r15
  NTSTATUS v7; // ebx
  int v8; // eax
  __int64 v9; // rcx
  int v10; // ebp
  unsigned int v11; // ebx
  BOOLEAN v12; // al
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+30h] [rbp-48h] BYREF
  __int64 v15; // [rsp+38h] [rbp-40h]
  ULONG TokenInformationLength; // [rsp+98h] [rbp+20h] BYREF

  v3 = 0LL;
  TokenInformationLength = 0;
  AppContainerSidType = NotAppContainerSidType;
  Heap = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x4CuLL);
  if ( Heap )
  {
    v7 = NtQueryInformationToken(ExistingTokenHandle, TokenAppContainerSid, Heap, 0x4Cu, &TokenInformationLength);
    if ( v7 < 0 )
    {
LABEL_23:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      return (unsigned int)v7;
    }
    if ( !RtlEqualSid(*Heap, *(PSID *)a2) )
    {
      v7 = -1073741811;
      goto LABEL_23;
    }
    v7 = RtlGetAppContainerSidType(*(PSID *)a2, &AppContainerSidType);
    if ( v7 < 0 )
      goto LABEL_23;
    if ( AppContainerSidType != ChildAppContainerSidType )
    {
      v7 = NtQueryInformationToken(ExistingTokenHandle, TokenCapabilities, 0LL, 0, &TokenInformationLength);
      if ( v7 != -1073741789 )
        goto LABEL_23;
      v3 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, TokenInformationLength);
      if ( !v3 )
      {
        v7 = -1073741801;
        goto LABEL_23;
      }
      v7 = NtQueryInformationToken(
             ExistingTokenHandle,
             TokenCapabilities,
             v3,
             TokenInformationLength,
             &TokenInformationLength);
      if ( v7 < 0 )
      {
LABEL_22:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
        goto LABEL_23;
      }
      v8 = *(_DWORD *)(a2 + 16);
      if ( v8 != *v3 )
      {
LABEL_13:
        v7 = -1073741811;
        goto LABEL_22;
      }
      v9 = *(_QWORD *)(a2 + 8);
      v10 = 0;
      v15 = v9;
      if ( *v3 )
      {
        do
        {
          v11 = 0;
          if ( !v8 )
            goto LABEL_13;
          while ( 1 )
          {
            v12 = RtlEqualSid(*(PSID *)&v3[4 * v10 + 2], *(PSID *)(v9 + 16LL * v11));
            v9 = v15;
            if ( v12 )
            {
              if ( v3[4 * v10 + 4] == *(_DWORD *)(v15 + 16LL * v11 + 8) )
                break;
            }
            if ( ++v11 >= *(_DWORD *)(a2 + 16) )
              goto LABEL_13;
          }
          v8 = *(_DWORD *)(a2 + 16);
        }
        while ( (unsigned int)++v10 < *v3 );
      }
    }
    v7 = NtDuplicateToken(ExistingTokenHandle, 0xF01FFu, 0LL, 0, TokenPrimary, a3);
    if ( !v3 )
      goto LABEL_23;
    goto LABEL_22;
  }
  return (unsigned int)-1073741801;
}
