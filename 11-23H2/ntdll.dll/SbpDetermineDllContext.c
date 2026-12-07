/*
 * XREFs of SbpDetermineDllContext
 * Callers:
 *     SbUpdateSwitchContextBasedOnDll
 * Callees:
 *     __security_check_cookie
 *     RtlFreeHeap
 *     RtlImageNtHeader
 *     SbGetContextDetailsByGuid
 *     SbGetContextDetailsById
 *     SbGetContextDetailsByVersion
 *     SbpRetrieveCompatibilityManifest
 */

__int64 __fastcall SbpDetermineDllContext(PACTIVATION_CONTEXT ActivationContext, _QWORD *a2)
{
  unsigned int v2; // ebx
  PIMAGE_NT_HEADERS v5; // rax
  unsigned int MajorSubsystemVersion; // edi
  unsigned int MinorSubsystemVersion; // esi
  __int64 v8; // rdx
  _BYTE *v10; // r14
  __int64 v11; // r15
  char *v12; // rdi
  PVOID BaseAddress; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v15; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+38h] [rbp-C8h] BYREF
  SIZE_T v17[2]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v18[512]; // [rsp+50h] [rbp-B0h] BYREF

  v2 = 0;
  v17[0] = 512LL;
  v14 = 0LL;
  v16 = 0LL;
  v15 = 0LL;
  BaseAddress = v18;
  if ( a2 && ActivationContext )
  {
    v5 = RtlImageNtHeader(ActivationContext);
    MajorSubsystemVersion = v5->OptionalHeader.MajorSubsystemVersion;
    MinorSubsystemVersion = v5->OptionalHeader.MinorSubsystemVersion;
    SbGetContextDetailsById(4u, &v14);
    v8 = v14;
    if ( (unsigned __int16)MajorSubsystemVersion <= *(_WORD *)(v14 + 20)
      && ((_WORD)MajorSubsystemVersion != *(_WORD *)(v14 + 20)
       || (unsigned __int16)MinorSubsystemVersion < *(_WORD *)(v14 + 22)) )
    {
      if ( (unsigned int)SbpRetrieveCompatibilityManifest(ActivationContext, &BaseAddress, v17) )
      {
        v10 = BaseAddress;
        if ( BaseAddress )
        {
          MinorSubsystemVersion += MajorSubsystemVersion << 16;
          if ( *(_DWORD *)BaseAddress )
          {
            v11 = *(unsigned int *)BaseAddress;
            v12 = (char *)BaseAddress + 8;
            do
            {
              if ( *((_DWORD *)v12 + 4) == 1
                && (unsigned int)SbGetContextDetailsByGuid(v12, &v15)
                && *(unsigned __int16 *)(v15 + 22) + (*(unsigned __int16 *)(v15 + 20) << 16) >= MinorSubsystemVersion )
              {
                MinorSubsystemVersion = *(unsigned __int16 *)(v15 + 22) + (*(unsigned __int16 *)(v15 + 20) << 16);
              }
              v12 += 32;
              --v11;
            }
            while ( v11 );
          }
          if ( v10 != v18 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
          }
          MajorSubsystemVersion = HIWORD(MinorSubsystemVersion);
        }
      }
      SbGetContextDetailsByVersion(MajorSubsystemVersion, MinorSubsystemVersion, &v16);
      v8 = v16;
    }
    v2 = 1;
    *a2 = v8;
  }
  return v2;
}
