/*
 * XREFs of FsRtlDedupChangeInit
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     FsRtlpDedupChangeQueryValueKey
 *     FsRtlpDedupChangeRegisterVolume
 */

__int64 __fastcall FsRtlDedupChangeInit(unsigned int *a1, __int64 a2, const GUID *a3)
{
  NTSTATUS v6; // eax
  PVOID v7; // rbx
  unsigned int v8; // edi
  _BYTE v10[4]; // [rsp+30h] [rbp-69h] BYREF
  ULONG v11; // [rsp+34h] [rbp-65h] BYREF
  PVOID P; // [rsp+38h] [rbp-61h] BYREF
  UNICODE_STRING v13; // [rsp+40h] [rbp-59h] BYREF
  UNICODE_STRING v14; // [rsp+50h] [rbp-49h] BYREF
  char v15; // [rsp+60h] [rbp-39h] BYREF

  *(_DWORD *)(&v14.MaximumLength + 1) = 0;
  *(_DWORD *)(&v13.MaximumLength + 1) = 0;
  *(_QWORD *)a1 = 0LL;
  v10[0] = 0;
  P = &v15;
  v11 = 92;
  v14.Buffer = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\DedupChange";
  *(_DWORD *)&v14.Length = 8257660;
  v13.Buffer = L"Enabled";
  *(_DWORD *)&v13.Length = 1048590;
  v6 = FsRtlpDedupChangeQueryValueKey(&v14, &v13, &v11, &P, v10);
  v7 = P;
  if ( v6 < 0 || *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
  {
    v8 = FsRtlpDedupChangeRegisterVolume(a2, a3, a1);
  }
  else
  {
    v8 = -1073741823;
  }
  if ( v10[0] )
  {
    ExFreePoolWithTag(v7, 0);
  }
  return v8;
}
