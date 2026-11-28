/*
 * XREFs of OpenClassesRootInternal @ 0x18005E360
 * Callers:
 *     LocalOpenClassesRoot @ 0x18005E350 (LocalOpenClassesRoot.c)
 *     ExtractClassKey @ 0x18017D128 (ExtractClassKey.c)
 * Callees:
 *     Wow64NtCreateKey @ 0x18002D850 (Wow64NtCreateKey.c)
 *     OpenCombinedClassesRoot @ 0x18005E498 (OpenCombinedClassesRoot.c)
 *     InitSecurityAcls @ 0x18005E95C (InitSecurityAcls.c)
 *     IsTermsrvDeleteKeyPresent @ 0x1800B4D9C (IsTermsrvDeleteKeyPresent.c)
 */

ULONG __fastcall OpenClassesRootInternal(__int64 a1, __int64 a2, HANDLE *a3, void *a4)
{
  ACCESS_MASK v6; // r14d
  HANDLE v7; // rax
  int inited; // eax
  PVOID v9; // rsi
  NTSTATUS v10; // ebx
  int v11; // r9d
  NTSTATUS v13; // eax
  __int128 v14; // [rsp+40h] [rbp-30h] BYREF
  const wchar_t *v15; // [rsp+50h] [rbp-20h]
  int v16; // [rsp+58h] [rbp-18h]
  PVOID v17; // [rsp+60h] [rbp-10h]
  __int64 v18; // [rsp+68h] [rbp-8h]
  PVOID P; // [rsp+A0h] [rbp+30h] BYREF

  P = 0LL;
  v6 = a2;
  if ( (unsigned __int8)IsTermsrvDeleteKeyPresent(a1, a2) )
  {
    if ( (unsigned int)TermsrvOpenUserClasses(v6, a3) )
    {
      v7 = *a3;
    }
    else
    {
      *a3 = 0LL;
      v7 = 0LL;
    }
    if ( v7 )
      return RtlNtStatusToDosError((NTSTATUS)P);
  }
  else
  {
    *a3 = 0LL;
  }
  inited = InitSecurityAcls(&P);
  v9 = P;
  v10 = inited;
  if ( inited >= 0 )
  {
    v10 = OpenCombinedClassesRoot(v6, a3, a4);
    if ( v10 < 0 )
    {
      LODWORD(v14) = 48;
      v15 = L"DD";
      *((_QWORD *)&v14 + 1) = 0LL;
      v16 = 64;
      v17 = v9;
      v18 = 0LL;
      if ( a4 )
        v13 = Wow64NtCreateKey(a3, v6, &v14, v11, 0LL, 0, a4, 0LL);
      else
        v13 = Wow64NtCreateKey(a3, v6, &v14, v11, 0LL, 0, 0LL, 0LL);
      v10 = v13;
    }
  }
  if ( v9 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return RtlNtStatusToDosError(v10);
}
