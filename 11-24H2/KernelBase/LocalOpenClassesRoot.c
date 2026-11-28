/*
 * XREFs of LocalOpenClassesRoot @ 0x1800CDD10
 * Callers:
 *     <none>
 * Callees:
 *     Wow64NtCreateKey @ 0x18004CA10 (Wow64NtCreateKey.c)
 *     InitSecurityAcls @ 0x1800CDF90 (InitSecurityAcls.c)
 *     OpenCombinedClassesRoot @ 0x1800CE1C0 (OpenCombinedClassesRoot.c)
 *     IsTermsrvDeleteKeyPresent @ 0x180129D54 (IsTermsrvDeleteKeyPresent.c)
 */

ULONG __fastcall LocalOpenClassesRoot(__int64 a1, __int64 a2, HANDLE *a3, __int64 a4)
{
  ACCESS_MASK v5; // r14d
  NTSTATUS v6; // edi
  HANDLE v7; // rax
  int inited; // eax
  PVOID v9; // rsi
  int v10; // r9d
  __int128 v12; // [rsp+40h] [rbp-30h] BYREF
  const wchar_t *v13; // [rsp+50h] [rbp-20h]
  int v14; // [rsp+58h] [rbp-18h]
  int v15; // [rsp+5Ch] [rbp-14h]
  PVOID v16; // [rsp+60h] [rbp-10h]
  __int64 v17; // [rsp+68h] [rbp-8h]
  PVOID P; // [rsp+A0h] [rbp+30h] BYREF

  P = 0LL;
  v15 = 0;
  DWORD1(v12) = 0;
  v5 = a2;
  v6 = 0;
  if ( (unsigned __int8)IsTermsrvDeleteKeyPresent(a1, a2, a3, a4) )
  {
    if ( (unsigned int)TermsrvOpenUserClasses(v5, a3) )
    {
      v7 = *a3;
    }
    else
    {
      *a3 = 0LL;
      v7 = 0LL;
    }
    if ( v7 )
      return RtlNtStatusToDosError(v6);
  }
  else
  {
    *a3 = 0LL;
  }
  inited = InitSecurityAcls(&P);
  v9 = P;
  v6 = inited;
  if ( inited >= 0 )
  {
    v6 = OpenCombinedClassesRoot(v5);
    if ( v6 < 0 )
    {
      *((_QWORD *)&v12 + 1) = 0LL;
      v17 = 0LL;
      LODWORD(v12) = 48;
      v14 = 64;
      v13 = L"DD";
      v16 = v9;
      v6 = Wow64NtCreateKey(a3, v5, &v12, v10, 0LL, 0, 0LL, 0LL);
    }
  }
  if ( v9 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return RtlNtStatusToDosError(v6);
}
